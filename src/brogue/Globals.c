/*
 *  Globals.c
 *  Brogue
 *
 *  Created by Brian Walker on 1/10/09.
 *  Copyright 2012. All rights reserved.
 *
 *  This file is part of Brogue.
 *
 *  This program is free software: you can redistribute it and/or modify
 *  it under the terms of the GNU Affero General Public License as
 *  published by the Free Software Foundation, either version 3 of the
 *  License, or (at your option) any later version.
 *
 *  This program is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *  GNU Affero General Public License for more details.
 *
 *  You should have received a copy of the GNU Affero General Public License
 *  along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

/*  This file contains constants associated with game objects,
 *  including colors and material descriptions. The file also
 *  contains large tables (e.g. tileCatalog) that consist of
 *  constant data associated with game objects, including creation
 *  probabilities, descriptions and in-game attributes.
 *
 *  Where possible the tables are defined as const arrays,
 *  because the data typically is not dynamic. Some tables,
 *  however, also store some mutable flags, so cannot be made
 *  constant.  For tables that are
 *  variant-specific (e.g. autoGeneratorCatalog), the tables are
 *  declared as pointers (again typically const * since the data
 *  contained is constant).
 *
 *  These tables are defined on a per-variant basis in
 *  Globals{variant}.c. When a variant is selected, the pointers
 *  declared in this file are set to the definitions in the chosen
 *  Globals{variant}.c file.
 */

#include "Rogue.h"
#include "GlobalsBase.h"
#include "Globals.h"

// Global tables, definitions are found in Globals_{variant}.c

const autoGenerator *autoGeneratorCatalog;
const short *lumenstoneDistribution;
const bolt *boltCatalog;
itemTable *potionTable;
itemTable *scrollTable;
itemTable *wandTable;
itemTable *charmTable;
const feat *featTable;
const charmEffectTableEntry *charmEffectTable;
const levelFeeling *levelFeelings;
const hordeType *hordeCatalog;
const blueprint *blueprintCatalog;
const short *itemGenerationProbabilities;
const meteredItemGenerationTable *meteredItemsGenerationTable;
const char *mainMenuTitle;

// bolt colors
const color descentBoltColor =      {-40,   -40,    -40,    0,      0,          80,         80,     true};
const color discordColor =          {25,    0,      25,     66,     0,          0,          0,      true};
const color poisonColor =           {0,     0,      0,      10,     50,         10,         0,      true};
const color beckonColor =           {10,    10,     10,     5,      5,          5,          50,     true};
const color invulnerabilityColor =  {25,    0,      25,     0,      0,          66,         0,      true};
const color fireBoltColor =         {500,   150,    0,      45,     30,         0,          0,      true};
const color yendorLightColor =      {50,    -100,    30,     0,      0,          0,          0,      true};
const color flamedancerCoronaColor ={500,   150,    100,    45,     30,         0,          0,      true};

// tile colors
const color undiscoveredColor =     {0,     0,      0,      0,      0,          0,          0,      false};

const color wallForeColor =         {7,     7,      7,      3,      3,          3,          0,      false};
const color wallBackColorStart =    {45,    40,     40,     15,     0,          5,          20,     false};
const color wallBackColorEnd =      {40,    30,     35,     0,      20,         30,         20,     false};

const color mudWallForeColor =      {55,    45,     0,      5,      5,          5,          1,      false};
const color mudWallBackColor =      {20,    12,     3,      8,      4,          3,          0,      false};

const color graniteBackColor =      {10,    10,     10,     0,      0,          0,          0,      false};

const color floorForeColor =        {30,    30,     30,     0,      0,          0,          35,     false};

const color floorBackColorStart =   {2,     2,      10,     2,      2,          0,          0,      false};
const color floorBackColorEnd =     {5,     5,      5,      2,      2,          0,          0,      false};

const color stairsBackColor =       {15,    15,     5,      0,      0,          0,          0,      false};
const color firstStairsBackColor =  {10,    10,     25,     0,      0,          0,          0,      false};

const color refuseBackColor =       {6,     5,      3,      2,      2,          0,          0,      false};
const color rubbleBackColor =       {7,     7,      8,      2,      2,          1,          0,      false};
const color bloodflowerForeColor =  {30,    5,      40,     5,      1,          3,          0,      false};
const color bloodflowerPodForeColor = {50,  5,      25,     5,      1,          3,          0,      false};
const color bloodflowerBackColor =  {15,    3,      10,     3,      1,          3,          0,      false};
const color bedrollBackColor =      {10,    8,      5,      1,      1,          0,          0,      false};

const color obsidianBackColor =     {6,     0,      8,      2,      0,          3,          0,      false};
const color carpetForeColor =       {23,    30,     38,     0,      0,          0,          0,      false};
const color carpetBackColor =       {15,    8,      5,      0,      0,          0,          0,      false};
const color marbleForeColor =       {30,    23,     38,     0,      0,          0,          0,      false};
const color marbleBackColor =       {6,     5,      13,     1,      0,          1,          0,      false};
const color doorForeColor =         {70,    35,     15,     0,      0,          0,          0,      false};
const color doorBackColor =         {30,    10,     5,      0,      0,          0,          0,      false};
const color ironDoorForeColor =     {500,   500,    500,    0,      0,          0,          0,      false};
const color ironDoorBackColor =     {15,    15,     30,     0,      0,          0,          0,      false};
const color bridgeFrontColor =      {33,    12,     12,     12,     7,          2,          0,      false};
const color bridgeBackColor =       {12,    3,      2,      3,      2,          1,          0,      false};
const color statueBackColor =       {20,    20,     20,     0,      0,          0,          0,      false};
const color glyphColor =            {20,    5,      5,      50,     0,          0,          0,      true};
const color glyphLightColor =       {150,   0,      0,      150,    0,          0,          0,      true};
const color sacredGlyphColor =      {5,     20,     5,      0,      50,         0,          0,      true};
const color sacredGlyphLightColor = {45,    150,    60,     25,     80,         25,         0,      true};

const color minersLightStartColor = {180,   180,    180,    0,      0,          0,          0,      false};
const color minersLightEndColor =   {90,    90,     120,    0,      0,          0,          0,      false};
const color torchColor =            {150,   75,     30,     0,      30,         20,         0,      true};

const color deepWaterForeColor =    {5,     8,      20,     0,      4,          15,         10,     true};
const color deepWaterBackColorStart = {5,   10,     31,     5,      5,          5,          6,      true};
const color deepWaterBackColorEnd = {5,     8,      20,     2,      3,          5,          5,      true};
const color shallowWaterForeColor = {28,    28,     60,     0,      0,          10,         10,     true};
const color shallowWaterBackColorStart ={20,20,     60,     0,      0,          10,         10,     true};
const color shallowWaterBackColorEnd ={12,  15,     40,     0,      0,          5,          5,      true};

const color mudForeColor =          {18,    14,     5,      5,      5,          0,          0,      false};
const color mudBackColor =          {23,    17,     7,      5,      5,          0,          0,      false};
const color chasmForeColor =        {7,     7,      15,     4,      4,          8,          0,      false};
const color chasmEdgeBackColorStart ={5,    5,      25,     2,      2,          2,          0,      false};
const color chasmEdgeBackColorEnd = {8,     8,      20,     2,      2,          2,          0,      false};
const color fireForeColor =         {70,    20,     0,      15,     10,         0,          0,      true};
const color lavaForeColor =         {20,    20,     20,     100,    10,         0,          0,      true};
const color brimstoneForeColor =    {100,   50,     10,     0,      50,         40,         0,      true};
const color brimstoneBackColor =    {18,    12,     9,      0,      0,          5,          0,      false};

const color lavaBackColor =         {70,    20,     0,      15,     10,         0,          0,      true};
const color acidBackColor =         {15,    80,     25,     5,      15,         10,         0,      true};

const color lightningColor =        {100,   150,    500,    50,     50,         0,          50,     true};
const color fungusLightColor =      {2,     11,     11,     4,      3,          3,          0,      true};
const color lavaLightColor =        {47,    13,     0,      10,     7,          0,          0,      true};
const color deepWaterLightColor =   {10,    30,     100,    0,      30,         100,        0,      true};

const color grassColor =            {15,    40,     15,     15,     50,         15,         10,     false};
const color deadGrassColor =        {20,    13,     0,      20,     10,         5,          10,     false};
const color fungusColor =           {15,    50,     50,     0,      25,         0,          30,     true};
const color grayFungusColor =       {30,    30,     30,     5,      5,          5,          10,     false};
const color foliageColor =          {25,    100,    25,     15,     0,          15,         0,      false};
const color deadFoliageColor =      {20,    13,     0,      30,     15,         0,          20,     false};
const color lichenColor =           {50,    5,      25,     10,     0,          5,          0,      true};
const color hayColor =              {70,    55,     5,      0,      20,         20,         0,      false};
const color ashForeColor =          {20,    20,     20,     0,      0,          0,          20,     false};
const color bonesForeColor =        {80,    80,     30,     5,      5,          35,         5,      false};
const color ectoplasmColor =        {45,    20,     55,     25,     0,          25,         5,      false};
const color forceFieldColor =       {0,     25,     25,     0,      25,         25,         0,      true};
const color wallCrystalColor =      {40,    40,     60,     20,     20,         40,         0,      true};
const color altarForeColor =        {5,     7,      9,      0,      0,          0,          0,      false};
const color altarBackColor =        {35,    18,     18,     0,      0,          0,          0,      false};
const color greenAltarBackColor =   {18,    25,     18,     0,      0,          0,          0,      false};
const color goldAltarBackColor =    {25,    24,     12,     0,      0,          0,          0,      false};
const color pedestalBackColor =     {10,    5,      20,     0,      0,          0,          0,      false};

// monster colors
const color goblinColor =           {44,    33,     22,     0,      0,          0,          0,      false};
const color jackalColor =           {60,    42,     27,     0,      0,          0,          0,      false};
const color ogreColor =             {60,    25,     25,     0,      0,          0,          0,      false};
const color eelColor =              {30,    12,     12,     0,      0,          0,          0,      false};
const color goblinConjurerColor =   {67,    10,     100,    0,      0,          0,          0,      false};
const color spectralBladeColor =    {15,    15,     60,     0,      0,          70,         50,     true};
const color spectralImageColor =    {13,    0,      0,      25,     0,          0,          0,      true};
const color toadColor =             {40,    65,     30,     0,      0,          0,          0,      false};
const color trollColor =            {40,    60,     15,     0,      0,          0,          0,      false};
const color centipedeColor =        {75,    25,     85,     0,      0,          0,          0,      false};
const color dragonColor =           {20,    80,     15,     0,      0,          0,          0,      false};
const color krakenColor =           {100,   55,     55,     0,      0,          0,          0,      false};
const color salamanderColor =       {40,    10,     0,      8,      5,          0,          0,      true};
const color pixieColor =            {60,    60,     60,     40,     40,         40,         0,      true};
const color darPriestessColor =     {0,     50,     50,     0,      0,          0,          0,      false};
const color darMageColor =          {50,    50,     0,      0,      0,          0,          0,      false};
const color wraithColor =           {66,    66,     25,     0,      0,          0,          0,      false};
const color pinkJellyColor =        {100,   40,     40,     5,      5,          5,          20,     true};
const color wormColor =             {80,    60,     40,     0,      0,          0,          0,      false};
const color sentinelColor =         {3,     3,      30,     0,      0,          10,         0,      true};
const color goblinMysticColor =     {10,    67,     100,    0,      0,          0,          0,      false};
const color ifritColor =            {50,    10,     100,    75,     0,          20,         0,      true};
const color phoenixColor =          {100,   0,      0,      0,      100,        0,          0,      true};

// light colors

const color torchLightColor =       {75,    38,     15,     0,      15,         7,          0,      true};
const color hauntedTorchColor =     {75,    20,     40,     30,     10,         0,          0,      true};
const color hauntedTorchLightColor ={67,    10,     10,     20,     4,          0,          0,      true};
const color ifritLightColor =       {0,     10,     150,    100,    0,          100,        0,      true};
const color unicornLightColor =     {-50,   -50,    -50,    250,    250,        250,        0,      true};
const color wispLightColor =        {75,    100,    250,    33,     10,         0,          0,      true};
const color summonedImageLightColor ={200,  0,      75,     0,      0,          0,          0,      true};
const color spectralBladeLightColor ={40,   0,      230,    0,      0,          0,          0,      true};
const color ectoplasmLightColor =   {23,    10,     28,     13,     0,          13,         3,      false};
const color explosionColor =        {10,    8,      2,      0,      2,          2,          0,      true};
const color explosiveAuraColor =    {2000,  0,      -1000,  200,    200,        0,          0,      true};
const color sacrificeTargetColor =  {100,   -100,   -300,   0,      100,        100,        0,      true};
const color dartFlashColor =        {500,   500,    500,    0,      2,          2,          0,      true};
const color lichLightColor =        {-50,   80,     30,     0,      0,          20,         0,      true};
const color forceFieldLightColor =  {10,    10,     10,     0,      50,         50,         0,      true};
const color crystalWallLightColor = {10,    10,     10,     0,      0,          50,         0,      true};
const color sunLightColor =         {100,   100,    75,     0,      0,          0,          0,      false};
const color fungusForestLightColor ={30,    40,     60,     0,      0,          0,          40,     true};
const color fungusTrampledLightColor ={10,  10,     10,     0,      50,         50,         0,      true};
const color redFlashColor =         {100,   10,     10,     0,      0,          0,          0,      false};
const color darknessPatchColor =    {-10,   -10,    -10,    0,      0,          0,          0,      false};
const color darknessCloudColor =    {-20,   -20,    -20,    0,      0,          0,          0,      false};
const color magicMapFlashColor =    {60,    20,     60,     0,      0,          0,          0,      false};
const color sentinelLightColor =    {20,    20,     120,    10,     10,         60,         0,      true};
const color telepathyColor =        {30,    30,     130,    0,      0,          0,          0,      false};
const color confusionLightColor =   {10,    10,     10,     10,     10,         10,         0,      true};
const color portalActivateLightColor ={300, 400,    500,    0,      0,          0,          0,      true};
const color descentLightColor =     {20,    20,     70,     0,      0,          0,          0,      false};
const color algaeBlueLightColor =   {20,    15,     50,     0,      0,          0,          0,      false};
const color algaeGreenLightColor =  {15,    50,     20,     0,      0,          0,          0,      false};

// flare colors
const color scrollProtectionColor = {375,   750,    0,      0,      0,          0,          0,      true};
const color scrollEnchantmentColor ={250,   225,    300,    0,      0,          450,        0,      true};
const color potionStrengthColor =   {1000,  0,      400,    600,    0,          0,          0,      true};
const color empowermentFlashColor = {500,   1000,   600,    0,      500,        0,          0,      true};
const color genericFlashColor =     {800,   800,    800,    0,      0,          0,          0,      false};
const color summoningFlashColor =   {0,     0,      0,      600,    0,          1200,       0,      true};
const color fireFlashColor =        {750,   225,    0,      100,    50,         0,          0,      true};
const color explosionFlareColor =   {10000, 6000,   1000,   0,      0,          0,          0,      false};
const color quietusFlashColor =     {0,     -1000,  -200,   0,      0,          0,          0,      true};
const color slayingFlashColor =     {-1000, -200,   0,      0,      0,          0,          0,      true};

// const color multipliers
const color colorDim25 =            {25,    25,     25,     25,     25,         25,         25,     false};
const color colorMultiplier100 =    {100,   100,    100,    100,    100,        100,        100,    false};
const color memoryColor =           {25,    25,     50,     20,     20,         20,         0,      false};
const color memoryOverlay =         {25,    25,     50,     0,      0,          0,          0,      false};
const color magicMapColor =         {60,    20,     60,     60,     20,         60,         0,      false};
const color clairvoyanceColor =     {50,    90,     50,     50,     90,         50,         66,     false};
const color telepathyMultiplier =   {30,    30,     130,    30,     30,         130,        66,     false};
const color omniscienceColor =      {140,   100,    60,     140,    100,        60,         90,     false};
const color basicLightColor =       {180,   180,    180,    180,    180,        180,        180,    false};

// blood colors
const color humanBloodColor =       {60,    20,     10,     15,     0,          0,          15,     false};
const color insectBloodColor =      {10,    60,     20,     0,      15,         0,          15,     false};
const color vomitColor =            {60,    50,     5,      0,      15,         15,         0,      false};
const color urineColor =            {70,    70,     40,     0,      0,          0,          10,     false};
const color methaneColor =          {45,    60,     15,     0,      0,          0,          0,      false};

// gas colors
const color poisonGasColor =        {75,    25,     85,     0,      0,          0,          0,      false};
const color confusionGasColor =     {60,    60,     60,     40,     40,         40,         0,      true};

// interface colors
const color itemColor =             {100,   95,     -30,    0,      0,          0,          0,      false};
const color blueBar =               {15,    10,     50,     0,      0,          0,          0,      false};
const color redBar =                {45,    10,     15,     0,      0,          0,          0,      false};
const color hiliteColor =           {100,   100,    0,      0,      0,          0,          0,      false};
const color interfaceBoxColor =     {7,     6,      15,     0,      0,          0,          0,      false};
const color interfaceButtonColor =  {18,    15,     38,     0,      0,          0,          0,      false};
const color buttonHoverColor =      {100,   70,     40,     0,      0,          0,          0,      false};
const color titleButtonColor =      {23,    15,     30,     0,      0,          0,          0,      false};

const color playerInvisibleColor =  {30,    30,     40,     0,      0,          80,         0,      true};
const color playerInLightColor =    {100,   90,     30,     0,      0,          0,          0,      false};
const color playerInShadowColor =   {60,    60,     100,    0,      0,          0,          0,      false};
const color playerInDarknessColor = {40,    40,     65,     0,      0,          0,          0,      false};

const color inLightMultiplierColor ={150,   150,    75,     150,    150,        75,         100,    true};
const color inDarknessMultiplierColor={66,  66,     120,    66,     66,         120,        66,     true};

const color goodMessageColor =      {60,    50,     100,    0,      0,          0,          0,      false};
const color badMessageColor =       {100,   50,     60,     0,      0,          0,          0,      false};
const color advancementMessageColor ={50,   100,    60,     0,      0,          0,          0,      false};
const color itemMessageColor =      {100,   100,    50,     0,      0,          0,          0,      false};
const color flavorTextColor =       {50,    40,     90,     0,      0,          0,          0,      false};
const color backgroundMessageColor ={60,    20,     70,     0,      0,          0,          0,      false};

const color superVictoryColor =     {150,   100,    300,    0,      0,          0,          0,      false};

const color flameSourceColor = {20, 7, 7, 60, 40, 40, 0, true}; // 8
const color flameSourceColorSecondary = {7, 2, 0, 10, 0, 0, 0, true};

const color flameTitleColor = {0, 0, 0, 9, 9, 15, 0, true}; // *pale blue**

// Constant bounds for dynamic colors
const color *dynamicColorsBounds[NUMBER_DYNAMIC_COLORS][2] = {
    // shallow color               deep color
    {&minersLightStartColor,     &minersLightEndColor},
    {&wallBackColorStart,        &wallBackColorEnd},
    {&deepWaterBackColorStart,   &deepWaterBackColorEnd},
    {&shallowWaterBackColorStart,&shallowWaterBackColorEnd},
    {&floorBackColorStart,       &floorBackColorEnd},
    {&chasmEdgeBackColorStart,   &chasmEdgeBackColorEnd}
};

// Dynamic colors (these change at runtime)
color minersLightColor, wallBackColor, deepWaterBackColor, shallowWaterBackColor, floorBackColor, chasmEdgeBackColor;

color *dynamicColors[NUMBER_DYNAMIC_COLORS] = {
    &minersLightColor,
    &wallBackColor,
    &deepWaterBackColor,
    &shallowWaterBackColor,
    &floorBackColor,
    &chasmEdgeBackColor
};

