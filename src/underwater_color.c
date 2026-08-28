#include "modding.h"
#include "functions.h"
#include "variables.h"
#include "recomputils.h"
#include "recompconfig.h"

typedef struct{
    u8 map_id;
    u8 rgb[3];
    u8 alpha;
}Struct_core2_37E50_0;

Struct_core2_37E50_0 mapUnderwaterColor[] ={
    // Temple Test Level - Teal
    {MAP_11_BGS_TIPTUP,           {0x00, 0xD0, 0xBF}, 0x50},
    // Conker Pocket Tails Map
    {MAP_B_CC_CLANKERS_CAVERN,    {0x78, 0x6D, 0x39}, 0x50},
    // Goldeneye 2nd Area
    {MAP_22_CC_INSIDE_CLANKER,    {0x78, 0x6D, 0x39}, 0x50},
    // DK Isle
    {MAP_31_RBB_RUSTY_BUCKET_BAY, {0x32, 0x32, 0x32}, 0xA0},
    // DK64 Fairy Isle
    {MAP_8B_RBB_ANCHOR_ROOM,      {0x32, 0x32, 0x32}, 0xA0},
    // Dinosaur Planet - Gobi Cave
    {MAP_35_RBB_WAREHOUSE,        {0x32, 0x32, 0x32}, 0xA0},
    // Every Map
    {0x00,                        {0x34, 0x6E, 0xEF}, 0x5A}
};

RECOMP_PATCH Struct_core2_37E50_0 *func_802BEDE0(enum map_e map_id) {
    u8 *temp_v1;
    u8 temp_v0;
    u8 phi_v0;
    u8 *phi_v1;
    u8 *phi_v1_2;
    Struct_core2_37E50_0 *iPtr;

    phi_v1 = &mapUnderwaterColor;
    phi_v1_2 = &mapUnderwaterColor;
    for(iPtr = mapUnderwaterColor; iPtr->map_id != 0; iPtr++){
        if(map_id == iPtr->map_id){
            return iPtr;
        }
    }
    return iPtr;
}
