#!/bin/bash
# 本地构建 Brogue CE 1.15.1 中文版 (iOS)，产物为未签名 .ipa。
# 用法：./build-ios.sh
# 要求：macOS + Xcode 16.x（工程用 Swift 4.2 语言模式；Xcode 26 未确认支持）。
# 产物：BrogueCE-1.15.1-zh-ios-unsigned.ipa（未签名，自签安装见 README-自签安装说明.txt）
set -euo pipefail
cd "$(dirname "$0")"

# 选 Xcode 16.x（取已安装的最新 16.x）
XCODE16="$(ls -d /Applications/Xcode_16*.app 2>/dev/null | sort -V | tail -n 1 || true)"
if [ -z "$XCODE16" ]; then
  echo "错误：没找到 Xcode 16.x（ls /Applications/Xcode_*.app 看看有哪些版本）" >&2
  exit 1
fi
echo "使用 $XCODE16"
sudo xcode-select -s "$XCODE16"
xcodebuild -version

# 确认 target（工程无共享 scheme，用 -target）
xcodebuild -list -project ios/iBrogueCE_iPad.xcodeproj

# 删掉残留的 cJSON.o 引用（文件不存在，Xcode 会报 Build input file cannot be found）。
# 上游遗留问题，见 README.md 已知问题；幂等，不存在时什么也不做。
python3 - <<'EOF'
import re
p = 'ios/iBrogueCE_iPad.xcodeproj/project.pbxproj'
s = open(p).read()
s2 = re.sub(r'^.*cJSON\.o.*$\n?', '', s, flags=re.M)
if s2 != s:
    open(p, 'w').write(s2)
    print('已清理残留的 cJSON.o 引用')
assert 'cJSON.o' not in s2
EOF

xcodebuild -project ios/iBrogueCE_iPad.xcodeproj \
  -target iBrogueCE_iPad \
  -sdk iphoneos -configuration Release \
  CODE_SIGNING_ALLOWED=NO \
  -derivedDataPath build/DerivedData

APP="build/DerivedData/Build/Products/Release-iphoneos/BrogueCE.app"
test -d "$APP"
test -f "$APP/NotoSansCJKsc-subset.otf"

rm -rf Payload BrogueCE-1.15.1-zh-ios-unsigned.ipa
mkdir Payload
cp -R "$APP" Payload/
# macOS 自带 zip；-y 保留符号链接
/usr/bin/zip -qr -y BrogueCE-1.15.1-zh-ios-unsigned.ipa Payload
rm -rf Payload
ls -lh BrogueCE-1.15.1-zh-ios-unsigned.ipa
echo "构建完成：BrogueCE-1.15.1-zh-ios-unsigned.ipa（未签名）"