const floorTileType tileCatalog[NUMBER_TILETYPES] = {

 // promoteChance is in hundredths of a percent per turn

 // dungeon layer (this layer must have all of fore color, back color and char)
 // tileType                    char            fore color          back color        prio ign% [fire,discover,promote]Type     promoteChance   glowLight       flags mechflags                                                                                     description             flavorText
 /*NOTHING*/                    {' ',           &black,             &black,             100,0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       0, 0,                                                                                               "冰冷的虚空 (a chilly void)",        ""},
 /*GRANITE*/                    {G_GRANITE,     &wallBackColor,     &graniteBackColor,  0,  0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE),                                                       "粗糙的花岗岩墙 (a rough granite wall)", "花岗岩裂开，碎石以怪异角度向外突起。"},
 /*FLOOR*/                      {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       0, 0,                                                                                               "地面 (the ground)",           ""},
 /*FLOOR_FLOODABLE*/            {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       0, 0,                                                                                               "地面 (the ground)",           ""},
 /*CARPET*/                     {G_CARPET,      &carpetForeColor,   &carpetBackColor,   85, 0,  DF_EMBERS,0,0,                              0,  NO_LIGHT,       (T_IS_FLAMMABLE), (TM_VANISHES_UPON_PROMOTION),                                                     "地毯 (the carpet)",           "华丽的地毯铺满房间，是往昔岁月的遗物。"},
 /*MARBLE_FLOOR*/               {G_CARPET,      &marbleForeColor,   &marbleBackColor,   85, 0,  DF_EMBERS,0,0,                              0,  NO_LIGHT,       0, 0,                                                                                               "大理石地面 (the marble ground)",    "附近水晶的光芒映照着奢华大理石地面的纹理。"},
 /*WALL*/                       {G_WALL,        &wallForeColor,     &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE),                                                       "石墙 (a stone wall)",         "粗糙的石墙坚实难撼。"},
 /*DOOR*/                       {G_CLOSED_DOOR, &doorForeColor,     &doorBackColor,     8,  50, DF_EMBERS,0,DF_OPEN_DOOR,                   0,  NO_LIGHT,       (T_OBSTRUCTS_VISION | T_OBSTRUCTS_GAS | T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_PROMOTES_ON_STEP | TM_VISUALLY_DISTINCT), "木门 (a wooden door)", "你穿过门道。"},
 /*OPEN_DOOR*/                  {G_OPEN_DOOR,   &doorForeColor,     &doorBackColor,     25, 50, DF_EMBERS,0,DF_CLOSED_DOOR,             10000,  NO_LIGHT,       (T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT),           "敞开的门 (an open door)",         "你穿过门道。"},
 /*SECRET_DOOR*/                {G_WALL,        &wallForeColor,     &wallBackColor,     0,  50, DF_EMBERS,DF_SHOW_DOOR,0,                   0,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING | T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_SECRET),  "石墙 (a stone wall)", "粗糙的石墙坚实难撼。"},
 /*LOCKED_DOOR*/            {G_CLOSED_IRON_DOOR,&ironDoorForeColor, &ironDoorBackColor, 15, 50, DF_EMBERS,0,DF_OPEN_IRON_DOOR_INERT,        0,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_PROMOTES_WITH_KEY | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT | TM_BRIGHT_MEMORY | TM_INTERRUPT_EXPLORATION_WHEN_SEEN | TM_INVERT_WHEN_HIGHLIGHTED),  "上锁的铁门 (a locked iron door)",   "你翻遍背包，却没有相配的钥匙。"},
 /*OPEN_IRON_DOOR_INERT*/   {G_OPEN_IRON_DOOR,  &white,             &ironDoorBackColor, 90, 50, DF_EMBERS,0,0,                              0,  NO_LIGHT,       (T_OBSTRUCTS_SURFACE_EFFECTS), (TM_STAND_IN_TILE | TM_VISUALLY_DISTINCT),                           "敞开的铁门 (an open iron door)",    "你穿过门道。"},
 /*DOWN_STAIRS,*/               {G_DOWN_STAIRS, &itemColor,         &stairsBackColor,   30, 0,  DF_PLAIN_FIRE,0,DF_REPEL_CREATURES,         0,  NO_LIGHT,       (T_OBSTRUCTS_ITEMS | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_PROMOTES_ON_STEP | TM_STAND_IN_TILE | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT | TM_BRIGHT_MEMORY | TM_INTERRUPT_EXPLORATION_WHEN_SEEN | TM_INVERT_WHEN_HIGHLIGHTED), "向下的楼梯 (a downward staircase)",   "楼梯盘旋着通向深处。"},
 /*UP_STAIRS*/                  {G_UP_STAIRS,   &itemColor,         &stairsBackColor,   30, 0,  DF_PLAIN_FIRE,0,DF_REPEL_CREATURES,         0,  NO_LIGHT,       (T_OBSTRUCTS_ITEMS | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_PROMOTES_ON_STEP | TM_STAND_IN_TILE | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT | TM_BRIGHT_MEMORY | TM_INTERRUPT_EXPLORATION_WHEN_SEEN | TM_INVERT_WHEN_HIGHLIGHTED), "向上的楼梯 (an upward staircase)",    "楼梯盘旋着向上。"},
 /*DUNGEON_EXIT*/               {G_DOORWAY,     &lightBlue,       &firstStairsBackColor,30, 0,  DF_PLAIN_FIRE,0,DF_REPEL_CREATURES,         0,  NO_LIGHT,       (T_OBSTRUCTS_ITEMS | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_PROMOTES_ON_STEP | TM_STAND_IN_TILE | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT | TM_BRIGHT_MEMORY | TM_INTERRUPT_EXPLORATION_WHEN_SEEN | TM_INVERT_WHEN_HIGHLIGHTED), "地牢出口 (the dungeon exit)",       "通往地牢外的鎏金大门被无形之力封住。"},
 /*DUNGEON_PORTAL*/             {G_DOORWAY,     &wallCrystalColor,&firstStairsBackColor,30, 0,  DF_PLAIN_FIRE,0,DF_REPEL_CREATURES,         0,  INCENDIARY_DART_LIGHT, (T_OBSTRUCTS_ITEMS | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_PROMOTES_ON_STEP | TM_STAND_IN_TILE | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT | TM_BRIGHT_MEMORY | TM_INTERRUPT_EXPLORATION_WHEN_SEEN | TM_INVERT_WHEN_HIGHLIGHTED), "水晶传送门 (a crystal portal)",       "舞动的光芒掠过这面闪亮的水晶传送门。"},
 /*TORCH_WALL*/                 {G_TORCH,       &torchColor,        &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,0,                          0,  TORCH_LIGHT,    (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE),                                                       "壁挂火炬 (a wall-mounted torch)", "火炬牢牢固定在墙上，在昏暗中静静噼啪作响。"},
 /*CRYSTAL_WALL*/               {G_CRYSTAL,     &wallCrystalColor,  &wallCrystalColor,  0,  0,  DF_PLAIN_FIRE,0,0,                          0,  CRYSTAL_WALL_LIGHT,(T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS | T_OBSTRUCTS_GAS | T_OBSTRUCTS_SURFACE_EFFECTS | T_OBSTRUCTS_DIAGONAL_MOVEMENT), (TM_STAND_IN_TILE | TM_REFLECTS_BOLTS),"水晶簇 (a crystal formation)", "你触摸水晶光滑的表面，欣赏下方舞动的光芒。"},
 /*PORTCULLIS_CLOSED*/          {G_PORTCULLIS,  &gray,              &floorBackColor,    10, 0,  DF_PLAIN_FIRE,0,DF_OPEN_PORTCULLIS,         0,  NO_LIGHT,       (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT | TM_CONNECTS_LEVEL), "沉重的铁闸 (a heavy portcullis)", "铁栅摇晃却纹丝不动，牢牢锁在原地。"},
 /*PORTCULLIS_DORMANT*/         {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_PLAIN_FIRE,0,DF_ACTIVATE_PORTCULLIS,     0,  NO_LIGHT,       (0), (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED),                                                    "地面 (the ground)",           ""},
 /*WOODEN_BARRICADE*/           {G_BARRICADE,   &doorForeColor,     &floorBackColor,    8,  100,DF_WOODEN_BARRICADE_BURN,0,0,               0,  NO_LIGHT,       (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS | T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT | TM_CONNECTS_LEVEL),"干透的木栅栏 (a dry wooden barricade)","木栅栏钉得很牢，但经年日晒已经干透。会不会烧起来？"},
 /*PILOT_LIGHT_DORMANT*/        {G_TORCH,       &torchLightColor,   &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,DF_PILOT_LIGHT,             0,  TORCH_LIGHT,    (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED),            "壁挂火炬 (a wall-mounted torch)", "火炬牢牢固定在墙上，在昏暗中静静噼啪作响。"},
 /*PILOT_LIGHT*/                {G_FIRE,        &fireForeColor,     &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,0,                          0,  TORCH_LIGHT,    (T_OBSTRUCTS_EVERYTHING | T_IS_FIRE), (TM_STAND_IN_TILE | TM_LIST_IN_SIDEBAR),                      "倒下的火炬 (a fallen torch)",       "火炬倒在墙脚，火焰胡乱喷涌。"},
 /*HAUNTED_TORCH_DORMANT*/      {G_TORCH,       &torchColor,        &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,DF_HAUNTED_TORCH_TRANSITION,0,  TORCH_LIGHT,    (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED),            "壁挂火炬 (a wall-mounted torch)", "火炬牢牢固定在墙上，在昏暗中静静噼啪作响。"},
 /*HAUNTED_TORCH_TRANSITIONING*/{G_TORCH,       &torchColor,        &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,DF_HAUNTED_TORCH,        2000,  TORCH_LIGHT,    (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION),                          "壁挂火炬 (a wall-mounted torch)", "火炬牢牢固定在墙上，在昏暗中静静噼啪作响。"},
 /*HAUNTED_TORCH*/              {G_TORCH,       &hauntedTorchColor, &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,0,                          0,  HAUNTED_TORCH_LIGHT, (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE),                                                  "噼啪作响的火炬 (a sputtering torch)",   "一簇暗紫火焰在这支壁挂火炬顶端噼啪跳动。"},
 /*WALL_LEVER_HIDDEN*/          {G_WALL,        &wallForeColor,     &wallBackColor,     0,  0,  DF_PLAIN_FIRE,DF_REVEAL_LEVER,0,            0,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_SECRET),           "石墙 (a stone wall)",         "粗糙的石墙坚实难撼。"},
 /*WALL_LEVER*/                 {G_LEVER,       &wallForeColor,     &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,DF_PULL_LEVER,              0,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_PROMOTES_ON_PLAYER_ENTRY | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT | TM_INVERT_WHEN_HIGHLIGHTED),"拉杆 (a lever)", "拉杆动了。"},
 /*WALL_LEVER_PULLED*/          {G_LEVER_PULLED,&wallForeColor,     &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE),                                                       "失效的拉杆 (an inactive lever)",    "拉杆纹丝不动。"},
 /*WALL_LEVER_HIDDEN_DORMANT*/  {G_WALL,        &wallForeColor,     &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,DF_CREATE_LEVER,            0,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE | TM_IS_WIRED),                                         "石墙 (a stone wall)",         "粗糙的石墙坚实难撼。"},
 /*STATUE_INERT*/               {G_STATUE,      &wallBackColor,     &statueBackColor,   0,  0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS | T_OBSTRUCTS_GAS | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_STAND_IN_TILE), "大理石雕像 (a marble statue)",  "冰冷的大理石雕像历经岁月，依然优雅。"},
 /*STATUE_DORMANT*/             {G_STATUE,      &wallBackColor,     &statueBackColor,   0,  0,  DF_PLAIN_FIRE,0,DF_CRACKING_STATUE,         0,  NO_LIGHT,       (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS | T_OBSTRUCTS_GAS | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED),"大理石雕像 (a marble statue)", "冰冷的大理石雕像历经岁月，依然优雅。"},
 /*STATUE_CRACKING*/        {G_CRACKED_STATUE,  &wallBackColor,     &statueBackColor,   0,  0,  DF_PLAIN_FIRE,0,DF_STATUE_SHATTER,       3500,  NO_LIGHT,       (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS | T_OBSTRUCTS_GAS | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_LIST_IN_SIDEBAR),"开裂的雕像 (a cracking statue)",    "深深的裂缝沿着雕像一侧蔓延，你眼睁睁看着它裂开。"},
 /*STATUE_INSTACRACK*/          {G_STATUE,      &wallBackColor,     &statueBackColor,   0,  0,  DF_PLAIN_FIRE,0,DF_STATUE_SHATTER,          0,  NO_LIGHT,       (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS | T_OBSTRUCTS_GAS | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED),"大理石雕像 (a marble statue)", "冰冷的大理石雕像历经岁月，依然优雅。"},
 /*PORTAL*/                     {G_DOORWAY,     &wallBackColor,     &floorBackColor,    17, 0,  DF_PLAIN_FIRE,0,DF_PORTAL_ACTIVATE,         0,  NO_LIGHT,       (T_OBSTRUCTS_ITEMS), (TM_STAND_IN_TILE | TM_IS_WIRED | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),  "石拱门 (a stone archway)",      "这座古老的苔藓石拱门散发着奇异陌生的能量。"},
 /*TURRET_DORMANT*/             {G_WALL,        &wallForeColor,     &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,DF_TURRET_EMERGE,           0,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED),            "石墙 (a stone wall)",         "粗糙的石墙坚实难撼。"},
 /*WALL_MONSTER_DORMANT*/       {G_WALL,        &wallForeColor,     &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,DF_WALL_SHATTER,            0,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED),            "石墙 (a stone wall)",         "粗糙的石墙坚实难撼。"},
 /*DARK_FLOOR_DORMANT*/         {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_PLAIN_FIRE,0,DF_DARKENING_FLOOR,         0,  NO_LIGHT,       (0), (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED),                                                    "地面 (the ground)",           ""},
 /*DARK_FLOOR_DARKENING*/       {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_PLAIN_FIRE,0,DF_DARK_FLOOR,           1500,  NO_LIGHT,       (0), (TM_VANISHES_UPON_PROMOTION),                                                                  "地面 (the ground)",           ""},
 /*DARK_FLOOR*/                 {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_PLAIN_FIRE,0,0,                          0,  DARKNESS_CLOUD_LIGHT, 0, 0,                                                                                         "地面 (the ground)",           ""},
 /*MACHINE_TRIGGER_FLOOR*/      {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (0), (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_PROMOTES_ON_PLAYER_ENTRY),                      "地面 (the ground)",           ""},
 /*ALTAR_INERT*/                {G_ALTAR,       &altarForeColor,    &altarBackColor,    17, 0,  0,0,0,                                      0,  CANDLE_LIGHT,   (T_OBSTRUCTS_SURFACE_EFFECTS), (TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),                         "烛光祭坛 (a candle-lit altar)",   "鎏金祭坛上点着蜡烛，在微风中摇曳。"},
 /*ALTAR_KEYHOLE*/              {G_ORB_ALTAR,   &altarForeColor,    &altarBackColor,    17, 0,  0,0,0,                                      0,  CANDLE_LIGHT,   (T_OBSTRUCTS_SURFACE_EFFECTS), (TM_PROMOTES_WITH_KEY | TM_IS_WIRED | TM_LIST_IN_SIDEBAR),           "烛光祭坛 (a candle-lit altar)",   "华丽的鎏金纹饰环绕着祭坛顶部的球形凹陷。"},
 /*ALTAR_CAGE_OPEN*/            {G_ALTAR,       &altarForeColor,    &altarBackColor,    17, 0,  0,0,DF_ITEM_CAGE_CLOSE,                     0,  CANDLE_LIGHT,   (T_OBSTRUCTS_SURFACE_EFFECTS), (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_PROMOTES_WITHOUT_KEY | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),"烛光祭坛 (a candle-lit altar)",   "一只底部开口的铁笼悬在祭坛上方，链条可以收放。"},
 /*ALTAR_CAGE_CLOSED*/          {G_CLOSED_CAGE, &altarBackColor,    &veryDarkGray,      17, 0,  0,0,DF_ITEM_CAGE_OPEN,                      0,  CANDLE_LIGHT,   (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_PROMOTES_WITH_KEY | TM_IS_WIRED | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),"铁笼 (an iron cage)","取回缺失的物品后，方能取用其余物品。"},
 /*ALTAR_SWITCH*/               {G_SAC_ALTAR,   &altarForeColor,    &altarBackColor,    17, 0,  0,0,DF_ALTAR_INERT,                         0,  CANDLE_LIGHT,   (T_OBSTRUCTS_SURFACE_EFFECTS), (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_PROMOTES_ON_ITEM_PICKUP | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT), "烛光祭坛 (a candle-lit altar)",   "饱经风霜的石祭坛上点着蜡烛，在微风中摇曳。"},
 /*ALTAR_SWITCH_RETRACTING*/    {G_SAC_ALTAR,   &altarForeColor,    &altarBackColor,    17, 0,  0,0,DF_ALTAR_RETRACT,                       0,  CANDLE_LIGHT,   (T_OBSTRUCTS_SURFACE_EFFECTS), (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_PROMOTES_ON_ITEM_PICKUP | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT), "烛光祭坛 (a candle-lit altar)",   "饱经风霜的石祭坛上点着蜡烛，在微风中摇曳。"},
 /*ALTAR_CAGE_RETRACTABLE*/     {G_CLOSED_CAGE, &altarBackColor,    &veryDarkGray,      17, 0,  0,0,DF_CAGE_DISAPPEARS,                     0,  CANDLE_LIGHT,   (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),"铁笼 (an iron cage)","笼子纹丝不动。也许附近有办法把它升起来……"},
 /*PEDESTAL*/                   {G_PEDESTAL,    &altarForeColor,    &pedestalBackColor, 17, 0,  0,0,0,                                      0,  CANDLE_LIGHT,   (T_OBSTRUCTS_SURFACE_EFFECTS), 0,                                                                   "石基座 (a stone pedestal)",     "精美的雕刻环绕着这座古老的基座。"},
 /*MONSTER_CAGE_OPEN*/          {G_OPEN_CAGE,   &floorBackColor,    &veryDarkGray,      17, 0,  0,0,0,                                      0,  NO_LIGHT,       (0), (TM_STAND_IN_TILE),                                                                            "敞开的笼子 (an open cage)",         "笼子内部肮脏不堪，散发着腐臭。"},
 /*MONSTER_CAGE_CLOSED*/        {G_CLOSED_CAGE, &gray,              &darkGray,          17, 0,  0,0,DF_MONSTER_CAGE_OPENS,                  0,  NO_LIGHT,       (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_SURFACE_EFFECTS | T_OBSTRUCTS_GAS), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_PROMOTES_WITH_KEY | TM_LIST_IN_SIDEBAR | TM_INTERRUPT_EXPLORATION_WHEN_SEEN),"上锁的铁笼 (a locked iron cage)","笼子的铁条牢牢固定，纹丝不动。"},
 /*COFFIN_CLOSED*/          {G_CLOSED_COFFIN,   &bridgeFrontColor,  &bridgeBackColor,   17, 20, DF_COFFIN_BURNS,0,DF_COFFIN_BURSTS,         0,  NO_LIGHT,       (T_IS_FLAMMABLE), (TM_IS_WIRED | TM_VANISHES_UPON_PROMOTION | TM_LIST_IN_SIDEBAR),                  "密封的棺材 (a sealed coffin)",      "一口厚木板钉成的棺材躺在苔藓床上。"},
 /*COFFIN_OPEN*/                {G_OPEN_COFFIN, &black,             &bridgeBackColor,   17, 20, DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_LIST_IN_SIDEBAR),             "空棺材 (an empty coffin)",      "一口敞开的木棺躺在苔藓床上。"},

 // traps (part of dungeon layer):
 // tileType                    char            fore color          back color        prio ign% [fire,discover,promote]Type                         promoteChance   glowLight   flags mechflags                                                                     description             flavorText
 /*GAS_TRAP_POISON_HIDDEN*/     {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_POISON_GAS_CLOUD,DF_SHOW_POISON_GAS_TRAP,0,                  0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_IS_SECRET),                                                     "地面 (the ground)",           ""},
 /*GAS_TRAP_POISON*/            {G_TRAP,        &poisonGasColor,    0,                  30, 0,  DF_POISON_GAS_CLOUD,0,0,                                        0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),                        "腐蚀毒气陷阱 (a caustic gas trap)",   "地板下藏着一块压力板，连接着一处腐蚀毒气储备。"},
 /*TRAP_DOOR_HIDDEN*/           {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_POISON_GAS_CLOUD,DF_SHOW_TRAPDOOR,0,                         0,  NO_LIGHT,   (T_AUTO_DESCENT), (TM_IS_SECRET),                                                   "地面 (the ground)",           "你跌进一扇隐藏的活板门！"},
 /*TRAP_DOOR*/                  {G_CHASM,       &chasmForeColor,    &black,             30, 0,  DF_POISON_GAS_CLOUD,0,0,                                        0,  NO_LIGHT,   (T_AUTO_DESCENT), 0,                                                                "洞 (a hole)",               "你跌进地面上的一个洞！"},
 /*GAS_TRAP_PARALYSIS_HIDDEN*/  {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  0,DF_SHOW_PARALYSIS_GAS_TRAP,0,                                 0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_IS_SECRET | TM_IS_WIRED),                                       "地面 (the ground)",           ""},
 /*GAS_TRAP_PARALYSIS*/         {G_TRAP,        &pink,              0,                  30, 0,  0,0,0,                                                          0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_IS_WIRED | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),          "麻痹触发器 (a paralysis trigger)",  "地板下藏着一块压力板。"},
 /*MACHINE_PARALYSIS_VENT_HIDDEN*/{G_FLOOR,     &floorForeColor,    &floorBackColor,    95, 0,  DF_PLAIN_FIRE,DF_DISCOVER_PARALYSIS_VENT,DF_PARALYSIS_VENT_SPEW,0,  NO_LIGHT,   (0), (TM_VANISHES_UPON_PROMOTION | TM_IS_SECRET | TM_IS_WIRED),                     "地面 (the ground)",           ""},
 /*MACHINE_PARALYSIS_VENT*/     {G_VENT,        &pink,              0,                  30, 0,  DF_PLAIN_FIRE,0,DF_PARALYSIS_VENT_SPEW,                         0,  NO_LIGHT,   (0), (TM_IS_WIRED | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),                     "未激活的毒气口 (an inactive gas vent)", "一处休眠的毒气口连接着麻痹毒气储备。"},
 /*GAS_TRAP_CONFUSION_HIDDEN*/  {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_CONFUSION_GAS_TRAP_CLOUD,DF_SHOW_CONFUSION_GAS_TRAP,0,       0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_IS_SECRET),                                                     "地面 (the ground)",           ""},
 /*GAS_TRAP_CONFUSION*/         {G_TRAP,        &confusionGasColor, 0,                  30, 0,  DF_CONFUSION_GAS_TRAP_CLOUD,0,0,                                0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),                        "混乱陷阱 (a confusion trap)",     "一块隐藏的压力板伴着一处致幻毒气储备。"},
 /*FLAMETHROWER_HIDDEN*/        {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_FLAMETHROWER,DF_SHOW_FLAMETHROWER_TRAP,0,                    0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_IS_SECRET),                                                     "地面 (the ground)",           ""},
 /*FLAMETHROWER*/               {G_TRAP,        &red,               0,                  30, 0,  DF_FLAMETHROWER,0,0,                                            0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),                        "火焰陷阱 (a fire trap)",          "一块隐藏的压力板连接着一台粗糙的喷火装置。"},
 /*FLOOD_TRAP_HIDDEN*/          {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_FLOOD,DF_SHOW_FLOOD_TRAP,0,                                  0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_IS_SECRET),                                                     "地面 (the ground)",           ""},
 /*FLOOD_TRAP*/                 {G_TRAP,        &blue,              0,                  58, 0,  DF_FLOOD,0,0,                                                   0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),                        "洪水陷阱 (a flood trap)",         "一块隐藏的压力板连接着墙壁与天花板上的水闸。"},
 /*NET_TRAP_HIDDEN*/            {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_NET,DF_SHOW_NET_TRAP,0,                                      0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_IS_SECRET),                                                     "地面 (the ground)",           ""},
 /*NET_TRAP*/                   {G_TRAP,        &tanColor,          0,                  30, 0,  DF_NET,0,0,                                                     0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),                        "捕网陷阱 (a net trap)",           "你看到天花板上藏着网，正对着一块隐藏的压力板。"},
 /*ALARM_TRAP_HIDDEN*/          {G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_AGGRAVATE_TRAP,DF_SHOW_ALARM_TRAP,0,                         0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_IS_SECRET),                                                     "地面 (the ground)",           ""},
 /*ALARM_TRAP*/                 {G_TRAP,        &gray,              0,                  30, 0,  DF_AGGRAVATE_TRAP,0,0,                                          0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),                        "警报陷阱 (an alarm trap)",        "一块隐藏的压力板连接着一套响亮的警报装置。"},
 /*MACHINE_POISON_GAS_VENT_HIDDEN*/{G_FLOOR,    &floorForeColor,    &floorBackColor,    95, 0,  DF_PLAIN_FIRE,DF_SHOW_POISON_GAS_VENT,DF_POISON_GAS_VENT_OPEN,  0,  NO_LIGHT,   (0), (TM_VANISHES_UPON_PROMOTION | TM_IS_SECRET | TM_IS_WIRED),                     "地面 (the ground)",           ""},
 /*MACHINE_POISON_GAS_VENT_DORMANT*/{G_VENT,    &floorForeColor,    0,                  30, 0,  DF_PLAIN_FIRE,0,DF_POISON_GAS_VENT_OPEN,                        0,  NO_LIGHT,   (0), (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT), "未激活的毒气口 (an inactive gas vent)", "一处未激活的毒气口藏在地面的裂缝里。"},
 /*MACHINE_POISON_GAS_VENT*/    {G_VENT,        &floorForeColor,    0,                  30, 0,  DF_PLAIN_FIRE,0,DF_VENT_SPEW_POISON_GAS,                    10000,  NO_LIGHT,   0, (TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),                                     "毒气口 (a gas vent)",           "腐蚀毒气云正从地板上的隐藏气口中涌出。"},
 /*MACHINE_METHANE_VENT_HIDDEN*/{G_FLOOR,       &floorForeColor,    &floorBackColor,    95, 0,  DF_PLAIN_FIRE,DF_SHOW_METHANE_VENT,DF_METHANE_VENT_OPEN,        0,  NO_LIGHT,   (0), (TM_VANISHES_UPON_PROMOTION | TM_IS_SECRET | TM_IS_WIRED),                     "地面 (the ground)",           ""},
 /*MACHINE_METHANE_VENT_DORMANT*/{G_VENT,       &floorForeColor,    0,                  30, 0,  DF_PLAIN_FIRE,0,DF_METHANE_VENT_OPEN,                           0,  NO_LIGHT,   (0), (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT), "未激活的毒气口 (an inactive gas vent)", "一处未激活的毒气口藏在地面的裂缝里。"},
 /*MACHINE_METHANE_VENT*/       {G_VENT,        &floorForeColor,    0,                  30, 15, DF_EMBERS,0,DF_VENT_SPEW_METHANE,                            5000,  NO_LIGHT,   (T_IS_FLAMMABLE), (TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),                      "毒气口 (a gas vent)",           "爆炸性毒气云正从地板上的隐藏气口中涌出。"},
 /*STEAM_VENT*/                 {G_VENT,        &gray,              0,                  15, 15, DF_EMBERS,0,DF_STEAM_PUFF,                                    250,  NO_LIGHT,   T_OBSTRUCTS_ITEMS, (TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),                     "蒸汽口 (a steam vent)",         "地面上一处天然裂缝周期性地喷出滚烫的蒸汽。"},
 /*MACHINE_PRESSURE_PLATE*/     {G_TRAP,        &white,             &chasmEdgeBackColor,15, 0,  0,0,DF_MACHINE_PRESSURE_PLATE_USED,                             0,  NO_LIGHT,   (T_IS_DF_TRAP), (TM_VANISHES_UPON_PROMOTION | TM_PROMOTES_ON_STEP | TM_IS_WIRED | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),"压力板 (a pressure plate)",        "这里有一块裸露的压力板，扔东西可能触发它。"},
 /*MACHINE_PRESSURE_PLATE_USED*/{G_TRAP,        &darkGray,          &chasmEdgeBackColor,15, 0,  0,0,0,                                                          0,  NO_LIGHT,   0, (TM_LIST_IN_SIDEBAR),                                                            "未激活的压力板 (an inactive pressure plate)", "这块压力板已被踩下。"},
 /*MACHINE_GLYPH*/              {G_MAGIC_GLYPH, &glyphColor,        0,                  42, 0,  0,0,DF_INACTIVE_GLYPH,                                          0,  GLYPH_LIGHT_DIM,(0), (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_PROMOTES_ON_PLAYER_ENTRY | TM_VISUALLY_DISTINCT),"魔法符文 (a magical glyph)",      "一枚奇异的符文刻在地板上，闪烁着魔法光芒。"},
 /*MACHINE_GLYPH_INACTIVE*/     {G_MAGIC_GLYPH, &glyphColor,        0,                  42, 0,  0,0,DF_ACTIVE_GLYPH,                                        10000,  GLYPH_LIGHT_BRIGHT,(0), (TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT),                    "发光的符文 (a glowing glyph)",      "一枚奇异的符文刻在地板上，散发着魔法光芒。"},
 /*DEWAR_CAUSTIC_GAS*/          {G_DEWAR,       &poisonGasColor,    &darkGray,          10, 20, DF_DEWAR_CAUSTIC,0,DF_DEWAR_CAUSTIC,                            0,  NO_LIGHT,   (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_SURFACE_EFFECTS | T_OBSTRUCTS_GAS | T_IS_FLAMMABLE), (TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT | TM_LIST_IN_SIDEBAR | TM_PROMOTES_ON_PLAYER_ENTRY | TM_INVERT_WHEN_HIGHLIGHTED),"一只装腐蚀毒气的玻璃杜瓦瓶", ""},
 /*DEWAR_CONFUSION_GAS*/        {G_DEWAR,       &confusionGasColor, &darkGray,          10, 20, DF_DEWAR_CONFUSION,0,DF_DEWAR_CONFUSION,                        0,  NO_LIGHT,   (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_SURFACE_EFFECTS | T_OBSTRUCTS_GAS | T_IS_FLAMMABLE), (TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT | TM_LIST_IN_SIDEBAR | TM_PROMOTES_ON_PLAYER_ENTRY | TM_INVERT_WHEN_HIGHLIGHTED),"一只装混乱毒气的玻璃杜瓦瓶", ""},
 /*DEWAR_PARALYSIS_GAS*/        {G_DEWAR,       &pink,              &darkGray,          10, 20, DF_DEWAR_PARALYSIS,0,DF_DEWAR_PARALYSIS,                        0,  NO_LIGHT,   (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_SURFACE_EFFECTS | T_OBSTRUCTS_GAS | T_IS_FLAMMABLE), (TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT | TM_LIST_IN_SIDEBAR | TM_PROMOTES_ON_PLAYER_ENTRY | TM_INVERT_WHEN_HIGHLIGHTED),"一只装麻痹毒气的玻璃杜瓦瓶", ""},
 /*DEWAR_METHANE_GAS*/          {G_DEWAR,       &methaneColor,      &darkGray,          10, 20, DF_DEWAR_METHANE,0,DF_DEWAR_METHANE,                            0,  NO_LIGHT,   (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_SURFACE_EFFECTS | T_OBSTRUCTS_GAS | T_IS_FLAMMABLE), (TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT | TM_LIST_IN_SIDEBAR | TM_PROMOTES_ON_PLAYER_ENTRY | TM_INVERT_WHEN_HIGHLIGHTED),"一只装甲烷毒气的玻璃杜瓦瓶", ""},

 // liquid layer
 // tileType                    char        fore color              back color        prio ign% [fire,discover,promote]Type                         promoteChance   glowLight   flags mechflags                                                                     description             flavorText
 /*DEEP_WATER*/                 {G_LIQUID,  &deepWaterForeColor,    &deepWaterBackColor,40, 100,DF_STEAM_ACCUMULATION,0,0,                                      0,  NO_LIGHT,   (T_IS_FLAMMABLE | T_IS_DEEP_WATER), (TM_ALLOWS_SUBMERGING | TM_STAND_IN_TILE | TM_EXTINGUISHES_FIRE),"浑浊的水域 (the murky waters)", "水流把你往四面八方拖拽。"},
 /*SHALLOW_WATER*/              {0,     &shallowWaterForeColor, &shallowWaterBackColor, 55, 0,  DF_STEAM_ACCUMULATION,0,0,                                      0,  NO_LIGHT,   (0), (TM_STAND_IN_TILE | TM_EXTINGUISHES_FIRE | TM_ALLOWS_SUBMERGING),              "浅水 (shallow water)",        "水冰冷齐膝。"},
 /*MUD*/                        {G_BOG,     &mudForeColor,          &mudBackColor,      55, 0,  DF_PLAIN_FIRE,0,DF_METHANE_GAS_PUFF,                          100,  NO_LIGHT,   (0), (TM_STAND_IN_TILE | TM_ALLOWS_SUBMERGING),                                     "沼泽 (a bog)",                "你陷在齐膝的厚泥浆里，恶臭扑鼻。"},
 /*CHASM*/                      {G_CHASM,   &chasmForeColor,        &black,             40, 0,  DF_PLAIN_FIRE,0,0,                                              0,  NO_LIGHT,   (T_AUTO_DESCENT), (TM_STAND_IN_TILE),                                               "深渊 (a chasm)",              "你坠入深渊！"},
 /*CHASM_EDGE*/                 {G_FLOOR,   &white,                 &chasmEdgeBackColor,80, 0,  DF_PLAIN_FIRE,0,0,                                              0,  NO_LIGHT,   0, 0,                                                                               "深渊边缘 (the brink of a chasm)", "寒风从幽冥深处向上吹来。"},
 /*MACHINE_COLLAPSE_EDGE_DORMANT*/{G_FLOOR, &floorForeColor,        &floorBackColor,    95, 0,  DF_PLAIN_FIRE,0,DF_SPREADABLE_COLLAPSE,                         0,  NO_LIGHT,   (0), (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED),                                    "地面 (the ground)",           ""},
 /*MACHINE_COLLAPSE_EDGE_SPREADING*/{G_FLOOR,&white,                &chasmEdgeBackColor,45, 0,  DF_PLAIN_FIRE,0,DF_COLLAPSE_SPREADS,                         2500,  NO_LIGHT,   (0), (TM_VANISHES_UPON_PROMOTION),                                                  "崩塌的地面 (the crumbling ground)", "你脚下的地面开始出现裂缝！"},
 /*LAVA*/                       {G_LIQUID,  &fireForeColor,         &lavaBackColor,     40, 0,  DF_OBSIDIAN,0,0,                                                0,  LAVA_LIGHT, (T_LAVA_INSTA_DEATH), (TM_STAND_IN_TILE | TM_ALLOWS_SUBMERGING),                    "岩浆 (lava)",                 "灼热的气浪自岩浆升腾而起。"},
 /*LAVA_RETRACTABLE*/           {G_LIQUID,  &fireForeColor,         &lavaBackColor,     40, 0,  DF_OBSIDIAN,0,DF_RETRACTING_LAVA,                               0,  LAVA_LIGHT, (T_LAVA_INSTA_DEATH), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_ALLOWS_SUBMERGING),"岩浆 (lava)","灼热的气浪自岩浆升腾而起。"},
 /*LAVA_RETRACTING*/            {G_LIQUID,  &fireForeColor,         &lavaBackColor,     40, 0,  DF_OBSIDIAN,0,DF_OBSIDIAN_WITH_STEAM,                       -1500,  LAVA_LIGHT, (T_LAVA_INSTA_DEATH), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_ALLOWS_SUBMERGING), "冷却中的岩浆 (cooling lava)", "灼热的气浪自岩浆升腾而起。"},
 /*SUNLIGHT_POOL*/              {G_FLOOR,   &floorForeColor,        &floorBackColor,    90, 0,  DF_PLAIN_FIRE,0,0,                                              0,  SUN_LIGHT,  (0), (TM_STAND_IN_TILE),                                                            "一片阳光 (a patch of sunlight)",  "阳光透过天花板的裂缝洒落。"},
 /*DARKNESS_PATCH*/             {G_FLOOR,   &floorForeColor,        &floorBackColor,    90, 0,  DF_PLAIN_FIRE,0,0,                                              0,  DARKNESS_PATCH_LIGHT,   (0), 0,                                                                 "一片阴影 (a patch of shadows)",   "此处恰好笼罩在阴影中——也许是个安全的藏身之所。"},
 /*ACTIVE_BRIMSTONE*/           {G_ASHES,   &brimstoneForeColor,    &brimstoneBackColor,40, 100,DF_INERT_BRIMSTONE,0,DF_INERT_BRIMSTONE,                       10,  NO_LIGHT,   (T_IS_FLAMMABLE | T_SPONTANEOUSLY_IGNITES), 0,                                      "嘶嘶作响的硫磺 (hissing brimstone)",    "参差的硫磺在你脚下碎裂，嘶嘶作响，令人不安。"},
 /*INERT_BRIMSTONE*/            {G_ASHES,   &brimstoneForeColor,    &brimstoneBackColor,40, 0,  DF_INERT_BRIMSTONE,0,DF_ACTIVE_BRIMSTONE,                     800,  NO_LIGHT,   (T_SPONTANEOUSLY_IGNITES), 0,                                                       "嘶嘶作响的硫磺 (hissing brimstone)",    "参差的硫磺在你脚下碎裂，嘶嘶作响，令人不安。"},
 /*OBSIDIAN*/                   {G_FLOOR,   &darkGray,              &obsidianBackColor, 50, 0,  DF_PLAIN_FIRE,0,0,                                              0,  NO_LIGHT,   0, 0,                                                                               "黑曜石地面 (the obsidian ground)",  "地面已熔化成黑曜石。"},
 /*BRIDGE*/                     {G_BRIDGE,  &bridgeFrontColor,      &bridgeBackColor,   45, 50, DF_BRIDGE_FIRE,0,0,                                             0,  NO_LIGHT,   (T_IS_FLAMMABLE), (TM_VANISHES_UPON_PROMOTION),                                     "破旧的绳桥 (a rickety rope bridge)","破旧的绳桥在脚下吱呀作响。"},
 /*BRIDGE_FALLING*/             {G_BRIDGE,  &bridgeFrontColor,      &bridgeBackColor,   45, 50, DF_BRIDGE_FALL,0,DF_BRIDGE_FALL,                            10000,  NO_LIGHT,   (T_IS_FLAMMABLE), (TM_VANISHES_UPON_PROMOTION),                                     "坠落的桥 (a plummeting bridge)",  "桥在你眼前坠入深渊！"},
 /*BRIDGE_EDGE*/                {G_BRIDGE,  &bridgeFrontColor,      &bridgeBackColor,   45, 50, DF_PLAIN_FIRE,0,0,                                              0,  NO_LIGHT,   (T_IS_FLAMMABLE), (TM_VANISHES_UPON_PROMOTION),                                     "破旧的绳桥 (a rickety rope bridge)","破旧的绳桥钉在深渊边缘。"},
 /*STONE_BRIDGE*/               {G_FLOOR,   &white,                 &chasmEdgeBackColor,20, 50, DF_BRIDGE_FIRE,0,0,                                             0,  NO_LIGHT,   0, 0,                                                                               "石桥 (a stone bridge)",       "狭窄的石桥蜿蜒穿过深渊，险象环生。"},
 /*MACHINE_FLOOD_WATER_DORMANT*/{0,     &shallowWaterForeColor, &shallowWaterBackColor, 60, 0,  DF_STEAM_ACCUMULATION,0,DF_SPREADABLE_WATER,                    0,  NO_LIGHT,   (0), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_EXTINGUISHES_FIRE | TM_ALLOWS_SUBMERGING), "浅水 (shallow water)", "水冰冷齐膝。"},
 /*MACHINE_FLOOD_WATER_SPREADING*/{0,   &shallowWaterForeColor, &shallowWaterBackColor, 60, 0,  DF_STEAM_ACCUMULATION,0,DF_WATER_SPREADS,                    2500,  NO_LIGHT,   (0), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_EXTINGUISHES_FIRE | TM_ALLOWS_SUBMERGING), "浅水 (shallow water)", "水冰冷齐膝。"},
 /*MACHINE_MUD_DORMANT*/        {G_FLOOR,   &mudForeColor,          &mudBackColor,      55, 0,  DF_PLAIN_FIRE,0,DF_MUD_ACTIVATE,                                0,  NO_LIGHT,   (0), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_ALLOWS_SUBMERGING), "沼泽 (a bog)",         "你陷在齐膝的厚泥浆里，恶臭扑鼻。"},

 // surface layer
 // tileType                    char        fore color              back color        prio ign% [fire,discover,promote]Type     promoteChance   glowLight   flags mechflags                                                                                         description             flavorText
 /*HOLE*/                       {G_CHASM,   &chasmForeColor,        &black,             9,  0,  DF_PLAIN_FIRE,0,DF_HOLE_DRAIN,          -1000,  NO_LIGHT,       (T_AUTO_DESCENT), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION),                                  "洞 (a hole)",               "你坠入洞中！"},
 /*HOLE_EDGE*/                  {G_FLOOR,   &white,                 &chasmEdgeBackColor,50, 0,  DF_PLAIN_FIRE,0,0,                       -500,  NO_LIGHT,       (0), (TM_VANISHES_UPON_PROMOTION),                                                                  "透明的地面 (translucent ground)",   "寒风穿过透明的地面向上吹来。"},
 /*FLOOD_WATER_DEEP*/           {G_LIQUID,  &deepWaterForeColor,    &deepWaterBackColor,41, 100,DF_STEAM_ACCUMULATION,0,DF_FLOOD_DRAIN,  -200,  NO_LIGHT,       (T_IS_FLAMMABLE | T_IS_DEEP_WATER), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_EXTINGUISHES_FIRE | TM_ALLOWS_SUBMERGING), "涌动的水 (sloshing water)", "翻滚的水淹没了房间。"},
 /*FLOOD_WATER_SHALLOW*/        {0,     &shallowWaterForeColor, &shallowWaterBackColor, 50, 0,  DF_STEAM_ACCUMULATION,0,DF_PUDDLE,       -100,  NO_LIGHT,       (0), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_EXTINGUISHES_FIRE | TM_ALLOWS_SUBMERGING), "浅水 (shallow water)",        "齐膝的水缓缓排入地板上的洞中。"},
 /*GRASS*/                      {G_GRASS,   &grassColor,            0,                  60, 15, DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION),                                  "草状菌群 (grass-like fungus)",    "草状菌群在脚下嘎吱作响。"},
 /*DEAD_GRASS*/                 {G_GRASS,   &deadGrassColor,        0,                  60, 40, DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION),                                  "枯萎的菌群 (withered fungus)",      "枯死的菌群覆满地面。"},
 /*GRAY_FUNGUS*/                {G_GRASS,   &grayFungusColor,       0,                  51, 10, DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION),                                  "枯萎的菌群 (withered fungus)",      "苍白菌群的摸索触须自泥沼中升起。"},
 /*LUMINESCENT_FUNGUS*/         {G_GRASS,   &fungusColor,           0,                  60, 10, DF_PLAIN_FIRE,0,0,                          0,  FUNGUS_LIGHT,   (T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION),                                  "发光菌群 (luminescent fungus)",   "发光菌群投下苍白诡异的光芒。"},
 /*LICHEN*/                     {G_LICHEN,  &lichenColor,           0,                  60, 50, DF_PLAIN_FIRE,0,DF_LICHEN_GROW,         10000,  NO_LIGHT,       (T_CAUSES_POISON | T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION),                "致命地衣 (deadly lichen)",        "毒刺覆满这片快速生长的地衣颤动的触须。"},
 /*HAY*/                        {G_GRASS,   &hayColor,              &refuseBackColor,   57, 50, DF_STENCH_BURN,0,0,                         0,  NO_LIGHT,       (T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION),                                  "肮脏的干草 (filthy hay)",           "一堆干草沾满污秽，铺成一张简陋的床。"},
 /*RED_BLOOD*/                  {G_FLOOR_ALT,&humanBloodColor,      0,                  80, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (0), (TM_STAND_IN_TILE),                                                                            "一滩血 (a pool of blood)",      "地板上溅满了血。"},
 /*GREEN_BLOOD*/                {G_FLOOR_ALT,&insectBloodColor,     0,                  80, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (0), (TM_STAND_IN_TILE),                                                                            "一滩绿血 (a pool of green blood)", "地板上溅满了绿血。"},
 /*PURPLE_BLOOD*/               {G_FLOOR_ALT,&poisonGasColor,       0,                  80, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (0), (TM_STAND_IN_TILE),                                                                            "一滩紫血 (a pool of purple blood)", "地板上溅满了紫血。"},
 /*ACID_SPLATTER*/              {G_FLOOR_ALT,&acidBackColor,        0,                  80, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       0, 0,                                                                                               "一滩酸液 (a puddle of acid)",     "地板上溅满了酸液。"},
 /*VOMIT*/                      {G_FLOOR_ALT,&vomitColor,           0,                  80, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (0), (TM_STAND_IN_TILE),                                                                            "一滩呕吐物 (a puddle of vomit)",    "地板上结着呕吐物。"},
 /*URINE*/                      {G_FLOOR_ALT,&urineColor,           0,                  80, 0,  DF_PLAIN_FIRE,0,0,                        100,  NO_LIGHT,       (0), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION),                                               "一滩尿液 (a puddle of urine)",    "一滩尿液覆满地面。"},
 /*UNICORN_POOP*/               {G_FLOOR_ALT,&white,                0,                  80, 0,  DF_PLAIN_FIRE,0,0,                          0,  UNICORN_POOP_LIGHT,(0), (TM_STAND_IN_TILE),                                                                         "独角兽粪便 (unicorn poop)",         "一堆独角兽粪便散发着薰衣草香，闪烁着彩虹光芒。"},
 /*WORM_BLOOD*/                 {G_FLOOR_ALT,&wormColor,            0,                  80, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (0), (TM_STAND_IN_TILE),                                                                            "一滩蠕虫内脏 (a pool of worm entrails)", "蠕虫内脏覆满地面。"},
 /*ASH*/                        {G_ASHES,   &ashForeColor,          0,                  80, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (0), (TM_STAND_IN_TILE),                                                                            "一堆灰烬 (a pile of ashes)",      "木炭与灰烬在脚下嘎吱作响。"},
 /*BURNED_CARPET*/              {G_ASHES,   &ashForeColor,          0,                  87, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (0), (TM_STAND_IN_TILE),                                                                            "烧焦的地毯 (burned carpet)",        "地毯已被古老的火焰烧焦。"},
 /*PUDDLE*/                     {G_FLOOR_ALT,&shallowWaterBackColor,0,                  80, 20, 0,0,0,                                    100,  NO_LIGHT,       (T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION),                                  "一滩水 (a puddle of water)",    "一滩水覆满地面。"},
 /*BONES*/                      {G_BONES,   &bonesForeColor,        0,                  70, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (0), (TM_STAND_IN_TILE),                                                                            "一堆骸骨 (a pile of bones)",      "无从辨认的骸骨因年代久远而泛黄，散落一地。"},
 /*RUBBLE*/                     {G_RUBBLE,  &gray,                  0,                  70, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (0), (TM_STAND_IN_TILE),                                                                            "一堆碎石 (a pile of rubble)",     "岩石碎块覆满地面。"},
 /*JUNK*/                       {G_BONES,   &mudBackColor,          &refuseBackColor,   70, 20, DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (0), (TM_STAND_IN_TILE),                                                                            "一堆肮脏的杂物 (a pile of filthy effects)","原始工具、雕刻与小饰品散落各处。"},
 /*BROKEN_GLASS*/               {G_FLOOR_ALT,&white,                0,                  70, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (0), (TM_STAND_IN_TILE),                                                                            "碎玻璃 (shattered glass)",      "破碎杜瓦瓶的锯齿玻璃碎片散落一地。"},
 /*ECTOPLASM*/                  {G_FLOOR_ALT,&ectoplasmColor,       0,                  70, 0,  DF_PLAIN_FIRE,0,0,                          0,  ECTOPLASM_LIGHT,(0), (TM_STAND_IN_TILE),                                                                            "灵质残留 (ectoplasmic residue)",  "一团厚厚的发光物质凝结在地面上。"},
 /*EMBERS*/                     {G_ASHES,   &fireForeColor,         0,                  70, 0,  DF_PLAIN_FIRE,0,DF_ASH,                   300,  EMBER_LIGHT,    (0), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION),                                               "噼啪作响的余烬 (sputtering embers)",    "噼啪作响的余烬覆满地面。"},
 /*SPIDERWEB*/                  {G_WEB,     &white,                 0,                  19, 100,DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_ENTANGLES | T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT),"蜘蛛网 (a spiderweb)",       "厚重黏稠的蛛网充斥此地。"},
 /*NETTING*/                    {G_NET,     &brown,                 0,                  19, 40, DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_ENTANGLES | T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT),"网 (a net)",             "一大团密网充斥此地。"},
 /*FOLIAGE*/                    {G_FOLIAGE, &foliageColor,          0,                  45, 15, DF_PLAIN_FIRE,0,DF_TRAMPLED_FOLIAGE,        0,  NO_LIGHT,       (T_OBSTRUCTS_VISION | T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_PROMOTES_ON_STEP), "茂密的植被 (dense foliage)",   "茂密的植被充斥此地，在透入的点滴阳光中茁壮生长。"},
 /*DEAD_FOLIAGE*/               {G_FOLIAGE, &deadFoliageColor,      0,                  45, 80, DF_PLAIN_FIRE,0,DF_SMALL_DEAD_GRASS,        0,  NO_LIGHT,       (T_OBSTRUCTS_VISION | T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_PROMOTES_ON_STEP), "枯死的植被 (dead foliage)",    "一株真菌的腐朽残骸充斥此地。"},
 /*TRAMPLED_FOLIAGE*/           {G_GRASS,   &foliageColor,          0,                  60, 15, DF_PLAIN_FIRE,0,DF_FOLIAGE_REGROW,        100,  NO_LIGHT,       (T_IS_FLAMMABLE), (TM_VANISHES_UPON_PROMOTION),                                                     "被踩踏的植被 (trampled foliage)",     "茂密的植被充斥此地，在透入的点滴阳光中茁壮生长。"},
 /*FUNGUS_FOREST*/              {G_FOLIAGE, &fungusForestLightColor,0,                  45, 15, DF_PLAIN_FIRE,0,DF_TRAMPLED_FUNGUS_FOREST,  0,  FUNGUS_FOREST_LIGHT,(T_OBSTRUCTS_VISION | T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_PROMOTES_ON_STEP),"发光的真菌林 (a luminescent fungal forest)", "发光的真菌生长充斥此地，自肥沃的土壤向上摸索。"},
 /*TRAMPLED_FUNGUS_FOREST*/     {G_GRASS,   &fungusForestLightColor,0,                  60, 15, DF_PLAIN_FIRE,0,DF_FUNGUS_FOREST_REGROW,  100,  FUNGUS_LIGHT,   (T_IS_FLAMMABLE), (TM_VANISHES_UPON_PROMOTION),                                                     "被踩踏的真菌植被 (trampled fungal foliage)", "发光的真菌生长充斥此地，自肥沃的土壤向上摸索。"},
 /*FORCEFIELD*/                 {G_CRYSTAL, &forceFieldColor,       &forceFieldColor,   0,  0,  0,0,DF_FORCEFIELD_MELT,                  -200,  FORCEFIELD_LIGHT, (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_GAS | T_OBSTRUCTS_SURFACE_EFFECTS | T_OBSTRUCTS_DIAGONAL_MOVEMENT), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_PROMOTES_ON_CREATURE),       "绿水晶 (a green crystal)",      "半透明的绿水晶正在你眼前融化消失。"},
 /*FORCEFIELD_MELT*/            {G_CRYSTAL, &black,                 &forceFieldColor,   0,  0,  0,0,0,                                 -10000,  FORCEFIELD_LIGHT, (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_GAS | T_OBSTRUCTS_SURFACE_EFFECTS | T_OBSTRUCTS_DIAGONAL_MOVEMENT), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_PROMOTES_ON_CREATURE),     "消融的水晶 (a dissolving crystal)",     "半透明的绿水晶正在你眼前融化消失。"},
 /*SACRED_GLYPH*/               {G_MAGIC_GLYPH, &sacredGlyphColor,  0,                  7,  0,  0,0,0,                                      0,  SACRED_GLYPH_LIGHT, (T_SACRED), 0,                                                                                  "神圣符文 (a sacred glyph)",       "一枚神圣符文装饰着地板，闪耀着强大的守护结界。"},
 /*MANACLE_TL*/                 {G_CHAIN_TOP_LEFT,      &gray,      0,                  20, 0,  0,0,0,                                      0,  NO_LIGHT,       0, 0,                                                                                               "铁镣铐 (an iron manacle)",      "厚重的铁镣铐固定在天花板上。"},
 /*MANACLE_BR*/                 {G_CHAIN_BOTTOM_RIGHT,  &gray,      0,                  20, 0,  0,0,0,                                      0,  NO_LIGHT,       0, 0,                                                                                               "铁镣铐 (an iron manacle)",      "厚重的铁镣铐固定在地板上。"},
 /*MANACLE_TR*/                 {G_CHAIN_TOP_RIGHT,     &gray,      0,                  20, 0,  0,0,0,                                      0,  NO_LIGHT,       0, 0,                                                                                               "铁镣铐 (an iron manacle)",      "厚重的铁镣铐固定在天花板上。"},
 /*MANACLE_BL*/                 {G_CHAIN_BOTTOM_LEFT,   &gray,      0,                  20, 0,  0,0,0,                                      0,  NO_LIGHT,       0, 0,                                                                                               "铁镣铐 (an iron manacle)",      "厚重的铁镣铐固定在地板上。"},
 /*MANACLE_T*/                  {G_CHAIN_TOP,           &gray,      0,                  20, 0,  0,0,0,                                      0,  NO_LIGHT,       0, 0,                                                                                               "铁镣铐 (an iron manacle)",      "厚重的铁镣铐固定在墙上。"},
 /*MANACLE_B*/                  {G_CHAIN_BOTTOM,        &gray,      0,                  20, 0,  0,0,0,                                      0,  NO_LIGHT,       0, 0,                                                                                               "铁镣铐 (an iron manacle)",      "厚重的铁镣铐固定在墙上。"},
 /*MANACLE_L*/                  {G_CHAIN_LEFT,          &gray,      0,                  20, 0,  0,0,0,                                      0,  NO_LIGHT,       0, 0,                                                                                               "铁镣铐 (an iron manacle)",      "厚重的铁镣铐固定在墙上。"},
 /*MANACLE_R*/                  {G_CHAIN_RIGHT,         &gray,      0,                  20, 0,  0,0,0,                                      0,  NO_LIGHT,       0, 0,                                                                                               "铁镣铐 (an iron manacle)",      "厚重的铁镣铐固定在墙上。"},
 /*PORTAL_LIGHT*/               {0,                     0,          0,                  1,  0,  0,0,0,                                  10000,  PORTAL_ACTIVATE_LIGHT,(0), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION),                                         "耀眼的光芒 (blinding light)",       "耀眼的光芒自拱门中倾泻而出。"},
 /*GUARDIAN_GLOW*/              {0,                     0,          0,                  100,0,  0,0,0,                                  10000,  GLYPH_LIGHT_BRIGHT,(0), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION),                                            "红光 (a red glow)",           "红光充斥此地。"},

 // fire tiles                  char        fore color              back color        prio ign% [fire,discover,promote]Type     promoteChance   glowLight       flags mechflags                                                                                     description             flavorText
 /*PLAIN_FIRE*/                 {G_FIRE,    &fireForeColor,         0,                  10, 0,  0,0,DF_EMBERS,                            500,  FIRE_LIGHT,     (T_IS_FIRE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT),                "翻腾的火焰 (billowing flames)",     "火焰向上翻腾。"},
 /*BRIMSTONE_FIRE*/             {G_FIRE,    &fireForeColor,         0,                  10, 0,  0,0,0,                                   2500,  BRIMSTONE_FIRE_LIGHT,(T_IS_FIRE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT),           "硫磺火焰 (sulfurous flames)",     "硫磺火焰自不稳定的硫磺床上跃起。"},
 /*FLAMEDANCER_FIRE*/           {G_FIRE,    &fireForeColor,         0,                  10, 0,  0,0,DF_OBSIDIAN,                         5000,  FIRE_LIGHT,     (T_IS_FIRE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT),                "地狱火焰云 (clouds of infernal flame)", "翻腾的地狱火焰啃食着地面。"},
 /*GAS_FIRE*/                   {G_FIRE,    &fireForeColor,         0,                  10, 0,  0,0,0,                                   8000,  FIRE_LIGHT,     (T_IS_FIRE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT),                "一团燃烧的毒气 (a cloud of burning gas)", "燃烧的毒气使空气中充满火焰。"},
 /*GAS_EXPLOSION*/              {G_FIRE,    &yellow,                0,                  10, 0,  0,0,0,                                  10000,  EXPLOSION_LIGHT,(T_IS_FIRE | T_CAUSES_EXPLOSIVE_DAMAGE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT), "剧烈的爆炸 (a violent explosion)", "爆炸的冲击力撞向你。"},
 /*DART_EXPLOSION*/             {G_FIRE,    &white,                 0,                  10, 0,  0,0,0,                                  10000,  INCENDIARY_DART_LIGHT ,(T_IS_FIRE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT),         "一道火光 (a flash of fire)",      "火焰自燃烧飞镖中迸发。"},
 /*ITEM_FIRE*/                  {G_FIRE,    &white,                 0,                  10, 0,  0,0,DF_EMBERS,                           3000,  FIRE_LIGHT,     (T_IS_FIRE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT),                "噼啪作响的火焰 (crackling flames)",     "噼啪作响的火焰自烧焦的物品上升起。"},
 /*CREATURE_FIRE*/              {G_FIRE,    &white,                 0,                  10, 0,  0,0,DF_EMBERS,                           3000,  FIRE_LIGHT,     (T_IS_FIRE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT),                "油腻的火焰 (greasy flames)",        "油腻的火焰自尸体上升起。"},

 // gas layer
 /*POISON_GAS*/                 {' ',       0,                      &poisonGasColor,    35, 100,DF_GAS_FIRE,0,0,                            0,  NO_LIGHT,       (T_IS_FLAMMABLE | T_CAUSES_DAMAGE), (TM_STAND_IN_TILE | TM_GAS_DISSIPATES),                         "一团腐蚀毒气 (a cloud of caustic gas)", "你能感觉到紫色毒气正在啃食你的血肉。"},
 /*CONFUSION_GAS*/              {' ',       0,                      &confusionGasColor, 35, 100,DF_GAS_FIRE,0,0,                            0,  CONFUSION_GAS_LIGHT,(T_IS_FLAMMABLE | T_CAUSES_CONFUSION), (TM_STAND_IN_TILE | TM_GAS_DISSIPATES_QUICKLY),          "一团混乱毒气 (a cloud of confusion gas)", "七彩毒气挠动你的脑海。"},
 /*ROT_GAS*/                    {' ',       0,                      &vomitColor,        35, 100,DF_GAS_FIRE,0,0,                            0,  NO_LIGHT,       (T_IS_FLAMMABLE | T_CAUSES_NAUSEA), (TM_STAND_IN_TILE | TM_GAS_DISSIPATES_QUICKLY),                 "一团腐臭毒雾 (a cloud of putrescence)", "腐肉恶臭扑面而来。"},
 /*STENCH_SMOKE_GAS*/           {' ',       0,                      &vomitColor,        35, 0,  DF_GAS_FIRE,0,0,                            0,  NO_LIGHT,       (T_CAUSES_NAUSEA), (TM_STAND_IN_TILE | TM_GAS_DISSIPATES_QUICKLY),                                  "一团腐臭浓烟 (a cloud of putrid smoke)", "油腻浓烟熏得你剧烈干呕。"},
 /*PARALYSIS_GAS*/              {' ',       0,                      &pink,              35, 100,DF_GAS_FIRE,0,0,                            0,  NO_LIGHT,       (T_IS_FLAMMABLE | T_CAUSES_PARALYSIS), (TM_STAND_IN_TILE | TM_GAS_DISSIPATES_QUICKLY),              "一团麻痹毒气 (a cloud of paralytic gas)", "苍白毒气令你肌肉僵硬。"},
 /*METHANE_GAS*/                {' ',       0,                      &methaneColor,      35, 100,DF_GAS_FIRE,0,DF_EXPLOSION_FIRE,            0,  NO_LIGHT,       (T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_EXPLOSIVE_PROMOTE),                                        "一团爆炸性气体 (a cloud of explosive gas)", "爆炸性沼气弥漫空中。"},
 /*STEAM*/                      {' ',       0,                      &white,             35, 0,  DF_GAS_FIRE,0,0,                            0,  NO_LIGHT,       (T_CAUSES_DAMAGE), (TM_STAND_IN_TILE | TM_GAS_DISSIPATES_QUICKLY),                                  "一团滚烫蒸汽 (a cloud of scalding steam)", "滚烫蒸汽弥漫空中！"},
 /*DARKNESS_CLOUD*/             {' ',       0,                      0,                  35, 0,  DF_GAS_FIRE,0,0,                            0,  DARKNESS_CLOUD_LIGHT,   (0), (TM_STAND_IN_TILE),                                                                    "一团超自然黑暗 (a cloud of supernatural darkness)", "万物皆被超自然黑暗笼罩。"},
 /*HEALING_CLOUD*/              {' ',       0,                      &darkRed,           35, 0,  DF_GAS_FIRE,0,0,                            0,  NO_LIGHT,       (T_CAUSES_HEALING), (TM_STAND_IN_TILE | TM_GAS_DISSIPATES_QUICKLY),                                 "一团治愈孢子 (a cloud of healing spores)", "血wort孢子以治愈之效闻名，弥漫空中。"},

 // bloodwort pods              char        fore color              back color        prio ign% [fire,discover,promote]Type     promoteChance   glowLight       flags mechflags                                                                                     description             flavorText
 /*BLOODFLOWER_STALK*/  {G_BLOODWORT_STALK, &bloodflowerForeColor,&bloodflowerBackColor,10, 20, DF_PLAIN_FIRE,0,DF_BLOODFLOWER_PODS_GROW, 100,  NO_LIGHT,       (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS | T_IS_FLAMMABLE), (TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT), "一株血wort (a bloodwort stalk)", "这株细瘦植物结出的种荚以治愈之效闻名。"},
 /*BLOODFLOWER_POD*/    {G_BLOODWORT_POD,   &bloodflowerPodForeColor,0,                 11, 20, DF_BLOODFLOWER_POD_BURST,0,DF_BLOODFLOWER_POD_BURST, 0,NO_LIGHT,(T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS | T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_PROMOTES_ON_PLAYER_ENTRY | TM_VISUALLY_DISTINCT | TM_INVERT_WHEN_HIGHLIGHTED), "一个血wort种荚 (a bloodwort pod)", "血wort种荚爆开，释放出一团治愈孢子。"},

 // shrine accoutrements
 /*HAVEN_BEDROLL*/              {G_BEDROLL, &black,                 &bedrollBackColor,  57, 50, DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_IS_FLAMMABLE), (TM_VANISHES_UPON_PROMOTION),                                                     "一卷废弃铺盖 (an abandoned bedroll)", "角落里躺着一卷铺盖，已朽烂不堪。"},

 // algae
 /*DEEP_WATER_ALGAE_WELL*/      {G_FLOOR,   &floorForeColor,        &floorBackColor,    95, 0,  DF_PLAIN_FIRE,0,DF_ALGAE_1,               100,  NO_LIGHT,       0, 0,                                                                                               "地面 (the ground)",           ""},
 /*DEEP_WATER_ALGAE_1*/         {G_LIQUID,  &deepWaterForeColor,    &deepWaterBackColor,40, 100,DF_STEAM_ACCUMULATION,0,DF_ALGAE_1,       500,  LUMINESCENT_ALGAE_BLUE_LIGHT,(T_IS_FLAMMABLE | T_IS_DEEP_WATER), (TM_STAND_IN_TILE | TM_EXTINGUISHES_FIRE | TM_ALLOWS_SUBMERGING),  "发光水域 (luminescent waters)",   "藻华令水面泛起漩涡般的微光。"},
 /*DEEP_WATER_ALGAE_2*/         {G_LIQUID,  &deepWaterForeColor,    &deepWaterBackColor,39, 100,DF_STEAM_ACCUMULATION,0,DF_ALGAE_REVERT,  300,  LUMINESCENT_ALGAE_GREEN_LIGHT,(T_IS_FLAMMABLE | T_IS_DEEP_WATER), (TM_STAND_IN_TILE | TM_EXTINGUISHES_FIRE | TM_ALLOWS_SUBMERGING), "发光水域 (luminescent waters)",   "藻华令水面泛起漩涡般的微光。"},

 // ancient spirit terrain
 /*ANCIENT_SPIRIT_VINES*/       {G_VINE,    &lichenColor,           0,                  19, 100,DF_PLAIN_FIRE,0,DF_ANCIENT_SPIRIT_GRASS, 1000,  NO_LIGHT,       (T_ENTANGLES | T_CAUSES_DAMAGE | T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_VISUALLY_DISTINCT | TM_PROMOTES_ON_PLAYER_ENTRY),"荆棘藤蔓 (thorned vines)",       "荆棘藤蔓不安地颤动，沙沙作响。"}, // +tile
 /*ANCIENT_SPIRIT_GRASS*/       {G_GRASS,   &grassColor,            0,                  60, 15, DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_IS_FLAMMABLE), (TM_STAND_IN_TILE),                                                               "一丛青草 (a tuft of grass)",      "茂盛的草丛竟从石地中破土而出。"},

 // Yendor amulet floor tile
 /*AMULET_SWITCH*/              {G_FLOOR,   &floorForeColor,        &floorBackColor,    95, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       0, (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_PROMOTES_ON_ITEM_PICKUP),                         "地面 (the ground)",           ""},

 // commutation device          char        fore color              back color        prio ign% [fire,discover,promote]Type     promoteChance   glowLight       flags mechflags                                                                                     description             flavorText
 /*COMMUTATION_ALTAR*/         {G_ORB_ALTAR,&altarForeColor,       &greenAltarBackColor,17, 0,  0,0,DF_ALTAR_COMMUTE,                       0,  NO_LIGHT,       (T_OBSTRUCTS_SURFACE_EFFECTS), (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_SWAP_ENCHANTS_ACTIVATION | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),    "一座转换祭坛 (a commutation altar)",  "祭坛与其孪生祭坛上的粗陋图纹示意你将物品置于其上。"},
 /*COMMUTATION_ALTAR_INERT*/   {G_ORB_ALTAR,&black,                &greenAltarBackColor,17, 0,  0,0,0,                                      0,  NO_LIGHT,       (T_OBSTRUCTS_SURFACE_EFFECTS), (TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),                         "一座焦黑祭坛 (a scorched altar)",     "祭坛表面布满焦痕，触之却冰凉。"},
 /*PIPE_GLOWING*/               {G_PIPES,   &veryDarkGray,          0,                  45, 0,  DF_PLAIN_FIRE,0,DF_INERT_PIPE,              0,  CONFUSION_GAS_LIGHT, (0), (TM_IS_WIRED | TM_VANISHES_UPON_PROMOTION),                                               "发光玻璃管道 (glowing glass pipes)",  "玻璃管道嵌于地面，散出变幻的柔光。"},
 /*PIPE_INERT*/                 {G_PIPES,   &black,                 0,                  45, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (0), (0),                                                                                           "焦黑玻璃管道 (charred glass pipes)",  "玻璃管道内壁已烧焦。"},

 // resurrection altar
 /*RESURRECTION_ALTAR*/         {G_ALTAR,   &altarForeColor,        &goldAltarBackColor,17, 0,  0,0,DF_ALTAR_RESURRECT,                     0,  CANDLE_LIGHT,   (T_OBSTRUCTS_SURFACE_EFFECTS), (TM_IS_WIRED | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),           "一座复活祭坛 (a resurrection altar)", "亡者之魂环绕着你，或可唤回一位逝去的盟友。"},
 /*RESURRECTION_ALTAR_INERT*/   {G_ALTAR,   &black,                 &goldAltarBackColor,16, 0,  0,0,0,                                      0,  NO_LIGHT,       (T_OBSTRUCTS_SURFACE_EFFECTS), (TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),                         "一座焦黑祭坛 (a scorched altar)",     "祭坛表面布满焦痕，触之却冰凉。"},
 /*MACHINE_TRIGGER_FLOOR_REPEATING*/{0,     0,                      0,                  95, 0,  0,0,0,                                      0,  NO_LIGHT,       (0), (TM_IS_WIRED | TM_PROMOTES_ON_PLAYER_ENTRY),                                                   "地面 (the ground)",           ""},

 // sacrifice altar
 /*SACRIFICE_ALTAR_DORMANT*/  {G_SAC_ALTAR, &altarForeColor,        &altarBackColor,    17, 0,  0,0,DF_SACRIFICE_ALTAR,                     0,  CANDLE_LIGHT,   (T_OBSTRUCTS_SURFACE_EFFECTS), (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT), "一座献祭祭坛 (a sacrificial altar)", "恶魔学符文装饰着这座祭坛。"},
 /*SACRIFICE_ALTAR*/          {G_SAC_ALTAR, &altarForeColor,        &altarBackColor,    17, 0,  0,0,DF_SACRIFICE_COMPLETE,                  0,  CANDLE_LIGHT,   (T_OBSTRUCTS_SURFACE_EFFECTS), (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT | TM_PROMOTES_ON_SACRIFICE_ENTRY), "一座祭品祭坛 (a sacrifice altar)",    "恶魔学符文装饰着这座祭坛。"},
 /*SACRIFICE_LAVA*/             {G_LIQUID,  &fireForeColor,         &lavaBackColor,     40, 0,  DF_OBSIDIAN,0,0,                            0,  LAVA_LIGHT,     (T_LAVA_INSTA_DEATH), (TM_ALLOWS_SUBMERGING | TM_LIST_IN_SIDEBAR),                                  "一座献祭深坑 (a sacrificial pit)",      "焦糊人肉味弥漫在这熔岩坑上。"},
 /*SACRIFICE_CAGE_DORMANT*/     {G_WALL,    &altarBackColor,        &veryDarkGray,      17, 0,  0,0,DF_SACRIFICE_CAGE_ACTIVE,               0,  CANDLE_LIGHT,   (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT),"铁笼 (an iron cage)","笼子纹丝不动。也许附近有办法把它升起来……"},
 /*DEMONIC_STATUE*/             {G_STATUE,  &wallBackColor,         &statueBackColor,   0,  0,  DF_PLAIN_FIRE,0,0,                          0,  DEMONIC_STATUE_LIGHT,   (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS | T_OBSTRUCTS_GAS | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_STAND_IN_TILE),  "一尊恶魔雕像 (a demonic statue)", "一尊狞笑恶魔的黑曜石像耸立室内。"},

 // doorway statues
 /*STATUE_INERT_DOORWAY*/{G_CRACKED_STATUE, &wallBackColor,         &statueBackColor,   0,  0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS | T_OBSTRUCTS_GAS | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_STAND_IN_TILE | TM_CONNECTS_LEVEL),  "一尊破损雕像 (a broken statue)",  "昔日宏伟的雕像如今已面目全非。"},
 /*STATUE_DORMANT_DOORWAY*/     {G_STATUE,  &wallBackColor,         &statueBackColor,   0,  0,  DF_PLAIN_FIRE,0,DF_CRACKING_STATUE,         0,  NO_LIGHT,       (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS | T_OBSTRUCTS_GAS | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_CONNECTS_LEVEL),"大理石雕像 (a marble statue)", "冰冷的大理石雕像历经岁月，依然优雅。"},

 // extensible stone bridge     char        fore color              back color        prio ign% [fire,discover,promote]Type     promoteChance   glowLight       flags mechflags                                                                                     description             flavorText
 /*CHASM_WITH_HIDDEN_BRIDGE*/   {G_CHASM,   &chasmForeColor,        &black,             40, 0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_AUTO_DESCENT), (TM_STAND_IN_TILE),                                                               "深渊 (a chasm)",              "你坠入深渊！"},
 /*CHASM_WITH_HIDDEN_BRIDGE_ACTIVE*/{G_FLOOR,&white,                &chasmEdgeBackColor,40, 0,  DF_PLAIN_FIRE,0,DF_BRIDGE_ACTIVATE,      6000,  NO_LIGHT,       (0), (TM_VANISHES_UPON_PROMOTION),                                                                  "石桥 (a stone bridge)",       "狭窄石桥正向深渊对岸延伸。"},
 /*MACHINE_CHASM_EDGE*/         {G_FLOOR,   &white,                 &chasmEdgeBackColor,80, 0,  DF_PLAIN_FIRE,0,DF_BRIDGE_ACTIVATE_ANNOUNCE,0,  NO_LIGHT,       (0), (TM_IS_WIRED),                                                                                 "深渊边缘 (the brink of a chasm)", "寒风从幽冥深处向上吹来。"},

 // rat trap
 /*RAT_TRAP_WALL_DORMANT*/      {G_WALL,    &wallForeColor,         &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,DF_WALL_CRACK,              0,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED),            "石墙 (a stone wall)",         "粗糙的石墙坚实难撼。"},
 /*RAT_TRAP_WALL_CRACKING*/     {G_WALL,    &wallForeColor,         &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,DF_WALL_SHATTER,          500,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_LIST_IN_SIDEBAR),     "一面开裂石墙 (a cracking wall)",      "裂缝不祥地爬满这面粗糙石墙的底部。"},

 // electric crystals
 /*ELECTRIC_CRYSTAL_OFF*/{G_ELECTRIC_CRYSTAL,&wallCrystalColor,     &graniteBackColor,  0,  0,  DF_PLAIN_FIRE,0,DF_ELECTRIC_CRYSTAL_ON,     0,  NO_LIGHT,       (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS | T_OBSTRUCTS_GAS | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_STAND_IN_TILE | TM_PROMOTES_ON_ELECTRICITY | TM_IS_CIRCUIT_BREAKER | TM_IS_WIRED | TM_LIST_IN_SIDEBAR), "一颗黯淡水晶球 (a darkened crystal globe)", "触碰这颗沉寂的水晶球时，一阵轻微电击令你一惊。"},
 /*ELECTRIC_CRYSTAL_ON*/{G_ELECTRIC_CRYSTAL,&white,                 &wallCrystalColor,  0,  0,  DF_PLAIN_FIRE,0,0,                          0,  CRYSTAL_WALL_LIGHT,(T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS | T_OBSTRUCTS_GAS | T_OBSTRUCTS_SURFACE_EFFECTS), (TM_STAND_IN_TILE | TM_LIST_IN_SIDEBAR), "一颗璀璨水晶球 (a shining crystal globe)", "噼啪作响的光芒自水晶球中流泻而出。"},
 /*TURRET_LEVER*/                {G_LEVER,  &wallForeColor,         &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,DF_TURRET_LEVER,            0,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_PROMOTES_ON_PLAYER_ENTRY | TM_LIST_IN_SIDEBAR | TM_VISUALLY_DISTINCT | TM_INVERT_WHEN_HIGHLIGHTED),"拉杆 (a lever)", "拉杆动了。"},

 // worm tunnels
 /*WORM_TUNNEL_MARKER_DORMANT*/ {0,         0,                      0,                  100,0,  0,0,DF_WORM_TUNNEL_MARKER_ACTIVE,           0,  NO_LIGHT,       (0), (TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED),                                                    "",                     ""},
 /*WORM_TUNNEL_MARKER_ACTIVE*/  {0,         0,                      0,                  100,0,  0,0,DF_GRANITE_CRUMBLES,                -2000,  NO_LIGHT,       (0), (TM_VANISHES_UPON_PROMOTION),                                                                  "粗糙的花岗岩墙 (a rough granite wall)", "花岗岩裂开，碎石以怪异角度向外突起。"},
 /*WORM_TUNNEL_OUTER_WALL*/     {G_WALL,    &wallForeColor,         &wallBackColor,     0,  0,  DF_PLAIN_FIRE,0,DF_WALL_SHATTER,            0,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE | TM_VANISHES_UPON_PROMOTION | TM_IS_WIRED | TM_CONNECTS_LEVEL),"石墙 (a stone wall)", "粗糙的石墙坚实难撼。"},

 // zombie crypt
 /*BRAZIER*/                    {G_FIRE,    &fireForeColor,         &statueBackColor,   0,  0,  DF_PLAIN_FIRE,0,0,                          0,  BURNING_CREATURE_LIGHT, (T_OBSTRUCTS_PASSABILITY | T_OBSTRUCTS_ITEMS | T_IS_FIRE), (TM_STAND_IN_TILE | TM_LIST_IN_SIDEBAR),"一座祭仪火盆 (a ceremonial brazier)",      "古老的火盆中，深红火焰闷燃不熄。"},

 // goblin warren               char        fore color              back color        prio ign% [fire,discover,promote]Type     promoteChance   glowLight       flags mechflags                                                                                     description             flavorText
 /*MUD_FLOOR*/                  {G_FLOOR,   &mudBackColor,          &refuseBackColor,   85, 0,  DF_STENCH_SMOLDER,0,0,                      0,  NO_LIGHT,       (T_IS_FLAMMABLE), (TM_VANISHES_UPON_PROMOTION),                                                     "泥地 (the mud floor)",        "腐烂的动物残骸碾入泥地，恶臭难当。"},
 /*MUD_WALL*/                   {G_WALL,    &mudWallForeColor,      &mudWallBackColor,  0,  0,  DF_PLAIN_FIRE,0,0,                          0,  NO_LIGHT,       (T_OBSTRUCTS_EVERYTHING), (TM_STAND_IN_TILE),                                                       "一面覆泥石墙 (a mud-covered wall)",   "一层恶臭的黏土与粪便糊满墙面。"},
 /*MUD_DOORWAY*/                {G_DOORWAY, &mudWallForeColor,      &refuseBackColor,   25, 50, DF_EMBERS,0,0,                              0,  NO_LIGHT,       (T_OBSTRUCTS_VISION | T_OBSTRUCTS_GAS | T_IS_FLAMMABLE), (TM_STAND_IN_TILE | TM_VISUALLY_DISTINCT), "悬挂的兽皮 (hanging animal skins)", "你拨开悬于门槛的兽皮，穿行而过。"},
};

