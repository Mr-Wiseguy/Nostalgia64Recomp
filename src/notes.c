#include "modding.h"
#include "structs.h"
#include "enums.h"
#include "recomputils.h"
#include "recompconfig.h"

RECOMP_IMPORT("*", void bkrecomp_notesaving_clear_all_map_note_counts(void));
RECOMP_IMPORT("*", void bkrecomp_notesaving_set_map_static_note_count(u32 map_id, u16 static_note_count));
RECOMP_IMPORT("*", void bkrecomp_notesaving_set_map_dynamic_note_count(u32 map_id, u16 dynamic_note_count));

extern struct1Cs_1 D_8036C58C[0xD];

RECOMP_CALLBACK("*", recomp_on_init) void on_init() {
    recomp_change_save_file("save");

    bkrecomp_notesaving_clear_all_map_note_counts();

    bkrecomp_notesaving_set_map_static_note_count(MAP_2_MM_MUMBOS_MOUNTAIN, 69);
    bkrecomp_notesaving_set_map_dynamic_note_count(MAP_2_MM_MUMBOS_MOUNTAIN, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_5_TTC_BLUBBERS_SHIP, 8);
    bkrecomp_notesaving_set_map_static_note_count(MAP_7_TTC_TREASURE_TROVE_COVE, 60);
    bkrecomp_notesaving_set_map_static_note_count(MAP_A_TTC_SANDCASTLE, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_B_CC_CLANKERS_CAVERN, 8);
    bkrecomp_notesaving_set_map_static_note_count(MAP_D_BGS_BUBBLEGLOOP_SWAMP, 87);
    bkrecomp_notesaving_set_map_static_note_count(MAP_12_GV_GOBIS_VALLEY, 75);
    bkrecomp_notesaving_set_map_static_note_count(MAP_13_GV_MEMORY_GAME, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_14_GV_SANDYBUTTS_MAZE, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_15_GV_WATER_PYRAMID, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_16_GV_RUBEES_CHAMBER, 10);
    bkrecomp_notesaving_set_map_static_note_count(MAP_1A_GV_INSIDE_JINXY, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_1B_MMM_MAD_MONSTER_MANSION, 65);
    bkrecomp_notesaving_set_map_static_note_count(MAP_1C_MMM_CHURCH, 50);
    bkrecomp_notesaving_set_map_static_note_count(MAP_1D_MMM_CELLAR, 15);
    bkrecomp_notesaving_set_map_static_note_count(MAP_22_CC_INSIDE_CLANKER, 35);
    bkrecomp_notesaving_set_map_static_note_count(MAP_23_CC_GOLDFEATHER_ROOM, 6);
    bkrecomp_notesaving_set_map_static_note_count(MAP_24_MMM_TUMBLARS_SHED, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_26_MMM_NAPPERS_ROOM, 8);
    bkrecomp_notesaving_set_map_static_note_count(MAP_27_FP_FREEZEEZY_PEAK, 10);
    bkrecomp_notesaving_set_map_static_note_count(MAP_28_MMM_EGG_ROOM, 26);
    bkrecomp_notesaving_set_map_static_note_count(MAP_2A_MMM_FEATHER_ROOM, 20);
    bkrecomp_notesaving_set_map_static_note_count(MAP_2B_MMM_SECRET_CHURCH_ROOM, 10);
    bkrecomp_notesaving_set_map_static_note_count(MAP_2C_MMM_BATHROOM, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_2D_MMM_BEDROOM, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_2E_MMM_HONEYCOMB_ROOM, 8);
    bkrecomp_notesaving_set_map_static_note_count(MAP_31_RBB_RUSTY_BUCKET_BAY, 46);
    bkrecomp_notesaving_set_map_static_note_count(MAP_34_RBB_ENGINE_ROOM, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_35_RBB_WAREHOUSE, 21);
    bkrecomp_notesaving_set_map_static_note_count(MAP_36_RBB_BOATHOUSE, 4);
    bkrecomp_notesaving_set_map_static_note_count(MAP_37_RBB_CONTAINER_1, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_39_RBB_CREW_CABIN, 20);
    bkrecomp_notesaving_set_map_static_note_count(MAP_3C_RBB_KITCHEN, 53);
    bkrecomp_notesaving_set_map_static_note_count(MAP_3F_RBB_CAPTAINS_CABIN, 25);
    bkrecomp_notesaving_set_map_static_note_count(MAP_40_CCW_HUB, 25);
    bkrecomp_notesaving_set_map_static_note_count(MAP_43_CCW_SPRING, 25);
    bkrecomp_notesaving_set_map_static_note_count(MAP_44_CCW_SUMMER, 10);
    bkrecomp_notesaving_set_map_static_note_count(MAP_45_CCW_AUTUMN, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_46_CCW_WINTER, 25);
    bkrecomp_notesaving_set_map_static_note_count(MAP_48_FP_MUMBOS_SKULL, 6);
    bkrecomp_notesaving_set_map_static_note_count(MAP_5A_CCW_SUMMER_ZUBBA_HIVE, 10);
    bkrecomp_notesaving_set_map_static_note_count(MAP_5E_CCW_SPRING_NABNUTS_HOUSE, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_5F_CCW_SUMMER_NABNUTS_HOUSE, 21);
    bkrecomp_notesaving_set_map_static_note_count(MAP_64_CCW_WINTER_NABNUTS_WATER_SUPPLY, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_69_GL_MM_LOBBY, 22);
    bkrecomp_notesaving_set_map_static_note_count(MAP_6A_GL_TTC_AND_CC_PUZZLE, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_6C_GL_RED_CAULDRON_ROOM, 25);
    bkrecomp_notesaving_set_map_static_note_count(MAP_7F_FP_WOZZAS_CAVE, 10);
    bkrecomp_notesaving_set_map_static_note_count(MAP_8B_RBB_ANCHOR_ROOM, 8);
    bkrecomp_notesaving_set_map_static_note_count(MAP_92_GV_SNS_CHAMBER, 5);
    bkrecomp_notesaving_set_map_static_note_count(MAP_97_CS_END_BEACH_2, 60);
    // for (int i = 0; i < 0xD; i++) {
    //     for (int j = 0; j < 0xD; j++) {
    //         if (D_8036C58C[j].level_id == i) {
    //             recomp_printf("level 0x%02X: %s\n", i, D_8036C58C[j].string);
    //             break;
    //         }
    //     }
    // }
}

// enum map_e map_get();
// enum level_e map_getLevel(enum map_e map);
// RECOMP_HOOK("func_803329AC") void on_map_set() {
//     recomp_printf("Switched to map %02X level %02X\n", map_get(), map_getLevel(map_get()));
// }