unsigned long terrainFlags(pos p) {
    return (
        tileCatalog[pmapAt(p)->layers[DUNGEON]].flags
        | tileCatalog[pmapAt(p)->layers[LIQUID]].flags
        | tileCatalog[pmapAt(p)->layers[SURFACE]].flags
        | tileCatalog[pmapAt(p)->layers[GAS]].flags
    );
}

unsigned long terrainMechFlags(pos loc) {
    return (
        tileCatalog[pmapAt(loc)->layers[DUNGEON]].mechFlags
        | tileCatalog[pmapAt(loc)->layers[LIQUID]].mechFlags
        | tileCatalog[pmapAt(loc)->layers[SURFACE]].mechFlags
        | tileCatalog[pmapAt(loc)->layers[GAS]].mechFlags
    );
}


// Features in the gas layer use the startprob as volume, ignore probdecr, and spawn in only a single point.
// Intercepts and slopes are in units of 0.01.
// This cannot be const, since messageDisplayed is set
dungeonFeature dungeonFeatureCatalog[NUMBER_DUNGEON_FEATURES] = {
    // tileType                 layer       start   decr    fl  txt  flare   fCol fRad  propTerrain subseqDF
    {0}, // nothing
    {GRANITE,                   DUNGEON,    80,     70,     DFF_CLEAR_OTHER_TERRAIN},
    {CRYSTAL_WALL,              DUNGEON,    200,    50,     DFF_CLEAR_OTHER_TERRAIN},
    {LUMINESCENT_FUNGUS,        SURFACE,    60,     8,      DFF_BLOCKED_BY_OTHER_LAYERS},
    {GRASS,                     SURFACE,    75,     5,      DFF_BLOCKED_BY_OTHER_LAYERS},
    {DEAD_GRASS,                SURFACE,    75,     5,      DFF_BLOCKED_BY_OTHER_LAYERS,    "", 0,  0,  0,      0,          DF_DEAD_FOLIAGE},
    {BONES,                     SURFACE,    75,     23,     0},
    {RUBBLE,                    SURFACE,    45,     23,     0},
    {FOLIAGE,                   SURFACE,    100,    33,     (DFF_BLOCKED_BY_OTHER_LAYERS)},
    {FUNGUS_FOREST,             SURFACE,    100,    45,     (DFF_BLOCKED_BY_OTHER_LAYERS)},
    {DEAD_FOLIAGE,              SURFACE,    50,     30,     (DFF_BLOCKED_BY_OTHER_LAYERS)},

    // misc. liquids
    {SUNLIGHT_POOL,             LIQUID,     65,     6,      0},
    {DARKNESS_PATCH,            LIQUID,     65,     11,     0},

    // Dungeon features spawned during gameplay:

    // revealed secrets
    {DOOR,                      DUNGEON,    0,      0,      0, "", GENERIC_FLASH_LIGHT},
    {GAS_TRAP_POISON,           DUNGEON,    0,      0,      0, "", GENERIC_FLASH_LIGHT},
    {GAS_TRAP_PARALYSIS,        DUNGEON,    0,      0,      0, "", GENERIC_FLASH_LIGHT},
    {CHASM_EDGE,                LIQUID,     100,    100,    0, "", GENERIC_FLASH_LIGHT},
    {TRAP_DOOR,                 LIQUID,     0,      0,      DFF_CLEAR_OTHER_TERRAIN, "", GENERIC_FLASH_LIGHT, 0, 0, 0, DF_SHOW_TRAPDOOR_HALO},
    {GAS_TRAP_CONFUSION,        DUNGEON,    0,      0,      0, "", GENERIC_FLASH_LIGHT},
    {FLAMETHROWER,              DUNGEON,    0,      0,      0, "", GENERIC_FLASH_LIGHT},
    {FLOOD_TRAP,                DUNGEON,    0,      0,      0, "", GENERIC_FLASH_LIGHT},
    {NET_TRAP,                  DUNGEON,    0,      0,      0, "", GENERIC_FLASH_LIGHT},
    {ALARM_TRAP,                DUNGEON,    0,      0,      0, "", GENERIC_FLASH_LIGHT},

    // bloods
    // Start probability is actually a percentage for bloods.
    // Base probability is 15 + (damage * 2/3), and then take the given percentage of that.
    // If it's a gas, we multiply the base by an additional 100.
    // Thus to get a starting gas volume of a poison potion (1000), with a hit for 10 damage, use a starting probability of 48.
    {RED_BLOOD,                 SURFACE,    100,    25,     0},
    {GREEN_BLOOD,               SURFACE,    100,    25,     0},
    {PURPLE_BLOOD,              SURFACE,    100,    25,     0},
    {WORM_BLOOD,                SURFACE,    100,    25,     0},
    {ACID_SPLATTER,             SURFACE,    200,    25,     0},
    {ASH,                       SURFACE,    50,     25,     0},
    {EMBERS,                    SURFACE,    125,    25,     0},
    {ECTOPLASM,                 SURFACE,    110,    25,     0},
    {RUBBLE,                    SURFACE,    33,     25,     0},
    {ROT_GAS,                   GAS,        12,     0,      0},

    // monster effects
    {VOMIT,                     SURFACE,    30,     10,     0},
    {POISON_GAS,                GAS,        2000,   0,      0},
    {GAS_EXPLOSION,             SURFACE,    350,    100,    0,  "", EXPLOSION_FLARE_LIGHT},
    {RED_BLOOD,                 SURFACE,    150,    30,     0},
    {FLAMEDANCER_FIRE,          SURFACE,    200,    75,     0},

    // mutation effects
    {GAS_EXPLOSION,             SURFACE,    350,    100,    0,  "尸体以骇人的威力炸开！", EXPLOSION_FLARE_LIGHT},
    {LICHEN,                    SURFACE,    70,     60,     0,  "毒孢子自尸体中迸发！"},

    // misc
    {NOTHING,                   GAS,        0,      0,      DFF_EVACUATE_CREATURES_FIRST},
    {ROT_GAS,                   GAS,        15,     0,      0},
    {STEAM,                     GAS,        325,    0,      0},
    {STEAM,                     GAS,        15,     0,      0},
    {METHANE_GAS,               GAS,        2,      0,      0},
    {EMBERS,                    SURFACE,    0,      0,      0},
    {URINE,                     SURFACE,    65,     25,     0},
    {UNICORN_POOP,              SURFACE,    65,     40,     0},
    {PUDDLE,                    SURFACE,    13,     25,     0},
    {ASH,                       SURFACE,    0,      0,      0},
    {ECTOPLASM,                 SURFACE,    0,      0,      0},
    {FORCEFIELD,                SURFACE,    100,    50,     0},
    {FORCEFIELD_MELT,           SURFACE,    0,      0,      0},
    {SACRED_GLYPH,              SURFACE,    100,    100,    0,  "", EMPOWERMENT_LIGHT},
    {LICHEN,                    SURFACE,    2,      100,    (DFF_BLOCKED_BY_OTHER_LAYERS)}, // Lichen won't spread through lava.
    {RUBBLE,                    SURFACE,    45,     23,     (DFF_ACTIVATE_DORMANT_MONSTER)},
    {RUBBLE,                    SURFACE,    0,      0,      (DFF_ACTIVATE_DORMANT_MONSTER)},

    {SPIDERWEB,                 SURFACE,    15,     12,     0},
    {SPIDERWEB,                 SURFACE,    100,    39,     0},

    {ANCIENT_SPIRIT_VINES,      SURFACE,    75,     70,     0},
    {ANCIENT_SPIRIT_GRASS,      SURFACE,    50,     47,     0},

    // foliage
    {TRAMPLED_FOLIAGE,          SURFACE,    0,      0,      0},
    {DEAD_GRASS,                SURFACE,    75,     75,     0},
    {FOLIAGE,                   SURFACE,    0,      0,      (DFF_BLOCKED_BY_OTHER_LAYERS)},
    {TRAMPLED_FUNGUS_FOREST,    SURFACE,    0,      0,      0},
    {FUNGUS_FOREST,             SURFACE,    0,      0,      (DFF_BLOCKED_BY_OTHER_LAYERS)},

    // brimstone
    {ACTIVE_BRIMSTONE,          LIQUID,     0,      0,      0},
    {INERT_BRIMSTONE,           LIQUID,     0,      0,      0,  "", 0,  0,  0,      0,          DF_BRIMSTONE_FIRE},

    // bloodwort
    {BLOODFLOWER_POD,           SURFACE,    60,     60,     DFF_EVACUATE_CREATURES_FIRST},
    {BLOODFLOWER_POD,           SURFACE,    10,     10,     DFF_EVACUATE_CREATURES_FIRST},
    {HEALING_CLOUD,             GAS,        350,    0,      0},

    // dewars
    {POISON_GAS,                GAS,        20000,  0,      0, "杜瓦瓶碎裂，加压腐蚀毒气喷涌而出！", 0, &poisonGasColor, 4, 0, DF_DEWAR_GLASS},
    {CONFUSION_GAS,             GAS,        20000,  0,      0, "杜瓦瓶碎裂，加压混乱毒气喷涌而出！", 0, &confusionGasColor, 4, 0, DF_DEWAR_GLASS},
    {PARALYSIS_GAS,             GAS,        20000,  0,      0, "杜瓦瓶碎裂，加压麻痹毒气喷涌而出！", 0, &pink, 4, 0, DF_DEWAR_GLASS},
    {METHANE_GAS,               GAS,        20000,  0,      0, "杜瓦瓶碎裂，加压甲烷喷涌而出！", 0, &methaneColor, 4, 0, DF_DEWAR_GLASS},
    {BROKEN_GLASS,              SURFACE,    100,    70,     0},
    {CARPET,                    DUNGEON,    120,    20,     0},

    // algae
    {DEEP_WATER_ALGAE_WELL,     DUNGEON,    0,      0,      DFF_SUPERPRIORITY},
    {DEEP_WATER_ALGAE_1,        LIQUID,     50,     100,    0,  "", 0,  0,   0,     DEEP_WATER, DF_ALGAE_2},
    {DEEP_WATER_ALGAE_2,        LIQUID,     0,      0,      0},
    {DEEP_WATER,                LIQUID,     0,      0,      DFF_SUPERPRIORITY},

    // doors, item cages, altars, glyphs, guardians -- reusable machine components
    {OPEN_DOOR,                 DUNGEON,    0,      0,      0},
    {DOOR,                      DUNGEON,    0,      0,      0},
    {OPEN_IRON_DOOR_INERT,      DUNGEON,    0,      0,      0,  "", GENERIC_FLASH_LIGHT},
    {ALTAR_CAGE_OPEN,           DUNGEON,    0,      0,      0,  "笼子在你走近时自祭坛上升起。", GENERIC_FLASH_LIGHT},
    {ALTAR_CAGE_CLOSED,         DUNGEON,    0,      0,      (DFF_EVACUATE_CREATURES_FIRST), "笼子落下，罩住祭坛。", GENERIC_FLASH_LIGHT},
    {ALTAR_INERT,               DUNGEON,    0,      0,      0},
    {FLOOR_FLOODABLE,           DUNGEON,    0,      0,      0,  "祭坛伴着碾磨声缩入地下。", GENERIC_FLASH_LIGHT},
    {PORTAL_LIGHT,              SURFACE,    0,      0,      (DFF_EVACUATE_CREATURES_FIRST | DFF_ACTIVATE_DORMANT_MONSTER), "拱门闪过一道光，你瞥见了另一个世界！"},
    {MACHINE_GLYPH_INACTIVE,    DUNGEON,    0,      0,      0},
    {MACHINE_GLYPH,             DUNGEON,    0,      0,      0},
    {GUARDIAN_GLOW,             SURFACE,    0,      0,      0,  ""},
    {GUARDIAN_GLOW,             SURFACE,    0,      0,      0,  "脚下的符文亮起，守卫向前迈出一步！"},
    {GUARDIAN_GLOW,             SURFACE,    0,      0,      0,  "镜像图腾闪过一道光，映出你脚下符文的红光。"},
    {MACHINE_GLYPH,             DUNGEON,    200,    95,     DFF_BLOCKED_BY_OTHER_LAYERS},
    {WALL_LEVER,                DUNGEON,    0,      0,      0,  "你发现墙上一块松动的石头后藏着一根拉杆。", GENERIC_FLASH_LIGHT},
    {WALL_LEVER_PULLED,         DUNGEON,    0,      0,      0},
    {WALL_LEVER_HIDDEN,         DUNGEON,    0,      0,      0},

    {BRIDGE_FALLING,            LIQUID,     200,    100,    0, "", 0, 0, 0, BRIDGE},
    {CHASM,                     LIQUID,     0,      0,      0, "", GENERIC_FLASH_LIGHT, 0, 0, 0, DF_BRIDGE_FALL_PREP},

    // fire
    {PLAIN_FIRE,                SURFACE,    0,      0,      0},
    {GAS_FIRE,                  SURFACE,    0,      0,      0},
    {GAS_EXPLOSION,             SURFACE,    60,     17,     0},
    {DART_EXPLOSION,            SURFACE,    0,      0,      0},
    {BRIMSTONE_FIRE,            SURFACE,    0,      0,      0},
    {0,                         0,          0,      0,      0,  "绳桥被高温烧断，坠入深渊！", FALLEN_TORCH_FLASH_LIGHT,    0,  0,      0,      DF_BRIDGE_FALL},
    {PLAIN_FIRE,                SURFACE,    100,    37,     0},
    {EMBERS,                    SURFACE,    0,      0,      0},
    {EMBERS,                    SURFACE,    100,    94,     0},
    {OBSIDIAN,                  SURFACE,    0,      0,      DFF_CLEAR_LOWER_PRIORITY_TERRAIN},
    {ITEM_FIRE,                 SURFACE,    0,      0,      0,  "", FALLEN_TORCH_FLASH_LIGHT},
    {CREATURE_FIRE,             SURFACE,    0,      0,      0,  "", FALLEN_TORCH_FLASH_LIGHT},

    {FLOOD_WATER_SHALLOW,       SURFACE,    225,    37,     0,  "", 0,  0,  0,      0,          DF_FLOOD_2},
    {FLOOD_WATER_DEEP,          SURFACE,    175,    37,     0,  "水自地面细不可见的孔洞涌出，淹没了这片区域。"},
    {FLOOD_WATER_SHALLOW,       SURFACE,    10,     25,     0},
    {HOLE,                      SURFACE,    200,    100,    0},
    {HOLE_EDGE,                 SURFACE,    0,      0,      0},

    // gas trap effects
    {POISON_GAS,                GAS,        1000,   0,      0,  "一团腐蚀毒气自地面喷涌而上！"},
    {CONFUSION_GAS,             GAS,        300,    0,      0,  "一团闪烁的混乱毒气自地面喷涌而上！"},
    {NETTING,                   SURFACE,    300,    90,     0,  "一张网自天花板落下！"},
    {0,                         0,          0,      0,      DFF_AGGRAVATES_MONSTERS, "尖锐的尖啸回荡在附近房间！", 0, 0, DCOLS/2},
    {METHANE_GAS,               GAS,        10000,  0,      0}, // debugging toy

    // potions
    {POISON_GAS,                GAS,        1000,   0,      0,  "", 0,  &poisonGasColor,4},
    {PARALYSIS_GAS,             GAS,        1000,   0,      0,  "", 0,  &pink,4},
    {CONFUSION_GAS,             GAS,        1000,   0,      0,  "", 0,  &confusionGasColor, 4},
    {PLAIN_FIRE,                SURFACE,    100,    37,     0,  "", EXPLOSION_FLARE_LIGHT},
    {DARKNESS_CLOUD,            GAS,        200,    0,      0},
    {HOLE_EDGE,                 SURFACE,    300,    100,    0,  "", 0,  &darkBlue,3,0,          DF_HOLE_2},
    {LICHEN,                    SURFACE,    70,     60,     0},

    // other items
    {PLAIN_FIRE,                SURFACE,    100,    45,     0,  "", 0,  &yellow,3},

    // machine components

    // commutation altars
    {COMMUTATION_ALTAR_INERT,   DUNGEON,    0,      0,      0,  "两座祭坛上的物品闪耀出夺目光芒！", SCROLL_ENCHANTMENT_LIGHT},
    {PIPE_GLOWING,              SURFACE,    90,     60,     0},
    {PIPE_INERT,                SURFACE,    0,      0,      0,  "", SCROLL_ENCHANTMENT_LIGHT},

    // resurrection altars
    {RESURRECTION_ALTAR_INERT,  DUNGEON,    0,      0,      DFF_RESURRECT_ALLY, "一位老友自圣光中现身！", EMPOWERMENT_LIGHT},
    {MACHINE_TRIGGER_FLOOR_REPEATING, LIQUID, 300,  100,    DFF_SUPERPRIORITY, "", 0, 0, 0, CARPET},

    // sacrifice altars
    {SACRIFICE_ALTAR,           DUNGEON,    0,      0,      0,  "恶魔低语着它的要求：“把标记好的祭品带来给我！”"},
    {SACRIFICE_LAVA,            DUNGEON,    0,      0,      0,  "恶魔的狂笑回荡室内，祭坛向下沉去！"},
    {ALTAR_CAGE_RETRACTABLE,    DUNGEON,    0,      0,      0},

    // coffin bursts open to reveal vampire:
    {COFFIN_OPEN,               DUNGEON,    0,      0,      DFF_ACTIVATE_DORMANT_MONSTER,   "棺盖开启，一道黑影起身！", 0, &darkGray, 3},
    {PLAIN_FIRE,                SURFACE,    0,      0,      DFF_ACTIVATE_DORMANT_MONSTER,   "火焰开始舔舐棺木，棺中之物破棺而出！", 0, 0, 0, 0, DF_EMBERS_PATCH},
    {MACHINE_TRIGGER_FLOOR,     DUNGEON,    200,    100,    0},

    // throwing tutorial:
    {ALTAR_INERT,               DUNGEON,    0,      0,      0,  "笼子自祭坛上升起。", GENERIC_FLASH_LIGHT},
    {TRAP_DOOR,                 LIQUID,     225,    100,    (DFF_CLEAR_OTHER_TERRAIN | DFF_SUBSEQ_EVERYWHERE), "", 0, 0, 0, 0, DF_SHOW_TRAPDOOR_HALO},
    {MACHINE_PRESSURE_PLATE_USED,DUNGEON,   0,      0,      0},

    // rat trap:
    {RAT_TRAP_WALL_CRACKING,    DUNGEON,    0,      0,      0,  "抓挠声自附近墙内传来！", 0, 0, 0, 0, DF_RUBBLE},

    // wooden barricade at entrance:
    {PLAIN_FIRE,                SURFACE,    0,      0,      0,  "火焰迅速吞没了木栅栏。"},

    // wooden barricade around altar:
    {WOODEN_BARRICADE,          DUNGEON,    220,    100,    (DFF_TREAT_AS_BLOCKING | DFF_SUBSEQ_EVERYWHERE), "", 0, 0, 0, 0, DF_SMALL_DEAD_GRASS},

    // shallow water flood machine:
    {MACHINE_FLOOD_WATER_SPREADING, LIQUID, 0,      0,      0,  "你听见一声沉重的咔嗒，附近的水开始淹没这片区域！"},
    {SHALLOW_WATER,             LIQUID,     0,      0,      0},
    {MACHINE_FLOOD_WATER_SPREADING,LIQUID,  100,    100,    0,  "", 0,  0,  0,      FLOOR_FLOODABLE,            DF_SHALLOW_WATER},
    {MACHINE_FLOOD_WATER_DORMANT,LIQUID,    250,    100,    (DFF_TREAT_AS_BLOCKING), "", 0, 0, 0, 0,            DF_SPREADABLE_DEEP_WATER_POOL},
    {DEEP_WATER,                LIQUID,     90,     100,    (DFF_CLEAR_OTHER_TERRAIN | DFF_PERMIT_BLOCKING)},

    // unstable floor machine:
    {MACHINE_COLLAPSE_EDGE_SPREADING,LIQUID,0,      0,      0,  "你听见低沉的隆隆声，地面开始塌陷！"},
    {CHASM,                     LIQUID,     0,      0,      DFF_CLEAR_OTHER_TERRAIN, "", 0, 0, 0, 0, DF_SHOW_TRAPDOOR_HALO},
    {MACHINE_COLLAPSE_EDGE_SPREADING,LIQUID,100,    100,    0,  "", 0,  0,  0,  FLOOR_FLOODABLE,    DF_COLLAPSE},
    {MACHINE_COLLAPSE_EDGE_DORMANT,LIQUID,  0,      0,      0},

    // levitation bridge machine:
    {CHASM_WITH_HIDDEN_BRIDGE_ACTIVE,LIQUID,100,    100,    0,  "", 0, 0,  0,  CHASM_WITH_HIDDEN_BRIDGE,  DF_BRIDGE_APPEARS},
    {CHASM_WITH_HIDDEN_BRIDGE_ACTIVE,LIQUID,100,    100,    0,  "一座石桥伴着碾磨声自地面伸出。", 0, 0,  0,  CHASM_WITH_HIDDEN_BRIDGE,  DF_BRIDGE_APPEARS},
    {STONE_BRIDGE,              LIQUID,     0,      0,      0},
    {MACHINE_CHASM_EDGE,        LIQUID,     100,    100,    0},

    // retracting lava pool:
    {LAVA_RETRACTABLE,          LIQUID,     100,    100,    0,  "", 0, 0,  0,  LAVA},
    {LAVA_RETRACTING,           LIQUID,     0,      0,      0,  "嘶嘶声弥漫空中，熔岩开始冷却。"},
    {OBSIDIAN,                  SURFACE,    0,      0,      0,  "", 0,  0,  0,      0,          DF_STEAM_ACCUMULATION},

    // hidden poison vent machine:
    {MACHINE_POISON_GAS_VENT_DORMANT,DUNGEON,0,     0,      0,  "你发现地板裂缝中藏着一个未启动的毒气孔。", GENERIC_FLASH_LIGHT},
    {MACHINE_POISON_GAS_VENT,   DUNGEON,    0,      0,      0,  "致命紫气开始自地板暗孔中弥漫而出！"},
    {PORTCULLIS_CLOSED,         DUNGEON,    0,      0,      DFF_EVACUATE_CREATURES_FIRST,   "伴着沉重的机械声，一道铁闸自天花板落下！", GENERIC_FLASH_LIGHT},
    {PORTCULLIS_DORMANT,        DUNGEON,    0,      0,      0,  "铁闸缓缓自地面升入天花板的凹槽。", GENERIC_FLASH_LIGHT},
    {POISON_GAS,                GAS,        25,     0,      0},

    // hidden methane vent machine:
    {MACHINE_METHANE_VENT_DORMANT,DUNGEON,0,        0,      0,  "你发现地板裂缝中藏着一个未启动的毒气孔。", GENERIC_FLASH_LIGHT},
    {MACHINE_METHANE_VENT,      DUNGEON,    0,      0,      0,  "爆炸性甲烷开始自地板暗孔中弥漫而出！", 0, 0, 0, 0, DF_VENT_SPEW_METHANE},
    {METHANE_GAS,               GAS,        60,     0,      0},
    {PILOT_LIGHT,               DUNGEON,    0,      0,      0,  "一支火炬自支架坠落，在地上噼啪作响。", FALLEN_TORCH_FLASH_LIGHT},

    // paralysis trap:
    {MACHINE_PARALYSIS_VENT,    DUNGEON,    0,      0,      0,  "你发现地板裂缝中藏着一个未启动的毒气孔。", GENERIC_FLASH_LIGHT},
    {PARALYSIS_GAS,             GAS,        350,    0,      0,  "麻痹毒气自地板暗孔喷涌而上！", 0, 0, 0, 0, DF_REVEAL_PARALYSIS_VENT_SILENTLY},
    {MACHINE_PARALYSIS_VENT,    DUNGEON,    0,      0,      0},

    // thematic dungeon:
    {RED_BLOOD,                 SURFACE,    75,     25,     0},

    // statuary:
    {STATUE_CRACKING,           DUNGEON,    0,      0,      0,  "裂缝开始爬满雕像的大理石表面！", 0, 0, 0, 0, DF_RUBBLE},
    {RUBBLE,                    SURFACE,    120,    100,    DFF_ACTIVATE_DORMANT_MONSTER,   "雕像碎裂！", 0, &darkGray, 3, 0, DF_RUBBLE},

    // hidden turrets:
    {WALL,                      DUNGEON,    0,      0,      DFF_ACTIVATE_DORMANT_MONSTER,   "你听见一声咔嗒，墙中石块移开，露出炮塔！", 0, 0, 0, 0, DF_RUBBLE},

    // worm tunnels:
    {WORM_TUNNEL_MARKER_DORMANT,LIQUID,     5,      5,      0,  "", 0,  0,  GRANITE},
    {WORM_TUNNEL_MARKER_ACTIVE, LIQUID,     0,      0,      0},
    {FLOOR,                     DUNGEON,    0,      0,      (DFF_SUPERPRIORITY | DFF_ACTIVATE_DORMANT_MONSTER),  "", 0, 0,  0,  0,  DF_TUNNELIZE},

    // haunted room:
    {DARK_FLOOR_DARKENING,      DUNGEON,    0,      0,      0,  "室内灯光闪烁，你感到空气中一阵寒意。"},
    {DARK_FLOOR,                DUNGEON,    0,      0,      DFF_ACTIVATE_DORMANT_MONSTER,   "", 0, 0, 0, 0, DF_ECTOPLASM_DROPLET},
    {HAUNTED_TORCH_TRANSITIONING,DUNGEON,   0,      0,      0},
    {HAUNTED_TORCH,             DUNGEON,    0,      0,      0},

    // mud pit:
    {MACHINE_MUD_DORMANT,       LIQUID,     100,    100,    0},
    {MUD,                       LIQUID,     0,      0,      DFF_ACTIVATE_DORMANT_MONSTER,   "沼泽对面，气泡不祥地自泥中升起。"},

    // electric crystals:
    {ELECTRIC_CRYSTAL_ON,       DUNGEON,    0,      0,      0, "水晶吸收了电流，开始发光。", CHARGE_FLASH_LIGHT},
    {WALL,                      DUNGEON,    0,      0,      DFF_ACTIVATE_DORMANT_MONSTER,   "拉杆上方的墙移开，露出一座电火花炮塔！"},

    // idyll:
    {SHALLOW_WATER,             LIQUID,     150,    100,    (DFF_PERMIT_BLOCKING)},
    {DEEP_WATER,                LIQUID,     90,     100,    (DFF_TREAT_AS_BLOCKING | DFF_CLEAR_OTHER_TERRAIN | DFF_SUBSEQ_EVERYWHERE), "", 0, 0, 0, 0, DF_SHALLOW_WATER_POOL},

    // swamp:
    {SHALLOW_WATER,             LIQUID,     30,     100,    0},
    {GRAY_FUNGUS,               SURFACE,    80,     50,     0,  "", 0, 0, 0, 0, DF_SWAMP_MUD},
    {MUD,                       LIQUID,     75,     5,      0,  "", 0, 0, 0, 0, DF_SWAMP_WATER},

    // camp:
    {HAY,                       SURFACE,    90,     87,     0},
    {JUNK,                      SURFACE,    20,     20,     0},

    // remnants:
    {CARPET,                    DUNGEON,    110,    20,     DFF_SUBSEQ_EVERYWHERE,  "", 0, 0, 0, 0, DF_REMNANT_ASH},
    {BURNED_CARPET,             SURFACE,    120,    100,    0},

    // chasm catwalk:
    {CHASM,                     LIQUID,     0,      0,      DFF_CLEAR_OTHER_TERRAIN, "", 0, 0, 0, 0, DF_SHOW_TRAPDOOR_HALO},
    {STONE_BRIDGE,              LIQUID,     0,      0,      DFF_CLEAR_OTHER_TERRAIN},

    // lake catwalk:
    {DEEP_WATER,                LIQUID,     0,      0,      DFF_CLEAR_OTHER_TERRAIN, "", 0, 0, 0, 0, DF_LAKE_HALO},
    {SHALLOW_WATER,             LIQUID,     160,    100,    0},

    // worms pop out of walls:
    {RUBBLE,                    SURFACE,    120,    100,    DFF_ACTIVATE_DORMANT_MONSTER,   "附近的墙炸开，碎石如雨飞溅！", 0, &darkGray, 3, 0, DF_RUBBLE},

    // monster cages open:
    {MONSTER_CAGE_OPEN,         DUNGEON,    0,      0,      0},

    // goblin warren:
    {STENCH_SMOKE_GAS,          GAS,        50,     0,      0, "", 0, 0, 0, 0, DF_PLAIN_FIRE},
    {STENCH_SMOKE_GAS,          GAS,        50,     0,      0, "", 0, 0, 0, 0, DF_EMBERS},
};

const dungeonProfile dungeonProfileCatalog[NUMBER_DUNGEON_PROFILES] = {
    // Room frequencies:
    //      0. Cross room
    //      1. Small symmetrical cross room
    //      2. Small room
    //      3. Circular room
    //      4. Chunky room
    //      5. Cave
    //      6. Cavern (the kind that fills a level)
    //      7. Entrance room (the big upside-down T room at the start of depth 1)

    // Room frequencies
    // 0    1   2   3   4   5   6   7   Corridor chance
    {{2,    1,  1,  1,  7,  1,  0,  0}, 10},    // Basic dungeon generation (further adjusted by depth)
    {{10,   0,  0,  3,  7,  10, 10, 0}, 0},     // First room for basic dungeon generation (further adjusted by depth)

    {{0,    0,  1,  0,  0,  0,  0,  0}, 0},     // Goblin warrens
    {{0,    5,  0,  1,  0,  0,  0,  0}, 0},     // Sentinel sanctuaries
};

// radius is in units of 0.01
const lightSource lightCatalog[NUMBER_LIGHT_KINDS] = {
    //color                 radius range            fade%   passThroughCreatures
    {0},                                                                // NO_LIGHT
    {&minersLightColor,     {0, 0, 1},              35,     true},      // miners light
    {&fireBoltColor,        {300, 400, 1},          0,      false},     // burning creature light
    {&wispLightColor,       {400, 800, 1},          0,      false},     // will-o'-the-wisp light
    {&fireBoltColor,        {300, 400, 1},          0,      false},     // salamander glow
    {&pink,                 {600, 600, 1},          0,      true},      // imp light
    {&pixieColor,           {400, 600, 1},          50,     false},     // pixie light
    {&lichLightColor,       {1500, 1500, 1},        0,      false},     // lich light
    {&flamedancerCoronaColor,{1000, 2000, 1},       0,      false},     // flamedancer light
    {&sentinelLightColor,   {300, 500, 1},          0,      false},     // sentinel light
    {&unicornLightColor,    {300, 400, 1},          0,      false},     // unicorn light
    {&ifritLightColor,      {300, 600, 1},          0,      false},     // ifrit light
    {&fireBoltColor,        {400, 600, 1},          0,      false},     // phoenix light
    {&fireBoltColor,        {150, 300, 1},          0,      false},     // phoenix egg light
    {&yendorLightColor,     {1500, 1500, 1},        0,      false},     // Yendorian light
    {&spectralBladeLightColor,{350, 350, 1},        0,      false},     // spectral blades
    {&summonedImageLightColor,{350, 350, 1},        0,      false},     // weapon images
    {&lightningColor,       {250, 250, 1},          35,     false},     // lightning turret light
    {&explosiveAuraColor,   {150, 200, 1},          0,      true},      // explosive bloat light
    {&lightningColor,       {300, 300, 1},          0,      false},     // bolt glow
    {&telepathyColor,       {200, 200, 1},          0,      true},      // telepathy light
    {&sacrificeTargetColor, {250, 250, 1},          0,      true},      // sacrifice doom light

    // flares:
    {&scrollProtectionColor,{600, 600, 1},          0,      true},      // scroll of protection flare
    {&scrollEnchantmentColor,{600, 600, 1},         0,      true},      // scroll of enchantment flare
    {&potionStrengthColor,  {600, 600, 1},          0,      true},      // potion of strength flare
    {&empowermentFlashColor,{600, 600, 1},          0,      true},      // empowerment flare
    {&genericFlashColor,    {300, 300, 1},          0,      true},      // generic flash flare
    {&fireFlashColor,       {800, 800, 1},          0,      false},     // fallen torch flare
    {&summoningFlashColor,  {600, 600, 1},          0,      true},      // summoning flare
    {&explosionFlareColor,  {5000, 5000, 1},        0,      true},      // explosion (explosive bloat or incineration potion)
    {&quietusFlashColor,    {300, 300, 1},          0,      true},      // quietus activation flare
    {&slayingFlashColor,    {300, 300, 1},          0,      true},      // slaying activation flare
    {&lightningColor,       {800, 800, 1},          0,      false},     // electric crystal activates

    // glowing terrain:
    {&torchLightColor,      {1000, 1000, 1},        50,     false},     // torch
    {&lavaLightColor,       {300, 300, 1},          50,     false},     // lava
    {&sunLightColor,        {200, 200, 1},          25,     true},      // sunlight
    {&darknessPatchColor,   {400, 400, 1},          0,      true},      // darkness patch
    {&fungusLightColor,     {300, 300, 1},          50,     false},     // luminescent fungus
    {&fungusForestLightColor,{500, 500, 1},         0,      false},     // luminescent forest
    {&algaeBlueLightColor,  {300, 300, 1},          0,      false},     // luminescent algae blue
    {&algaeGreenLightColor, {300, 300, 1},          0,      false},     // luminescent algae green
    {&ectoplasmColor,       {200, 200, 1},          50,     false},     // ectoplasm
    {&unicornLightColor,    {200, 200, 1},          0,      false},     // unicorn poop light
    {&lavaLightColor,       {200, 200, 1},          50,     false},     // embers
    {&lavaLightColor,       {500, 1000, 1},         0,      false},     // fire
    {&lavaLightColor,       {200, 300, 1},          0,      false},     // brimstone fire
    {&explosionColor,       {DCOLS*100,DCOLS*100,1},100,    false},     // explosions
    {&dartFlashColor,       {15*100,15*100,1},      0,      false},     // incendiary darts
    {&portalActivateLightColor, {DCOLS*100,DCOLS*100,1},0,  false},     // portal activation
    {&confusionLightColor,  {300, 300, 1},          100,    false},     // confusion gas
    {&darknessCloudColor,   {500, 500, 1},          0,      true},      // darkness cloud
    {&forceFieldLightColor, {200, 200, 1},          50,     false},     // forcefield
    {&crystalWallLightColor,{300, 500, 1},          50,     false},     // crystal wall
    {&torchLightColor,      {200, 400, 1},          0,      false},     // candle light
    {&hauntedTorchColor,    {400, 600, 1},          0,      false},     // haunted torch
    {&glyphLightColor,      {100, 100, 1},          0,      false},     // glyph dim light
    {&glyphLightColor,      {300, 300, 1},          0,      false},     // glyph bright light
    {&sacredGlyphColor,     {300, 300, 1},          0,      false},     // sacred glyph light
    {&descentLightColor,    {600, 600, 1},          0,      false},     // magical pit light
    {&sacrificeTargetColor, {800, 1200, 1},          0,      true},      // demonic statue light
};

// Defines all creatures, which include monsters and the player:
// This cannot be const, since we set monsterIDs
creatureType monsterCatalog[NUMBER_MONSTER_KINDS] = {
    //  name            ch      color           HP      def     acc     damage          reg move    attack  blood           light isLarge     DFChance DFType         bolts       behaviorF, abilityF
    {0, "你",  G_PLAYER,       &playerInLightColor,30, 0,      100,    {1, 2, 1},      20, 100,    100,    DF_RED_BLOOD,   0,    false,      0,      0,              {0},
        (MONST_MALE | MONST_FEMALE)},

    {0, "老鼠 (rat)",          G_RAT,    &gray,          6,      0,      80,     {1, 3, 1},      20, 100,    100,    DF_RED_BLOOD,   0,    false,      1,      DF_URINE,       {0}},
    {0, "狗头人 (kobold)",       G_KOBOLD,    &goblinColor,   7,      0,      80,     {1, 4, 1},      20, 100,    100,    DF_RED_BLOOD,   0,    false,      0,      0,              {0}},
    {0, "豺 (jackal)",       G_JACKAL,    &jackalColor,   8,      0,      70,     {2, 4, 1},      20, 50,     100,    DF_RED_BLOOD,   0,    false,      1,      DF_URINE,              {0}},
    {0, "鳗鱼 (eel)",          G_EEL,    &eelColor,      18,     27,     100,    {3, 7, 2},      5,  50,     100,    0,              0,    false,      0,      0,              {0},
        (MONST_RESTRICTED_TO_LIQUID | MONST_IMMUNE_TO_WATER | MONST_SUBMERGES | MONST_FLITS | MONST_NEVER_SLEEPS)},
    {0, "猴子 (monkey)",       G_MONKEY,    &ogreColor,     12,     17,     100,    {1, 3, 1},      20, 100,    100,    DF_RED_BLOOD,   0,    false,      1,      DF_URINE,       {0},
        (0), (MA_HIT_STEAL_FLEE)},
    {0, "毒气球 (bloat)",        G_BLOAT,    &poisonGasColor,4,      0,      100,    {0, 0, 0},      5,  100,    100,    DF_PURPLE_BLOOD,0,    false,      0,      DF_BLOAT_DEATH, {0},
        (MONST_FLIES | MONST_FLITS), (MA_KAMIKAZE | MA_DF_ON_DEATH)},
    {0, "深坑毒气球 (pit bloat)",    G_BLOAT,    &lightBlue,     4,      0,      100,    {0, 0, 0},      5,  100,    100,    DF_PURPLE_BLOOD,0,    false,      0,      DF_HOLE_POTION, {0},
        (MONST_FLIES | MONST_FLITS), (MA_KAMIKAZE | MA_DF_ON_DEATH)},
    {0, "哥布林 (goblin)",       G_GOBLIN,    &goblinColor,   15,     10,     70,     {2, 5, 1},      20, 100,    100,    DF_RED_BLOOD,   0,    false,      0,      0,              {0},
        (0),  (MA_ATTACKS_PENETRATE | MA_AVOID_CORRIDORS)},
    {0, "哥布林术士 (goblin conjurer)",G_GOBLIN_MAGIC,  &goblinConjurerColor, 10,10,    70,     {2, 4, 1},      20, 100,    100,    DF_RED_BLOOD,   0,    false,      0,      0,              {0},
        (MONST_MAINTAINS_DISTANCE | MONST_CAST_SPELLS_SLOWLY | MONST_CARRY_ITEM_25), (MA_CAST_SUMMON | MA_AVOID_CORRIDORS)},
    {0, "哥布林秘术师 (goblin mystic)",G_GOBLIN_MAGIC,    &goblinMysticColor, 10, 10,     70,     {2, 4, 1},      20, 100,    100,    DF_RED_BLOOD,   0,    false,      0,      0,              {BOLT_SHIELDING},
        (MONST_MAINTAINS_DISTANCE | MONST_CARRY_ITEM_25), (MA_AVOID_CORRIDORS)},
    {0, "哥布林图腾 (goblin totem)", G_TOTEM, &orange,    30,     0,      0,      {0, 0, 0},      0,  100,    300,    DF_RUBBLE_BLOOD,IMP_LIGHT,    false,0,    0,              {BOLT_HASTE, BOLT_SPARK},
        (MONST_IMMUNE_TO_WEBS | MONST_NEVER_SLEEPS | MONST_IMMOBILE | MONST_INANIMATE | MONST_WILL_NOT_USE_STAIRS), (0)},
    {0, "粉史莱姆 (pink jelly)",   G_JELLY,    &pinkJellyColor,50,     0,      85,     {1, 3, 1},      0,  100,    100,    DF_PURPLE_BLOOD,0,    true,       0,      0,              {0},
        (MONST_NEVER_SLEEPS), (MA_CLONE_SELF_ON_DEFEND)},
    {0, "蟾蜍 (toad)",         G_TOAD,    &toadColor,     18,     0,      90,     {1, 4, 1},      10, 100,    100,    DF_GREEN_BLOOD, 0,    false,      0,      0,              {0},
        (0), (MA_HIT_HALLUCINATE)},
    {0, "吸血蝙蝠 (vampire bat)",  G_BAT,    &gray,          18,     25,     100,    {2, 6, 1},      20, 50,     100,    DF_RED_BLOOD,   0,    false,      0,      0,              {0},
        (MONST_FLIES | MONST_FLITS), (MA_TRANSFERENCE)},
    {0, "箭矢炮塔 (arrow turret)", G_TURRET,&black,     30,     0,      90,     {2, 6, 1},      0,  100,    250,    0,              0,    false,      0,      0,              {BOLT_DISTANCE_ATTACK},
        (MONST_TURRET), (0)},
    {0, "酸液堆 (acid mound)",   G_MOUND,    &acidBackColor, 15,     10,     70,     {1, 3, 1},      5,  100,    100,    DF_ACID_BLOOD,  0,    false,      0,      0,              {0},
        (MONST_DEFEND_DEGRADE_WEAPON), (MA_HIT_DEGRADE_ARMOR)},
    {0, "蜈蚣 (centipede)",    G_CENTIPEDE,    &centipedeColor,20,     20,     80,     {4, 12, 1},     20, 100,    100,    DF_GREEN_BLOOD, 0,    false,      0,      0,              {0},
        (0), (MA_CAUSES_WEAKNESS)},
    {0, "食人魔 (ogre)",         G_OGRE,    &ogreColor,     55,     60,     125,    {9, 13, 2},     20, 100,    200,    DF_RED_BLOOD,   0,    true,       0,      0,              {0},
        (MONST_MALE | MONST_FEMALE), (MA_AVOID_CORRIDORS | MA_ATTACKS_STAGGER)},
    {0, "沼泽怪 (bog monster)",  G_BOG_MONSTER,    &krakenColor,   55,     60,     5000,   {3, 4, 1},      3,  200,    100,    0,              0,    true,       0,      0,              {0},
        (MONST_RESTRICTED_TO_LIQUID | MONST_SUBMERGES | MONST_FLITS | MONST_FLEES_NEAR_DEATH), (MA_SEIZES)},
    {0, "食人魔图腾 (ogre totem)",   G_TOTEM, &green,     70,     0,      0,      {0, 0, 0},      0,  100,    400,    DF_RUBBLE_BLOOD,LICH_LIGHT,    false,0,   0,              {BOLT_HEALING, BOLT_SLOW_2},
        (MONST_IMMUNE_TO_WEBS | MONST_NEVER_SLEEPS | MONST_IMMOBILE | MONST_INANIMATE | MONST_WILL_NOT_USE_STAIRS), (0)},
    {0, "蜘蛛 (spider)",       G_SPIDER,    &white,         20,     70,     90,     {3, 4, 2},      20, 100,    200,    DF_GREEN_BLOOD, 0,    false,      0,      0,              {BOLT_SPIDERWEB},
        (MONST_IMMUNE_TO_WEBS | MONST_CAST_SPELLS_SLOWLY | MONST_ALWAYS_USE_ABILITY), (MA_POISONS)},
    {0, "电弧炮塔 (spark turret)", G_TURRET, &lightningColor,80,0,      100,    {0, 0, 0},      0,  100,    150,    0,              SPARK_TURRET_LIGHT,    false, 0,  0,      {BOLT_SPARK},
        (MONST_TURRET), (0)},
    {0, "鬼火 (wisp)",         G_WISP,    &wispLightColor,10,     90,     100,    {0, 0, 0},      5,  100,    100,    DF_ASH_BLOOD,   WISP_LIGHT,    false, 0,  0,              {0},
        (MONST_IMMUNE_TO_FIRE | MONST_FLIES | MONST_FLITS | MONST_NEVER_SLEEPS | MONST_FIERY | MONST_DIES_IF_NEGATED), (MA_HIT_BURN)},
    {0, "亡魂 (wraith)",       G_WRAITH,    &wraithColor,   50,     60,     120,    {6, 13, 2},     5,  50,     100,    DF_GREEN_BLOOD, 0,    true,       0,      0,              {0},
        (MONST_FLEES_NEAR_DEATH)},
    {0, "僵尸 (zombie)",       G_ZOMBIE,    &vomitColor,    80,     0,      120,    {7, 12, 1},     0,  100,    100,    DF_ROT_GAS_BLOOD,0,    true,      100,    DF_ROT_GAS_PUFF, {0}},
    {0, "巨魔 (troll)",        G_TROLL,    &trollColor,    65,     70,     125,    {10, 15, 3},    1,  100,    100,    DF_RED_BLOOD,   0,    true,       0,      0,              {0},
        (MONST_MALE | MONST_FEMALE)},
    {0, "食人魔萨满 (ogre shaman)",  G_OGRE_MAGIC,    &green,         45,     40,     100,    {5, 9, 1},      20, 100,    200,    DF_RED_BLOOD,   0,    true,       0,      0,              {BOLT_HASTE, BOLT_SPARK},
        (MONST_MAINTAINS_DISTANCE | MONST_CAST_SPELLS_SLOWLY | MONST_MALE | MONST_FEMALE), (MA_CAST_SUMMON | MA_AVOID_CORRIDORS)},
    {0, "娜迦 (naga)",         G_NAGA,    &trollColor,    75,     70,     150,    {7, 11, 4},     10, 100,    100,    DF_GREEN_BLOOD, 0,    true,       100,    DF_PUDDLE,      {0},
        (MONST_IMMUNE_TO_WATER | MONST_SUBMERGES | MONST_NEVER_SLEEPS | MONST_FEMALE), (MA_ATTACKS_ALL_ADJACENT)},
    {0, "火蜥蜴 (salamander)",   G_SALAMANDER,    &salamanderColor,60,    70,     150,    {5, 11, 3},     10, 100,    100,    DF_ASH_BLOOD,   SALAMANDER_LIGHT,    true,  100, DF_SALAMANDER_FLAME, {0},
        (MONST_IMMUNE_TO_FIRE | MONST_SUBMERGES | MONST_NEVER_SLEEPS | MONST_FIERY | MONST_MALE), (MA_ATTACKS_EXTEND)},
    {0, "爆炸毒气球 (explosive bloat)",G_BLOAT,  &orange,        10,     0,      100,    {0, 0, 0},      5,  100,    100,    DF_RED_BLOOD,   EXPLOSIVE_BLOAT_LIGHT,    false,0, DF_BLOAT_EXPLOSION, {0},
        (MONST_FLIES | MONST_FLITS), (MA_KAMIKAZE | MA_DF_ON_DEATH)},
    {0, "达尔剑圣 (dar blademaster)",G_DAR_BLADEMASTER,  &purple,        35,     70,     160,    {5, 9, 2},      20, 100,    100,    DF_RED_BLOOD,   0,    false,      0,      0,              {BOLT_BLINKING},
        (MONST_CARRY_ITEM_25 | MONST_MALE | MONST_FEMALE), (MA_AVOID_CORRIDORS)},
    {0, "达尔祭司 (dar priestess)", G_DAR_PRIESTESS,   &darPriestessColor,20,  60,     100,    {2, 5, 1},      20, 100,    100,    DF_RED_BLOOD,   0,    false,      0,      0,              {BOLT_NEGATION, BOLT_HEALING, BOLT_HASTE, BOLT_SPARK},
        (MONST_MAINTAINS_DISTANCE | MONST_CARRY_ITEM_25 | MONST_FEMALE), (MA_AVOID_CORRIDORS)},
    {0, "达尔战斗法师 (dar battlemage)",G_DAR_BATTLEMAGE,   &darMageColor,  20,     60,     100,    {1, 3, 1},      20, 100,    100,    DF_RED_BLOOD,   0,    false,      0,      0,              {BOLT_FIRE, BOLT_SLOW_2, BOLT_DISCORD},
        (MONST_MAINTAINS_DISTANCE | MONST_CARRY_ITEM_25 | MONST_MALE | MONST_FEMALE), (MA_AVOID_CORRIDORS)},
    {0, "酸性史莱姆 (acidic jelly)", G_JELLY,    &acidBackColor, 60,     0,      115,    {2, 6, 1},      0,  100,    100,    DF_ACID_BLOOD,  0,    true,       0,      0,              {0},
        (MONST_DEFEND_DEGRADE_WEAPON), (MA_HIT_DEGRADE_ARMOR | MA_CLONE_SELF_ON_DEFEND)},
    {0, "半人马 (centaur)",      G_CENTAUR,    &tanColor,      35,     50,     175,    {4, 8, 2},      20, 50,     100,    DF_RED_BLOOD,   0,    true,       0,      0,              {BOLT_DISTANCE_ATTACK},
        (MONST_MAINTAINS_DISTANCE | MONST_MALE), (0)},
    {0, "地底虫 (underworm)",    G_UNDERWORM,    &wormColor,     80,     40,     160,    {18, 22, 2},    3,  150,    200,    DF_WORM_BLOOD,  0,    true,       0,      0,              {0},
        (MONST_NEVER_SLEEPS)},
    {0, "哨兵 (sentinel)",     G_GUARDIAN, &sentinelColor, 50,0,      0,      {0, 0, 0},      0,  100,    175,    DF_RUBBLE_BLOOD,SENTINEL_LIGHT,    false,0,0,             {BOLT_HEALING, BOLT_SPARK},
        (MONST_TURRET | MONST_CAST_SPELLS_SLOWLY | MONST_DIES_IF_NEGATED), (0)},
    {0, "飞镖炮塔 (dart turret)", G_TURRET, &centipedeColor,20, 0,      140,    {1, 2, 1},      0,  100,    250,    0,              0,    false,      0,      0,              {BOLT_POISON_DART},
        (MONST_TURRET), (MA_CAUSES_WEAKNESS)},
    {0, "海怪 (kraken)",       G_KRAKEN,    &krakenColor,   120,    0,      150,    {15, 20, 3},    1,  50,     100,    0,              0,    true,       0,      0,              {0},
        (MONST_RESTRICTED_TO_LIQUID | MONST_IMMUNE_TO_WATER | MONST_SUBMERGES | MONST_FLITS | MONST_NEVER_SLEEPS | MONST_FLEES_NEAR_DEATH), (MA_SEIZES)},
    {0, "巫妖 (lich)",         G_LICH,    &white,         35,     80,     175,    {2, 6, 1},      0,  100,    100,    DF_ASH_BLOOD,   LICH_LIGHT,    true,  0,  0,              {BOLT_FIRE},
        (MONST_MAINTAINS_DISTANCE | MONST_CARRY_ITEM_25 | MONST_NO_POLYMORPH), (MA_CAST_SUMMON)},
    {0, "命匣 (phylactery)",   G_EGG,&lichLightColor,30,    0,      0,      {0, 0, 0},      0,  100,    150,    DF_RUBBLE_BLOOD,LICH_LIGHT,    false, 0,  0,              {0},
        (MONST_IMMUNE_TO_WEBS | MONST_NEVER_SLEEPS | MONST_IMMOBILE | MONST_INANIMATE | MONST_ALWAYS_HUNTING | MONST_WILL_NOT_USE_STAIRS | MONST_DIES_IF_NEGATED), (MA_CAST_SUMMON | MA_ENTER_SUMMONS)},
    {0, "小妖精 (pixie)",        G_PIXIE,    &pixieColor,    10,     90,     100,    {1, 3, 1},      20, 50,     100,    DF_GREEN_BLOOD, PIXIE_LIGHT,    false, 0, 0,              {BOLT_NEGATION, BOLT_SLOW_2, BOLT_DISCORD, BOLT_SPARK},
        (MONST_MAINTAINS_DISTANCE | MONST_FLIES | MONST_FLITS | MONST_MALE | MONST_FEMALE), (0)},
    {0, "幻影 (phantom)",      G_PHANTOM,    &ectoplasmColor,35,     70,     160,    {12, 18, 4},    0,  50,     200,    DF_ECTOPLASM_BLOOD, 0,    true,   2,      DF_ECTOPLASM_DROPLET, {0},
        (MONST_INVISIBLE | MONST_FLITS | MONST_FLIES | MONST_IMMUNE_TO_WEBS)},
    {0, "烈焰炮塔 (flame turret)", G_TURRET, &lavaForeColor,40, 0,      150,    {0, 0, 0},      0,  100,    250,    0,              LAVA_LIGHT,    false, 0,  0,              {BOLT_FIRE},
        (MONST_TURRET), (0)},
    {0, "小鬼 (imp)",          G_IMP,    &pink,          35,     90,     225,    {4, 9, 2},      10, 100,    100,    DF_GREEN_BLOOD, IMP_LIGHT,    false,  0,  0,              {BOLT_BLINKING},
        (0), (MA_HIT_STEAL_FLEE)},
    {0, "复仇女神 (fury)",         G_FURY,    &darkRed,       19,     90,     200,    {6, 11, 4},     20, 50,     100,    DF_RED_BLOOD,   0,    false,      0,      0,              {0},
        (MONST_NEVER_SLEEPS | MONST_FLIES)},
    {0, "亡魂武士 (revenant)",     G_REVENANT,    &ectoplasmColor,30,     0,      200,    {15, 20, 5},    0,  100,    100,    DF_ECTOPLASM_BLOOD, 0,    true,   0,      0,              {0},
        (MONST_IMMUNE_TO_WEAPONS)},
    {0, "触手怪 (tentacle horror)",G_TENTACLE_HORROR,  &centipedeColor,120,    95,     225,    {25, 35, 3},    1,  100,    100,    DF_PURPLE_BLOOD,0,    true,       0,      0,              {0}},
    {0, "魔像 (golem)",        G_GOLEM,    &gray,          400,    70,     225,    {4, 8, 1},      0,  100,    100,    DF_RUBBLE_BLOOD,0,    true,       0,      0,              {0},
        (MONST_REFLECT_50 | MONST_DIES_IF_NEGATED)},
    {0, "龙 (dragon)",       G_DRAGON,    &dragonColor,   150,    90,     250,    {25, 50, 4},    20, 50,     200,    DF_GREEN_BLOOD, 0,    true,       0,      0,              {BOLT_DRAGONFIRE},
        (MONST_IMMUNE_TO_FIRE | MONST_CARRY_ITEM_100), (MA_ATTACKS_ALL_ADJACENT)},

    // bosses
    {0, "哥布林督军 (goblin warlord)",G_GOBLIN_CHIEFTAN,   &blue,          30,     17,     100,    {3, 6, 1},      20, 100,    100,    DF_RED_BLOOD,   0,    false,      0,      0,              {0},
        (MONST_MAINTAINS_DISTANCE | MONST_CARRY_ITEM_25), (MA_CAST_SUMMON | MA_ATTACKS_PENETRATE | MA_AVOID_CORRIDORS)},
    {0, "黑史莱姆 (black jelly)",  G_JELLY,    &black,         120,    0,      130,    {3, 8, 1},      0,  100,    100,    DF_PURPLE_BLOOD,0,    true,       0,      0,              {0},
        (0), (MA_CLONE_SELF_ON_DEFEND)},
    {0, "吸血鬼 (vampire)",      G_VAMPIRE,    &white,         75,     60,     120,    {4, 15, 2},     6,  50,     100,    DF_RED_BLOOD,   0,    true,       0,      DF_BLOOD_EXPLOSION, {BOLT_BLINKING, BOLT_DISCORD},
        (MONST_FLEES_NEAR_DEATH | MONST_MALE), (MA_TRANSFERENCE | MA_DF_ON_DEATH | MA_CAST_SUMMON | MA_ENTER_SUMMONS)},
    {0, "火焰舞者 (flamedancer)",  G_FLAMEDANCER,    &white,         65,     80,     120,    {3, 8, 2},      0,  100,    100,    DF_EMBER_BLOOD, FLAMEDANCER_LIGHT,    true, 100,DF_FLAMEDANCER_CORONA, {BOLT_FIRE},
        (MONST_MAINTAINS_DISTANCE | MONST_IMMUNE_TO_FIRE | MONST_FIERY), (MA_HIT_BURN)},

    // special effect monsters
    {0, "幽灵剑 (spectral blade)",G_WEAPON, &spectralBladeColor,1, 0, 150,    {1, 1, 1},      0,  50,     100,    0,              SPECTRAL_BLADE_LIGHT,    false,0,0,       {0},
        (MONST_INANIMATE | MONST_NEVER_SLEEPS | MONST_FLIES | MONST_WILL_NOT_USE_STAIRS | MONST_DIES_IF_NEGATED | MONST_IMMUNE_TO_WEBS | MONST_NOT_LISTED_IN_SIDEBAR)},
    {0, "幽灵剑",G_WEAPON, &spectralImageColor, 1,0, 150,    {1, 1, 1},      0,  50,     100,    0,              SPECTRAL_IMAGE_LIGHT,    false,0,0,       {0},
        (MONST_INANIMATE | MONST_NEVER_SLEEPS | MONST_FLIES | MONST_WILL_NOT_USE_STAIRS | MONST_DIES_IF_NEGATED | MONST_IMMUNE_TO_WEBS)},
    {0, "石像守卫 (stone guardian)",G_GUARDIAN, &white,   1000,   0,      200,    {12, 17, 2},    0,  100,    100,    DF_RUBBLE,      0,    false,      100,      DF_GUARDIAN_STEP, {0},
        (MONST_INANIMATE | MONST_NEVER_SLEEPS | MONST_ALWAYS_HUNTING | MONST_IMMUNE_TO_FIRE | MONST_IMMUNE_TO_WEAPONS | MONST_WILL_NOT_USE_STAIRS | MONST_DIES_IF_NEGATED | MONST_ALWAYS_USE_ABILITY | MONST_GETS_TURN_ON_ACTIVATION), (MA_REFLECT_100)},
    {0, "翼像守卫 (winged guardian)",G_WINGED_GUARDIAN, &blue,   1000,   0,      200,    {12, 17, 2},    0,  100,    100,    DF_RUBBLE,      0,    false,      100,      DF_SILENT_GLYPH_GLOW, {BOLT_BLINKING},
        (MONST_INANIMATE | MONST_NEVER_SLEEPS | MONST_ALWAYS_HUNTING | MONST_IMMUNE_TO_FIRE | MONST_IMMUNE_TO_WEAPONS | MONST_WILL_NOT_USE_STAIRS | MONST_DIES_IF_NEGATED | MONST_GETS_TURN_ON_ACTIVATION | MONST_ALWAYS_USE_ABILITY), (MA_REFLECT_100)},
    {0, "守护灵 (guardian spirit)",G_GUARDIAN, &spectralImageColor,1000,0,200,  {5, 12, 2},     0,  100,    100,    0,              SPECTRAL_IMAGE_LIGHT,    false,100,0,     {0},
        (MONST_INANIMATE | MONST_NEVER_SLEEPS | MONST_IMMUNE_TO_FIRE | MONST_IMMUNE_TO_WEAPONS | MONST_DIES_IF_NEGATED | MONST_ALWAYS_USE_ABILITY), (MA_REFLECT_100)},
    {0, "护符守卫 (Warden of Yendor)",G_WARDEN, &yendorLightColor,1000,   0,    300,    {12, 17, 2},    0,  200,    200,    DF_RUBBLE,      YENDOR_LIGHT,    true,  100, 0,           {0},
        (MONST_NEVER_SLEEPS | MONST_ALWAYS_HUNTING | MONST_INVULNERABLE | MONST_NO_POLYMORPH)},
    {0, "镜像图腾 (mirrored totem)",G_TOTEM, &beckonColor,80,   0,      0,      {0, 0, 0},      0,  100,    100,    DF_RUBBLE_BLOOD,0,    false,      100,    DF_MIRROR_TOTEM_STEP, {BOLT_BECKONING},
        (MONST_IMMUNE_TO_WEBS | MONST_NEVER_SLEEPS | MONST_IMMOBILE | MONST_INANIMATE | MONST_ALWAYS_HUNTING | MONST_WILL_NOT_USE_STAIRS | MONST_GETS_TURN_ON_ACTIVATION | MONST_ALWAYS_USE_ABILITY | MONST_IMMUNE_TO_WEAPONS | MONST_IMMUNE_TO_FIRE), (MA_REFLECT_100)},

    // legendary allies
    {0, "独角兽 (unicorn)",      G_UNICORN, &white,   40,     60,     175,    {2, 10, 2},     20, 50,     100,    DF_RED_BLOOD,   UNICORN_LIGHT,    true, 1,DF_UNICORN_POOP, {BOLT_HEALING, BOLT_SHIELDING},
        (MONST_MAINTAINS_DISTANCE | MONST_MALE | MONST_FEMALE), (0)},
    {0, "火魔 (ifrit)",        G_IFRIT,    &ifritColor,    40,     75,     175,    {5, 13, 2},     1,  50,     100,    DF_ASH_BLOOD,   IFRIT_LIGHT,    true, 0,  0,              {BOLT_DISCORD},
        (MONST_IMMUNE_TO_FIRE | MONST_FLIES | MONST_MALE), (0)},
    {0, "凤凰 (phoenix)",      G_PHOENIX,    &phoenixColor,  30,     70,     175,    {4, 10, 2},     0,  50,     100,    DF_ASH_BLOOD,   PHOENIX_LIGHT,    true, 0,0,              {0},
        (MONST_IMMUNE_TO_FIRE| MONST_FLIES | MONST_NO_POLYMORPH)},
    {0, "凤凰蛋 (phoenix egg)",  G_EGG,&phoenixColor, 50,     0,      0,      {0, 0, 0},      0,  100,    150,    DF_ASH_BLOOD,   PHOENIX_EGG_LIGHT,    false,  0,  0,      {0},
        (MONST_IMMUNE_TO_FIRE| MONST_IMMUNE_TO_WEBS | MONST_NEVER_SLEEPS | MONST_IMMOBILE | MONST_INANIMATE | MONST_WILL_NOT_USE_STAIRS | MONST_NO_POLYMORPH | MONST_ALWAYS_HUNTING | MONST_IMMUNE_TO_WEAPONS), (MA_CAST_SUMMON | MA_ENTER_SUMMONS)},
    {0, "红树林树精 (mangrove dryad)",G_ANCIENT_SPIRIT,   &tanColor,      70,     60,     175,    {2, 8, 2},      6,  100,    100,    DF_ASH_BLOOD,   0,    true,       0,      0,              {BOLT_ANCIENT_SPIRIT_VINES},
        (MONST_IMMUNE_TO_WEBS | MONST_ALWAYS_USE_ABILITY | MONST_MAINTAINS_DISTANCE | MONST_NO_POLYMORPH | MONST_MALE | MONST_FEMALE), (0)},
};

const monsterWords monsterText[NUMBER_MONSTER_KINDS] = {
    {"赤身裸体的冒险者，流落险恶之地，身无长物，不知身在何处。",
        "观察", "观察",
        {"击中", {0}}},
    {"老鼠是浅层的食腐者，终日寻觅腐烂的动物残骸。",
        "啃咬", "进食",
        {"抓挠", "咬", {0}}},
    {"狗头人是上层地牢中的蜥蜴状类人生物。",
        "戳刺", "打量",
        {"棒击", "猛击", {0}}},
    {"豺在洞窟中巡游，以强有力的双颚撕碎入侵者。",
        "撕扯", "进食",
        {"爪击", "咬", "撕咬", {0}}},
    {"鳗鱼悄无声息地穿梭于地下湖泊，静候猎物踏入幽暗的水域。",
        "进食", "进食",
        {"电击", "咬", {0}}},
    {"猴子生性狡黠，最爱从过路冒险者手中偷走闪亮的小玩意儿。",
        "打量", "打量",
        {"拧掐", "咬", "拳击", {0}}},
    {"毒气球体内一囊致命毒气托着它浮在空中，薄薄的脉络膜稍受刺激便会破裂。",
        "凝视", "凝视",
        {"碰撞", {0}},
        "爆裂开来，留下一团不断扩散的腐蚀毒气！"},
    {"这种罕见的毒气球亚种体内充满奇异蒸汽，一旦释放，脚下的地面便会消失。",
        "凝视", "凝视",
        {"碰撞", {0}},
        "爆裂开来，脚下的地面随之消失！"},
    {"哥布林是肮脏的小灵长类，部落群居，常成群出没，手持粗制的石矛。",
        "对…吟唱", "吟唱",
        {"切割", "刺击", "穿刺", {0}}},
    {"这只哥布林浑身布满发光的符文，脉动着力量。能凭空召唤幻影之刃攻击敌人。",
        "对…举行仪式", "举行仪式",
        {"捶击", "敲击", "重击", {0}},
        {0},
        "做出不祥的手势！"},
    {"这只哥布林不带武器，双眼闪烁金光。能唤起强大的护盾魔法，保护同行的伙伴免受伤害。",
        "对…举行仪式", "举行仪式",
        {"掌掴", "拳击", "踢击", {0}}},
    {"哥布林造出这座简陋的图腾，灌注了萨满之力。",
        "凝视", "凝视",
        {"击中", {0}}},
    {"这团腐蚀性的粉红黏液在地面上滑行，寻觅温热的猎物。",
        "吸收", "吞食",
        {"涂抹", "黏液沾染", "浇淋"}},
    {"这只庞大而多疣的蟾蜍分泌强效致幻黏液，任何生物一旦接触，便会神志迷乱。",
        "进食", "进食",
        {"黏液沾染", "猛砸", {0}}},
    {"吸血蝙蝠常成群狩猎，凭革质双翼与敏锐感官，准确无误地找到猎物。",
        "吸取", "吞食",
        {"轻咬", "咬", {0}}},
    {"嵌在墙内的机械机关，弹簧驱动的箭矢炮塔会向入侵者射出一波又一波箭矢。",
        "凝视", "凝视",
        {"射击", {0}}},
    {"酸液堆在地面上缓缓蠕动，所过之处留下一道嘶嘶作响的黏液痕迹。",
        "溶解", "吞食",
        {"黏液沾染", "泼洒", "浇淋", {0}}},
    {"这只巨型蜈蚣的毒牙蕴含可怕毒液，会慢慢毒死猎物。",
        "进食", "进食",
        {"刺扎", "蜇刺", {0}}},
    {"这头笨重的生物扛着一根巨棒，能以惊人的力量挥舞。",
        "打量", "观察",
        {"棒打", "棒击", "捶打", {0}}},
    {"可怖的沼泽怪栖息于泥沼之下。猎物一旦踏入泥沼，它便会以苍白的触手缠住毫无防备的受害者，将其生生绞死。",
        "吸取", "吞食",
        {"挤压", "绞杀", "碾压", {0}}},
    {"精通异界法术的古老食人魔组装了这座图腾，灌注了秘法之力。",
        "凝视", "凝视",
        {"击中", {0}}},
    {"蜘蛛猩红的双眼刺破黑暗，搜寻敌人，以抛射蛛网缠住猎物，再以致命毒液将其溶解。",
        "吸取", "吞食",
        {"咬", "蜇刺", {0}}},
    {"这座机关嗡嗡作响，蓄满电荷，镶嵌的水晶与魔法符文能将致命电弧引向入侵者。",
        "凝视", "凝视",
        {"电击", {0}}},
    {"一团空灵的蓝色火焰在空中舞动，随着异界的韵律忽明忽暗。",
        "吞噬", "吞食",
        {"灼烧", "烧灼", {0}}},
    {"亡魂空洞的眼窝自嶙峋的身躯中贪婪地注视着世间，修长血污的指甲不停地在空中摸索，寻找新的受害者。",
        "吞食", "吞食",
        {"抓握", "爪击", "咬", {0}}},
    {"僵尸是早已被遗忘的仪式的诅咒产物。腐烂的血肉成缕挂在骨头上，散发着易燃的恶臭，闻一下便会剧烈作呕。",
        "撕裂", "进食",
        {"击中", "咬", {0}}},
    {"巨魔身形巨大、面目畸变，浑身覆满黏液与疣粒，再生极快，攻击力惊人。许多冒险都终结于畸形的手中。",
        "进食", "进食",
        {"棒打", "棒击", "钝击", "猛捶", "捶打"}},
    {"这只食人魔年迈佝偻，体力虽衰，秘法之力却有增无减。",
        "对…举行仪式", "举行仪式",
        {"棒打", "棒击", {0}},
        {0},
        "用刺耳低沉的语言吟唱！"},
    {"蛇形的娜迦栖息于地下水域，浮出水面袭击毫无防备的冒险者。",
        "观察", "观察",
        {"爪击", "咬", "尾鞭抽打", {0}}},
    {"火蜥蜴是缠绕火焰、手持燃烧长鞭的蛇形生物，栖息于火湖之中，察觉到附近有受害者时便现身，所过之处留下一道余烬。",
        "观察", "观察",
        {"鞭打", "鞭抽", {0}}},
    {"这种罕见的毒气球亚种不过是一层薄膜裹着一囊高爆气体，稍受刺激便会以壮观而致命的方式爆裂。",
        "凝视", "凝视",
        {"碰撞", {0}},
        "以骇人的力量引爆！"},
    {"深渊精灵达尔剑圣以惊人的速度跃向敌人，展开致命剑术。",
        "观察", "观察",
        {"擦伤", "切割", "劈砍", "斩击", "刺击"}},
    {"达尔祭司随身带着一堆宗教圣物，行走时叮当作响。",
        "为…祈祷", "祈祷",
        {"切割", "劈砍", {0}}},
    {"达尔战斗法师双眼如余烬般发光，双手散发着秘法的热力。",
        "转化", "转化",
        {"切割", {0}}},
    {"以酸液堆为食的史莱姆终将显现猎物的特性，腐蚀任何接触到的无防护武器或防具。",
        "转化", "转化",
        {"烧灼", {0}}},
    {"半人半马的半人马是弓箭专家——猎手与坐骑融为一体。",
        "观察", "观察",
        {"射击", {0}}},
    {"地底虫是大地深处奇异而恐怖的生物，体型大于食人魔，却能挤过狭小的缝隙。饥饿时，它会在洞窟墙后掘洞潜伏，一动不动——往往长达数月——直到感受到附近猎物的震动。",
        "吞噬", "吞噬",
        {"猛砸", "咬", "尾鞭抽打", {0}}},
    {"哨兵是面目难辨的人形古老雕像，高举一块闪烁着古老守护魔法的水晶。哨兵总是成群出现，每一个都会尝试修复其他同伴受到的损伤。",
        "瞄准", "聚焦",
        {"击中", {0}}},
    {"这座弹簧机关发射的飞镖浸有使人虚弱的毒药。",
        "凝视", "凝视",
        {"刺扎", {0}}},
    {"这只触手梦魇会从地下水中浮现，缠住并吞食任何胆敢踏入湖中的生物。",
        "吞食", "吞食",
        {"掌掴", "砸击", "捶打", {0}}},
    {"巫妖是古代巫师干枯的身躯，由黑暗法术与权力欲驱动，号令地狱位面俯首听命。精魂由命匣锚定于现世，命匣常带在身边；不摧毁命匣，巫妖便不会死。",
        "施法", "施法",
        {"触碰", {0}},
        {0},
        "以可怖的嗓音念出咒语！"},
    {"这颗宝石是数个世纪前一场黑暗仪式的枢纽，那场仪式束缚了一位古老可怕巫师的灵魂。快摧毁宝石，赶在巫妖积聚力量、重塑肉身之前！",
        "施法", "施法",
        {"触碰", {0}},
        {0},
        "随着巫妖重塑形体，翻涌着黑暗巫术！"},
    {"小妖精在幽暗中闪闪发光，翅膀扇动的嗡鸣间杂着阵阵尖细的笑声。体力虽弱，调皮的魔法本事却层出不穷。",
        "向…撒粉", "撒粉",
        {"戳击", {0}}},
    {"幻影是悲伤与愤怒的剪影，映衬着一片虚空，它在清朗的空气中隐形穿过地牢，身后留下发光的外质液滴与毫无防备的受害者的哭喊。",
        "渗透", "渗透",
        {"击中", {0}}},
    {"这座地狱机关向入侵者喷吐烈焰。",
        "焚烧", "焚烧",
        {"刺扎", {0}}},
    {"这只诡计多端的小鬼行动快得惊人，最爱偷窃敌人的东西，然后闪现逃走。",
        "解剖", "解剖",
        {"劈砍", "切割", {0}}},
    {"复仇女神是化为血肉的无形怒火，潮湿的双翼在黑暗中大声扇动。",
        "鞭挞", "鞭挞",
        {"痛打", "棍打", "抽打", {0}}},
    {"这只不洁的幽魂在地底深处无所畏惧地游荡，不惧寻常攻击。",
        "亵渎", "亵渎",
        {"击中", {0}}},
    {"触手怪是血肉触手组成的翻腾巨影，潜行于世界腹地。它凭惊人的力量与再生能力，成为地牢中最可怕的生物之一。",
        "吮吸", "吞噬",
        {"掌掴", "捶打", "碾压", {0}}},
    {"魔像是受古老不倦魔法驱使的雕像，不会再生，攻击力平平，但石质身躯在化为碎石之前能承受惊人的伤害。",
        "怀抱", "怀抱",
        {"反手抽打", "拳击", "踢击", {0}}},
    {"龙是世界最深处的古老巨蛇，庞大的身躯掩盖了闪电般的速度，也见证了惊人的力量。炽白烈焰的熔炉在鳞甲之下永燃，少有人能在地狱般的鞭笞下支撑片刻。",
        "吞噬", "吞噬",
        {"爪击", "尾鞭抽打", "咬", {0}}},

    {"哥布林督军比其他哥布林更高大、更强壮、更聪明，统率同族的忠诚，能召唤它们投入战斗。",
        "对…吟唱", "吟唱",
        {"斩击", "切割", "刺击", "穿刺", {0}},
        {0},
        "发出一声震耳欲聋的战吼！"},
    {"这团漆黑的黏液同样罕见，同样致命。地牢中鲜有生物能抵挡腐蚀攻击。当心。",
        "吸收", "吞食",
        {"涂抹", "黏液沾染", "浇淋"}},
    {"吸血鬼在地下深处独居，吞食任何不幸靠近巢穴的温血生物。",
        "吸取", "吸血",
        {"擦伤", "咬", "将獠牙刺入", {0}},
        {0},
        "展开斗篷，化作一群蝙蝠！"},
    {"火焰舞者是来自异位面的元素生物，燃烧之烈，令人目不能视。",
        "焚烧", "吞噬",
        {"燎烧", "烧灼", "焚烧", {0}}},

    {"异界之力凝聚成这把闪烁的空灵武器。",
        "凝视", "凝视",
        {"划伤",  {0}}},
    {"装备中蕴含的异界能量跃出，投射出这道幽灵影像。",
        "凝视", "凝视",
        {"击中",  {0}}},
    {"守卫房间的是一尊风化的骑士石像，手持战斧，由无形的附魔丝线与地板上发光的符文相连。",
        "凝视", "凝视",
        {"打击",  {0}}},
    {"一尊手持利剑的天使雕像俯视着房间，由无形的附魔丝线与地板上发光的符文相连。",
        "凝视", "凝视",
        {"打击",  {0}}},
    {"骑士石像的幽灵轮廓手持战斧，向四周洒下空灵之光。",
        "凝视", "凝视",
        {"打击",  {0}}},
    {"一个不朽的存在在地牢中穿行，冷酷地追猎被夺走的东西……以及夺走它的人。",
        "凝视", "凝视",
        {"打击",  {0}}},
    {"一面齐肩高的镜面棱镜在黑暗中闪烁。",
        "凝视", "凝视",
        {"打击",  {0}}},

    {"独角兽飘逸的鬃毛与尾巴闪耀着彩虹之光，犄角闪烁着治疗与守护的魔法，双眼恳求你永远追逐梦想。据说独角兽会被处子吸引——目光中可有一丝责备？",
        "祝圣", "祝圣",
        {"戳击", "刺击", "角顶", {0}}},
    {"火魔是化为人形的旋转沙漠风暴，双弯刀在黑暗中闪烁，双眼燃烧着异界的狂热。",
        "吸收", "吸收",
        {"切割", "斩击", "割裂", {0}}},
    {"这只传奇之鸟闪耀着夺目的光芒，双翼扇动空气时如余烬般噼啪作响。据说死后会化作一枚蛋，新生的凤凰将自灰烬中升起。",
        "火化", "火化",
        {"啄击", "抓挠", "爪击", {0}}},
    {"凤凰蛋安卧于冷却的灰烬巢中，半透明的蛋膜下，蛋黄一秒比一秒更亮。",
        "火化", "火化",
        {"触碰", {0}},
        {0},
        "随着新生的凤凰自灰烬中升起，蛋壳迸裂！"},
    {"红树林树精与大地同寿，虬结的身躯蕴藏着古老的力量。被激怒时，能召唤自然之力束缚敌人，将其撕成碎片。",
        "吸收", "吸收",
        {"鞭打", "鞭抽", "猛抽", "割裂", {0}}},
};

const mutation mutationCatalog[NUMBER_MUTATORS] = {
    //Title         textColor       healthFactor    moveSpdMult attackSpdMult   defMult damMult DF% DFtype  light   monstFlags  abilityFlags    forbiddenFlags      forbiddenAbilities      canBeNegated
    {"爆裂 (explosive)",   &orange,        50,             100,        100,            50,     100,    0,  DF_MUTATION_EXPLOSION, EXPLOSIVE_BLOAT_LIGHT, 0, MA_DF_ON_DEATH, MONST_SUBMERGES, 0,
        "罕见的变异：死时会猛烈爆炸。",    true},
    {"寄生 (infested)",    &lichenColor,   50,             100,        100,            50,     100,    0,  DF_MUTATION_LICHEN, 0, 0,   MA_DF_ON_DEATH, 0,               0,
        "已被致命的地衣孢子寄生；死后，毒菌将自尸体蔓延开来。", true},
    {"敏捷 (agile)",       &lightBlue,     100,            50,         100,            150,    100,    -1, 0,      0,      MONST_FLEES_NEAR_DEATH, 0, MONST_FLEES_NEAR_DEATH, 0,
        "罕见的变异极大地增强了机动性。",   false},
    {"重装 (juggernaut)",  &brown,         300,            200,        200,            75,     200,    -1, 0,      0,      0,          MA_ATTACKS_STAGGER, MONST_MAINTAINS_DISTANCE, 0,
        "罕见的变异使血肉硬化，生命与力量提升，速度却有所下降。",  false},
    {"缠绕",   &tanColor,      150,            100,        100,            50,     100,    -1, 0,      0,      0,          MA_SEIZES,      MONST_MAINTAINS_DISTANCE, MA_SEIZES,
        "罕见的变异使身上生出带吸盘的触手，生命提升，并能以触手擒抱猎物。", true},
    {"吸血 (vampiric)",    &red,           100,            100,        100,            100,    100,    -1, 0,      0,      0,          MA_TRANSFERENCE, MONST_MAINTAINS_DISTANCE, MA_TRANSFERENCE,
        "罕见的变异使每次攻击都能自我治疗。",    true},
    {"剧毒 (toxic)",       &green,         100,            100,        200,            100,    20,     -1, 0,      0,      0,          (MA_CAUSES_WEAKNESS | MA_POISONS), MONST_MAINTAINS_DISTANCE, (MA_CAUSES_WEAKNESS | MA_POISONS),
        "罕见的变异使每次攻击都能毒害受害者，削弱其力量。",   true},
    {"反射 (reflective)",  &darkTurquoise, 100,            100,        100,            100,    100,    -1, 0,      0,      MONST_REFLECT_50, 0,         (MONST_REFLECT_50 | MONST_ALWAYS_USE_ABILITY), 0,
        "罕见的变异使血肉覆上反射鳞片。",     true},
};

const monsterClass monsterClassCatalog[MONSTER_CLASS_COUNT] = {
    // name             frequency   maxDepth    member list
    {"异怪 (abomination)",     10,         -1,         {MK_BOG_MONSTER, MK_UNDERWORM, MK_KRAKEN, MK_TENTACLE_HORROR}},
    {"达尔 (dar)",             10,         22,         {MK_DAR_BLADEMASTER, MK_DAR_PRIESTESS, MK_DAR_BATTLEMAGE}},
    {"野兽 (animal)",          10,         10,         {MK_RAT, MK_MONKEY, MK_JACKAL, MK_EEL, MK_TOAD, MK_VAMPIRE_BAT, MK_CENTIPEDE, MK_SPIDER}},
    {"哥布林 (goblin)",          10,         10,         {MK_GOBLIN, MK_GOBLIN_CONJURER, MK_GOBLIN_MYSTIC, MK_GOBLIN_TOTEM, MK_GOBLIN_CHIEFTAN, MK_SPECTRAL_BLADE}},
    {"食人魔 (ogre)",            10,         16,         {MK_OGRE, MK_OGRE_SHAMAN, MK_OGRE_TOTEM}},
    {"龙 (dragon)",          10,         -1,         {MK_DRAGON}},
    {"亡灵 (undead)",          10,         -1,         {MK_ZOMBIE, MK_WRAITH, MK_VAMPIRE, MK_PHANTOM, MK_LICH, MK_REVENANT}},
    {"史莱姆 (jelly)",           10,         15,         {MK_PINK_JELLY, MK_BLACK_JELLY, MK_ACID_JELLY}},
    {"炮塔 (turret)",          5,          18,         {MK_ARROW_TURRET, MK_SPARK_TURRET, MK_DART_TURRET, MK_FLAME_TURRET}},
    {"恶魔 (infernal)",        10,         -1,         {MK_FLAMEDANCER, MK_IMP, MK_REVENANT, MK_FURY, MK_PHANTOM, MK_IFRIT}},
    {"法师 (mage)",            10,         -1,         {MK_GOBLIN_CONJURER, MK_GOBLIN_MYSTIC, MK_OGRE_SHAMAN, MK_DAR_PRIESTESS, MK_DAR_BATTLEMAGE, MK_PIXIE, MK_LICH}},
    {"水栖 (waterborne)",      10,         17,         {MK_EEL, MK_NAGA, MK_KRAKEN}},
    {"飞行 (airborne)",        10,         15,         {MK_VAMPIRE_BAT, MK_WILL_O_THE_WISP, MK_PIXIE, MK_PHANTOM, MK_FURY, MK_IFRIT, MK_PHOENIX}},
    {"火栖 (fireborne)",       10,         12,         {MK_WILL_O_THE_WISP, MK_SALAMANDER, MK_FLAMEDANCER, MK_PHOENIX}},
    {"巨魔 (troll)",           10,         15,         {MK_TROLL}},
};

// ITEMS

char itemTitles[NUMBER_ITEM_TITLES][30];

const char itemCategoryNames[NUMBER_ITEM_CATEGORIES][20] = {
        "食物 (food)",
        "武器 (weapon)",
        "防具 (armor)",
        "药水 (potion)",
        "卷轴 (scroll)",
        "法杖 (staff)",
        "魔杖 (wand)",
        "戒指 (ring)",
        "护符 (charm)",
        "金币 (gold)",
        "护符 (amulet)",
        "光石 (lumenstone)",
        "钥匙 (key)"
};

const char titlePhonemes[NUMBER_TITLE_PHONEMES][30] = {
    "格洛普 (glorp)",
    "斯纳格 (snarg)",
    "加纳 (gana)",
    "弗林 (flin)",
    "赫巴 (herba)",
    "波拉 (pora)",
    "努格洛 (nuglo)",
    "格里普 (greep)",
    "努尔 (nur)",
    "洛法 (lofa)",
    "波德 (poder)",
    "尼奇 (nidge)",
    "普斯 (pus)",
    "伍兹 (wooz)",
    "弗莱姆 (flem)",
    "布洛托 (bloto)",
    "波尔塔 (porta)",
    "厄玛 (ermah)",
    "格尔德 (gerd)",
    "努尔特 (nurt)",
    "弗拉克斯 (flurx)",
};

char itemColors[NUMBER_ITEM_COLORS][30];

const char itemColorsRef[NUMBER_ITEM_COLORS][30] = {
    "深红 (crimson)",
    "猩红 (scarlet)",
    "橙色 (orange)",
    "黄色 (yellow)",
    "绿色 (green)",
    "蓝色 (blue)",
    "靛蓝 (indigo)",
    "紫罗兰 (violet)",
    "暗紫红 (puce)",
    "淡紫 (mauve)",
    "酒红 (burgundy)",
    "绿松石 (turquoise)",
    "海蓝 (aquamarine)",
    "灰色 (gray)",
    "粉红 (pink)",
    "白色 (white)",
    "薰衣草紫 (lavender)",
    "棕褐 (tan)",
    "棕色 (brown)",
    "青色 (cyan)",
    "黑色 (black)"
};

char itemWoods[NUMBER_ITEM_WOODS][30];

const char itemWoodsRef[NUMBER_ITEM_WOODS][30] = {
    "柚木 (teak)",
    "橡木 (oak)",
    "红杉木 (redwood)",
    "花楸木 (rowan)",
    "柳木 (willow)",
    "桃花心木 (mahogany)",
    "松木 (pinewood)",
    "枫木 (maple)",
    "竹 (bamboo)",
    "铁木 (ironwood)",
    "梨木 (pearwood)",
    "桦木 (birch)",
    "樱桃木 (cherry)",
    "桉木 (eucalyptus)",
    "胡桃木 (walnut)",
    "雪松木 (cedar)",
    "紫檀木 (rosewood)",
    "紫杉木 (yew)",
    "檀木 (sandalwood)",
    "山核桃木 (hickory)",
    "铁杉木 (hemlock)",
};

char itemMetals[NUMBER_ITEM_METALS][30];

const char itemMetalsRef[NUMBER_ITEM_METALS][30] = {
    "青铜 (bronze)",
    "钢 (steel)",
    "黄铜 (brass)",
    "锡 (pewter)",
    "镍 (nickel)",
    "铜 (copper)",
    "铝 (aluminum)",
    "钨 (tungsten)",
    "钛 (titanium)",
    "钴 (cobalt)",
    "铬 (chromium)",
    "银 (silver)",
};

char itemGems[NUMBER_ITEM_GEMS][30];

const char itemGemsRef[NUMBER_ITEM_GEMS][30] = {
    "钻石 (diamond)",
    "蛋白石 (opal)",
    "石榴石 (garnet)",
    "红宝石 (ruby)",
    "紫水晶 (amethyst)",
    "黄玉 (topaz)",
    "缟玛瑙 (onyx)",
    "碧玺 (tourmaline)",
    "蓝宝石 (sapphire)",
    "黑曜石 (obsidian)",
    "孔雀石 (malachite)",
    "海蓝 (aquamarine)",
    "绿宝石 (emerald)",
    "玉 (jade)",
    "变石 (alexandrite)",
    "玛瑙 (agate)",
    "血石 (bloodstone)",
    "碧玉 (jasper)"
};

itemTable keyTable[NUMBER_KEY_TYPES] = {
    {"门钥匙 (door key)",            "", "", 1, 0,   0, 0, {0,0,0}, true, false, 0, false, "这把古老铁钥上的刻痕已被磨平，皮绳也因岁月而破损。它能打开哪扇门？"},
    {"笼钥匙 (cage key)",            "", "", 1, 0,   0, 0, {0,0,0}, true, false, 0, false, "这把铁钥上的锈迹沾染了血斑，显然最近才用过。它能打开哪只笼子？"},
    {"水晶珠 (crystal orb)",         "", "", 1, 0,   0, 0, {0,0,0}, true, false, 0, false, "一颗多面圆珠，仿佛整块水晶雕成，闪闪发光，触手恒温。这般器物会启动什么样的机关？"},
};

itemTable foodTable[NUMBER_FOOD_KINDS] = {
    {"干粮 (ration of food)",      "", "", 3, 25,  0, 1800, {0,0,0}, true, false, 0, false, "一份干粮。是先前的冒险者留下的吗？还是地下生态系统的奇特产物？"},
    {"芒果 (mango)",               "", "", 1, 15,  0, 1550, {0,0,0}, true, false, 0, false, "在地底深处发现如此奇特的水果，倒也不算稀奇，只是比干粮稍不顶饱。"}
};

itemTable weaponTable[NUMBER_WEAPON_KINDS] = {
    {"匕首 (dagger)",              "", "", 10, 190,        12, 0, {3, 4,  1},     true, false, 0, false, "朴素的铁匕首，木柄磨得发亮。偷袭成功时匕首造成五倍伤害，而非三倍。"},
    {"剑 (sword)",               "", "", 10, 440,        14, 0, {7, 9,  1},     true, false, 0, false, "钢刃锋利，寒光令人安心。"},
    {"阔剑 (broadsword)",          "", "", 10, 990,        19, 0, {14, 22, 1},    true, false, 0, false, "这柄巨刃势大力沉，每一斩都倾注全身之力。"},

    {"鞭子 (whip)",                "", "", 10, 440,        14, 0, {3, 5,  1},     true, false, 0, false, "这条编织皮索抽打起来能剥落树皮，可击中五格外的敌人。"},
    {"细剑 (rapier)",              "", "", 10, 440,        15, 0, {3, 5,  1},     true, false, 0, false, "剑身轻薄柔韧，适于灵巧迅捷的招式。伤害低于同类武器，但攻击速度快一倍。若与敌人相隔一格并径直向其迈步，将使出致命突刺，造成三倍伤害且必中。"},
    {"链枷 (flail)",               "", "", 10, 440,        17, 0, {9, 15, 1},     true, false, 0, false, "这颗带刺铁球系于链端，随你移动而挥舞，每当你在与敌人相邻的两格之间移动，便可免费攻击一次。"},

    {"钉头锤 (mace)",                "", "", 10, 660,        16, 0, {16, 20, 1},    true, false, 0, false, "武器顶端的铁凸缘每一次重击都伤害可观。因其沉重，命中后需多一回合恢复，且会将对手击退（若有空间）。"},
    {"战争巨锤 (war hammer)",          "", "", 10, 1100,       20, 0, {25, 35, 1},    true, false, 0, false, "这铅钢巨物的一击几乎无人能挡，唯有最强壮的冒险者方能驾驭。命中后需多一回合恢复，且会将对手击退（若有空间）。"},

    {"长矛 (spear)",               "", "", 10, 330,        13, 0, {4, 5, 1},      true, false, 0, false, "细木杆，尖端嵌着磨利的铁。长矛可同时攻击相邻的敌人与其身后的敌人。"},
    {"战矛 (war pike)",            "", "", 10, 880,        18, 0, {11, 15, 1},    true, false, 0, false, "长钢杆，末端是锋利的尖刺。战矛可同时攻击相邻的敌人与其身后的敌人。"},

    {"战斧 (axe)",                 "", "", 10, 550,        15, 0, {7, 9, 1},      true, false, 0, false, "斧刃钝铁在黑暗中闪光。挥斧可同时攻击所有相邻敌人。"},
    {"巨斧 (war axe)",             "", "", 10, 990,        19, 0, {12, 17, 1},    true, false, 0, false, "巨斧的钢斧头沉重无比，每一击都势大力沉。挥斧可同时攻击所有相邻敌人。"},

    {"飞镖 (dart)",                "", "", 0,  15,         10, 0, {2, 4,  1},     true, false, 0, false, "这些朴素的金属尖刺配重得当，轻轻一抖手腕便能直飞命中，刺痛猎物。"},
    {"燃烧飞镖 (incendiary dart)",     "", "", 10, 25,         12, 0, {1, 2,  1},     true, false, 0, false, "每支飞镖上带倒钩的尖刺能钉住目标，绑在镖身的化合物随即爆燃。"},
    {"标枪 (javelin)",             "", "", 10, 40,         15, 0, {3, 11, 3},     true, false, 0, false, "这段金属配重得当，飞行时尖刺始终朝前。"},
};

itemTable armorTable[NUMBER_ARMOR_KINDS] = {
    {"皮甲 (leather armor)",   "", "", 10, 250,        10, 0, {30,30,0},      true, false, 0, false, "这身轻便防具提供基本防护。"},
    {"鳞甲 (scale mail)",      "", "", 10, 350,        12, 0, {40,40,0},      true, false, 0, false, "青铜鳞片覆于鞣制皮革之上，比素皮更坚固，重量仅略增。"},
    {"锁子甲 (chain mail)",      "", "", 10, 500,        13, 0, {50,50,0},      true, false, 0, false, "金属环环相扣，坚韧而灵活。"},
    {"环甲 (banded mail)",     "", "", 10, 800,        15, 0, {70,70,0},      true, false, 0, false, "金属条横向层叠，环绕于锁子甲之外，多一层防护，代价是更重。"},
    {"板条甲 (splint mail)",     "", "", 10, 1000,       17, 0, {90,90,0},      true, false, 0, false, "厚金属板嵌于锁子甲基底，提供可观防护。"},
    {"板甲 (plate armor)",     "", "", 10, 1300,       19, 0, {110,110,0},    true, false, 0, false, "巨型金属板连成全身甲，防护无与伦比，唯有力大者方能承受其重量。"}
};

const char weaponRunicNames[NUMBER_WEAPON_RUNIC_KINDS][30] = {
    "疾速 (speed)",
    "斩杀 (quietus)",
    "麻痹 (paralysis)",
    "繁殖 (multiplicity)",
    "减速 (slowing)",
    "混乱 (confusion)",
    "击退 (force)",
    "屠戮 (slaying)",
    "仁慈 (mercy)",
    "繁盛 (plenty)"
};

const char armorRunicNames[NUMBER_ARMOR_ENCHANT_KINDS][30] = {
    "繁殖 (multiplicity)",
    "分担 (mutuality)",
    "吸收 (absorption)",
    "反击 (reprisal)",
    "免疫 (immunity)",
    "反射 (reflection)",
    "呼吸 (respiration)",
    "减震 (dampening)",
    "负重 (burden)",
    "脆弱 (vulnerability)",
    "自焚 (immolation)",
};

itemTable staffTable[NUMBER_STAFF_KINDS] = {
    {"闪电 (lightning)",       itemWoods[0], "",   15, 1300,   0, BOLT_LIGHTNING,     {2,4,1}, false, false, 1,  false, "这根法杖能召唤致命电弧，沿直线伤害任意数量的生物。"},
    {"火球 (firebolt)",        itemWoods[1], "",   15, 1300,   0, BOLT_FIRE,          {2,4,1}, false, false, 1,  false, "这根法杖释放魔法火焰的爆裂，可点燃易燃地形，灼烧击中的生物。免疫火焰的生物不受影响。"},
    {"毒 (poison)",          itemWoods[3], "",   10, 1200,   0, BOLT_POISON,        {2,4,1}, false, false, 1,  false, "这根扭曲法杖的恶毒冲击会使目标染上致命剧毒。中毒生物每回合按所中剂量每剂掉一点血，且在毒清除前无法恢复生命。"},
    {"挖掘 (tunneling)",       itemWoods[4], "",   10, 1000,   0, BOLT_TUNNELING,     {2,4,1}, false, false, 1,  false, "这根法杖的魔法冲击对生物无害，却能将多数障碍化为碎石。"},
    {"闪现 (blinking)",        itemWoods[5], "",   11, 1200,   0, BOLT_BLINKING,      {2,4,1}, false, false, 1,  false, "这根法杖可让你向选定方向传送。生物与无生命障碍会阻挡传送。"},
    {"迷惑 (entrancement)",    itemWoods[6], "",   6,  1000,   0, BOLT_ENTRANCEMENT,  {2,4,1}, false, false, 1,  false, "这根法杖会使生物陷入短暂恍惚，无意识地模仿你的动作。你可借此让一只生物攻击另一只，或踏入险地；但若你攻击受术生物，法术即告破除。"},
    {"阻碍 (obstruction)",     itemWoods[7], "",   10, 1000,   0, BOLT_OBSTRUCTION,   {2,4,1}, false, false, 1,  false, "这根法杖会召唤一团坚不可摧的绿水晶，阻挡一切通过，并暂时封住已在其中的东西。水晶会随时间消散于空气。等级越高的法杖，造出的障碍越大。"},
    {"内讧 (discord)",         itemWoods[8], "",   10, 1000,   0, BOLT_DISCORD,       {2,4,1}, false, false, 1,  false, "这根法杖会扭曲生物的感知，使其不分青红皂白地胡乱攻击。陌生者与盟友都会转而攻击受害者。"},
    {"咒术 (conjuration)",     itemWoods[9], "",   8,  1000,   0, BOLT_CONJURATION,   {2,4,1}, false, false, 1,  false, "轻轻一挥法杖，便可召唤数柄幻影之刃为你作战。"},
    {"治疗 (healing)",         itemWoods[10], "",  5,  1100,   0, BOLT_HEALING,       {2,4,1}, false, false, -1, false, "这根法杖能治愈任何生物，无论敌友。可惜除非反射法术，你无法对自己使用任何法杖。"},
    {"加速 (haste)",           itemWoods[11], "",  5,  900,    0, BOLT_HASTE,         {2,4,1}, false, false, -1, false, "这根法杖能暂时使任何生物的速度翻倍，无论敌友。可惜除非反射法术，你无法对自己使用任何法杖。"},
    {"保护 (protection)",      itemWoods[12], "",  5,  900,    0, BOLT_SHIELDING,     {2,4,1}, false, false, -1, false, "这根法杖能以防护之光沐浴生物，吸收一切伤害直至耗尽。可惜除非反射法术，你无法对自己使用任何法杖。"},
};

itemTable ringTable[NUMBER_RING_KINDS] = {
    {"千里眼 (clairvoyance)",    itemGems[0], "",    1,  900,    0, 0, {1,3,1}, false, false, 1, false, "这枚通灵占卜之戒让你看穿附近的墙壁与门，范围由戒指等级决定。受诅咒的千里眼戒指会使你看不见周围。"},
    {"潜行 (stealth)",         itemGems[1], "",    1,  800,    0, 0, {1,3,1}, false, false, 1, false, "这枚无声通行之戒会缩小你的潜行范围，使敌人更难发现你，更容易跟丢你。静止不动、藏身暗处会让你更难被发现。受诅咒的潜行戒指会扩大潜行范围，使你更容易被发现与追踪。"},
    {"再生 (regeneration)",    itemGems[2], "",    1,  750,    0, 0, {1,3,1}, false, false, 1, false, "这枚神圣生命之戒让你加速恢复失去的生命。受诅咒的戒指会减缓甚至停止你的自然恢复。"},
    {"汲取 (transference)",    itemGems[3], "",    1,  750,    0, 0, {1,3,1}, false, false, 1, false, "这枚血魔法之戒按你对他人造成的伤害为你治疗。受诅咒的戒指会在你造成伤害时使你失去生命。"},
    {"光明 (light)",           itemGems[4], "",    1,  600,    0, 0, {1,3,1}, false, false, 1, false, "这枚超自然视觉之戒让你在地牢深处渐暗的光线中看得更远，且不会让你更容易被敌人发现。"},
    {"警觉 (awareness)",       itemGems[5], "",    1,  700,    0, 0, {1,3,1}, false, false, 1, false, "这枚毫不费力的警戒之戒让你更常、更远地察觉陷阱、密门与隐藏拉杆。受诅咒的警觉戒指会迟钝你的感官，不主动搜索便更难发现秘密。"},
    {"智慧 (wisdom)",          itemGems[6], "",    1,  700,    0, 0, {1,3,1}, false, false, 1, false, "这枚奥术之戒使你的法杖加速回充。受诅咒的智慧戒指会使法杖回充变慢。"},
    {"收割 (reaping)",         itemGems[7], "",    1,  700,    0, 0, {1,3,1}, false, false, 1, false, "这枚血魔法之戒使你在每次命中敌人时为法杖与护符回充。受诅咒的收割戒指会在每次命中时吸干你的法杖与护符。"},
};

const monsterBehavior monsterBehaviorCatalog[32] = {
    {"隐形",                    true},          // MONST_INVISIBLE
    {"是无生命之物",          false},         // MONST_INANIMATE
    {"无法移动",                     false},         // MONST_IMMOBILE
    {"",                                false},         // MONST_CARRY_ITEM_100
    {"",                                false},         // MONST_CARRY_ITEM_25
    {"",                                false},         // MONST_ALWAYS_HUNTING
    {"血少时逃跑",             false},         // MONST_FLEES_NEAR_DEATH
    {"",                                false},         // MONST_ATTACKABLE_THRU_WALLS
    {"被击中时腐蚀武器",       true},          // MONST_DEFEND_DEGRADE_WEAPON
    {"免疫武器伤害",      true},          // MONST_IMMUNE_TO_WEAPONS
    {"会飞",                           true},          // MONST_FLIES
    {"移动飘忽不定",               true},          // MONST_FLITS
    {"免疫火焰",               true},          // MONST_IMMUNE_TO_FIRE
    {"",                                false},         // MONST_CAST_SPELLS_SLOWLY
    {"无法被缠住",             false},         // MONST_IMMUNE_TO_WEBS
    {"能反射魔法",        true},          // MONST_REFLECT_50
    {"从不睡眠",                    false},         // MONST_NEVER_SLEEPS
    {"持续燃烧",               true},          // MONST_FIERY
    {"刀枪不入",                 false},         // MONST_INVULNERABLE
    {"栖于水中",             false},         // MONST_IMMUNE_TO_WATER
    {"无法上岸",    false},         // MONST_RESTRICTED_TO_LIQUID
    {"会潜入水中",                       false},         // MONST_SUBMERGES
    {"与你保持距离",          true},          // MONST_MAINTAINS_DISTANCE
    {"",                                false},         // MONST_WILL_NOT_USE_STAIRS
    {"纯由魔法驱动",     false},         // MONST_DIES_IF_NEGATED
    {"",                                false},         // MONST_MALE
    {"",                                false},         // MONST_FEMALE
    {"",                                false},         // MONST_NOT_LISTED_IN_SIDEBAR
    {"仅在激活时移动",       false},         // MONST_GETS_TURN_ON_ACTIVATION
};

const monsterAbility monsterAbilityCatalog[32] = {
    {"能使人产生幻觉",                   true},  // MA_HIT_HALLUCINATE
    {"会偷窃物品",                             true},  // MA_HIT_STEAL_FLEE
    {"命中时点燃敌人",     true},  // MA_HIT_BURN
    {"能附身你召唤的盟友",         true},  // MA_ENTER_SUMMONS
    {"命中时腐蚀防具",             true},  // MA_HIT_DEGRADE_ARMOR
    {"能召唤盟友",                           true},  // MA_CAST_SUMMON
    {"使猎物无法动弹",                    true},  // MA_SEIZES
    {"命中时注入毒液",             true},  // MA_POISONS
    {"",                                            true},  // MA_DF_ON_DEATH
    {"被击中时一分为二",                  true},  // MA_CLONE_SELF_ON_DEFEND
    {"攻击后便死去",                    true},  // MA_KAMIKAZE
    {"造成伤害时恢复生命", true},  // MA_TRANSFERENCE
    {"造成伤害时吸取力量",   true},  // MA_CAUSE_WEAKNESS
    {"直线攻击最多两名对手",       false}, // MA_ATTACKS_PENETRATE
    {"同时攻击所有相邻对手",      false}, // MA_ATTACKS_ALL_ADJACENT
    {"以鞭攻击",                         false}, // MA_ATTACKS_EXTEND
    {"命中时将对手推开",  false}, // MA_ATTACKS_STAGGER
    {"结群时不在走廊中攻击",    true},  // MA_AVOID_CORRIDORS
};

const char monsterBehaviorFlagDescriptions[32][COLS] = {
    "隐形",                             // MONST_INVISIBLE
    "是无生命之物",                   // MONST_INANIMATE
    "无法移动",                              // MONST_IMMOBILE
    "",                                         // MONST_CARRY_ITEM_100
    "",                                         // MONST_CARRY_ITEM_25
    "",                                         // MONST_ALWAYS_HUNTING
    "血少时逃跑",                      // MONST_FLEES_NEAR_DEATH
    "",                                         // MONST_ATTACKABLE_THRU_WALLS
    "被击中时腐蚀武器",                // MONST_DEFEND_DEGRADE_WEAPON
    "免疫武器伤害",               // MONST_IMMUNE_TO_WEAPONS
    "会飞",                                    // MONST_FLIES
    "移动飘忽不定",                        // MONST_FLITS
    "免疫火焰",                        // MONST_IMMUNE_TO_FIRE
    "",                                         // MONST_CAST_SPELLS_SLOWLY
    "无法被缠住",                      // MONST_IMMUNE_TO_WEBS
    "能反射魔法",                 // MONST_REFLECT_50
    "从不睡眠",                             // MONST_NEVER_SLEEPS
    "持续燃烧",                        // MONST_FIERY
    "刀枪不入",                          // MONST_INVULNERABLE
    "栖于水中",                      // MONST_IMMUNE_TO_WATER
    "无法上岸",             // MONST_RESTRICTED_TO_LIQUID
    "会潜入水中",                                // MONST_SUBMERGES
    "与你保持距离",                   // MONST_MAINTAINS_DISTANCE
    "",                                         // MONST_WILL_NOT_USE_STAIRS
    "纯由魔法驱动",              // MONST_DIES_IF_NEGATED
    "",                                         // MONST_MALE
    "",                                         // MONST_FEMALE
    "",                                         // MONST_NOT_LISTED_IN_SIDEBAR
    "仅在激活时移动",                // MONST_GETS_TURN_ON_ACTIVATION
};

const char monsterAbilityFlagDescriptions[32][COLS] = {
    "能使人产生幻觉",                // MA_HIT_HALLUCINATE
    "会偷窃物品",                          // MA_HIT_STEAL_FLEE
    "命中时点燃敌人",  // MA_HIT_BURN
    "能附身你召唤的盟友",      // MA_ENTER_SUMMONS
    "命中时腐蚀防具",          // MA_HIT_DEGRADE_ARMOR
    "能召唤盟友",                        // MA_CAST_SUMMON
    "使猎物无法动弹",                 // MA_SEIZES
    "命中时注入毒液",          // MA_POISONS
    "",                                         // MA_DF_ON_DEATH
    "被击中时一分为二",               // MA_CLONE_SELF_ON_DEFEND
    "攻击后便死去",                 // MA_KAMIKAZE
    "造成伤害时恢复生命",// MA_TRANSFERENCE
    "造成伤害时吸取力量",// MA_CAUSE_WEAKNESS

    "直线攻击最多两名对手",    // MA_ATTACKS_PENETRATE
    "同时攻击所有相邻对手",   // MA_ATTACKS_ALL_ADJACENT
    "以鞭攻击",                      // MA_ATTACKS_EXTEND
    "命中时将对手推开", // MA_ATTACKS_STAGGER
    "结群时不在走廊中攻击", // MA_AVOID_CORRIDORS
    "将魔法反射回施法者", // MA_REFLECT_100
};

const char monsterBookkeepingFlagDescriptions[32][COLS] = {
    "",                                         // MB_WAS_VISIBLE
    "与你心灵相通",        // MB_TELEPATHICALLY_REVEALED
    "",                                         // MB_PREPLACED
    "",                                         // MB_APPROACHING_UPSTAIRS
    "",                                         // MB_APPROACHING_DOWNSTAIRS
    "",                                         // MB_APPROACHING_PIT
    "",                                         // MB_LEADER
    "",                                         // MB_FOLLOWER
    "",                                         // MB_CAPTIVE
    "已被定住",                     // MB_SEIZED
    "正困住猎物使其无法动弹",// MB_SEIZING
    "潜于水中",                             // MB_SUBMERGED
    "",                                         // MB_JUST_SUMMONED
    "",                                         // MB_WILL_FLASH
    "被召唤者锚定于现实",// MB_BOUND_TO_LEADER
    "已被标记为恶魔祭品",          // MB_MARKED_FOR_SACRIFICE
};

const statusEffect statusEffectCatalog[NUMBER_OF_STATUS_EFFECTS] = {
    {"搜索中 (Searching)",       false, 0}, // STATUS_SEARCHING
    {"正在穿甲 (Donning Armor)",   false, 0}, // STATUS_DONNING
    {"虚弱：-",     false, 0}, // STATUS_WEAKENED
    {"心灵感应 (Telepathic)",      true,  1}, // STATUS_TELEPATHIC
    {"幻觉中 (Hallucinating)",   true,  0}, // STATUS_HALLUCINATING
    {"浮空中 (Levitating)",      true,  1}, // STATUS_LEVITATING
    {"缓慢 (Slowed)",          true,  0}, // STATUS_SLOWED
    {"加速 (Hasted)",          true,  0}, // STATUS_HASTED
    {"混乱 (Confused)",        true,  0}, // STATUS_CONFUSED
    {"燃烧中 (Burning)",         false, 0}, // STATUS_BURNING
    {"麻痹 (Paralyzed)",       false, 0}, // STATUS_PARALYZED
    {"中毒 (Poisoned)",        false, 0}, // STATUS_POISONED
    {"被困 (Stuck)",           false, 0}, // STATUS_STUCK
    {"恶心 (Nauseous)",        false, 0}, // STATUS_NAUSEOUS
    {"内讧 (Discordant)",      true,  0}, // STATUS_DISCORDANT
    {"免疫火焰 (Immune to Fire)",  true,  1}, // STATUS_IMMUNE_TO_FIRE
    {"",                false, 0}, // STATUS_EXPLOSION_IMMUNITY,
    {"",                false, 0}, // STATUS_NUTRITION,
    {"",                false, 0}, // STATUS_ENTERS_LEVEL_IN,
    {"",                false, 0}, // STATUS_ENRAGED,
    {"迷惑 (Entranced)",       true,  0}, // STATUS_ENTRANCED
    {"昏暗 (Darkened)",        true,  0}, // STATUS_DARKNESS
    {"剩余寿命 (Lifespan)",        false, 0}, // STATUS_LIFESPAN_REMAINING
    {"有护盾 (Shielded)",        true,  0}, // STATUS_SHIELDED
    {"隐形 (Invisible)",       true,  0}, // STATUS_INVISIBLE
};
