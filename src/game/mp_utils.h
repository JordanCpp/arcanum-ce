#pragma once

#include "game/anim_private.h"
#include "game/broadcast.h"
#include "game/combat.h"
#include "game/context.h"
#include "game/dialog.h"
#include "game/magictech.h"
#include "game/obj.h"
#include "game/script.h"
#include "game/target.h"
#include "game/ui.h"

struct PacketGamePlayerList {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID oids[8];
};

// Serializeable.
static_assert(sizeof(PacketGamePlayerList) == 0xC8, "wrong size");

struct PacketGameTime {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ uint64_t game_time;
    /* 0010 */ uint64_t anim_time;
};

// Serializeable.
static_assert(sizeof(PacketGameTime) == 0x18, "wrong size");

struct Packet4 {
    /* 0000 */ int type;
    /* 0004 */ int subtype;
    /* 0008 */ ObjectID oid;
    /* 0020 */ int64_t loc;
};

// Serializeable.
static_assert(sizeof(Packet4) == 0x28, "wrong size");

struct Packet5 {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ DateTime field_8;
    /* 0010 */ AnimGoalData field_10;
    /* 0188 */ int64_t loc;
    /* 0190 */ int offset_x;
    /* 0194 */ int offset_y;
    /* 0198 */ AnimID field_198;
    /* 01A4 */ int field_1A4;
};

// Serializeable.
static_assert(sizeof(Packet5) == 0x1A8, "wrong size");

struct Packet6 {
    /* 0000 */ int type;
    /* 0004 */ int subtype;
    /* 0008 */ tig_art_id_t art_id;
    /* 000C */ int padding_C;
    /* 0010 */ ObjectID self_oid;
    /* 0028 */ ObjectID target_oid;
    /* 0040 */ int64_t loc;
    /* 0048 */ int64_t target_loc;
    /* 0050 */ int spell;
    /* 0054 */ AnimID anim_id;
    /* 0060 */ ObjectID obj_oid;
};

// Serializeable.
static_assert(sizeof(Packet6) == 0x78, "wrong size");

struct Packet7 {
    /* 0000 */ int type;
    /* 0004 */ AnimID anim_id;
    /* 0010 */ AnimGoalData goal_data;
    /* 0188 */ int64_t loc;
    /* 0190 */ int offset_x;
    /* 0194 */ int offset_y;
};

// Serializeable.
static_assert(sizeof(Packet7) == 0x198, "wrong size");

struct Packet8 {
    /* 0000 */ int type;
    /* 0004 */ int field_4;
    /* 0008 */ AGModifyData modify_data;
    /* 0038 */ int offset_x;
    /* 003C */ int offset_y;
    /* 0040 */ int64_t field_40;
    /* 0048 */ int field_48;
    /* 004C */ int field_4C;
};

// Serializeable.
static_assert(sizeof(Packet8) == 0x50, "wrong size");

struct Packet9 {
    /* 0000 */ int type;
    /* 0004 */ int field_4;
    /* 0008 */ int priority_level;
    /* 000C */ int field_C;
    /* 0010 */ int field_10;
    /* 0014 */ int field_14;
    /* 0018 */ FollowerInfo field_18;
    /* 0048 */ int field_48;
    /* 004C */ int field_4C;
    /* 0050 */ int64_t loc;
    /* 0058 */ int offset_x;
    /* 005C */ int offset_y;
    /* 0060 */ int art_id;
    /* 0064 */ int field_64;
};

static_assert(sizeof(Packet9) == 0x68, "wrong size");

struct Packet10 {
    /* 0000 */ int type;
    /* 0004 */ AnimID anim_id;
    /* 0010 */ ObjectID oid;
    /* 0028 */ int64_t loc;
    /* 0030 */ int offset_x;
    /* 0034 */ int offset_y;
    /* 0038 */ tig_art_id_t art_id;
    /* 003C */ int flags;
};

// Serializeable.
static_assert(sizeof(Packet10) == 0x40, "wrong size");

struct PacketCombatModeSet {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID oid;
    /* 0020 */ bool active;
    /* 0024 */ int padding_24;
};

// Serializeable.
static_assert(sizeof(PacketCombatModeSet) == 0x28, "wrong size");

struct Packet26 {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID oid;
    /* 0020 */ int field_20;
    /* 0024 */ int padding_24;
};

// Serializeable.
static_assert(sizeof(Packet26) == 0x28, "wrong size");

struct Packet27 {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID oid;
    /* 0020 */ int64_t loc;
};

static_assert(sizeof(Packet27) == 0x28, "wrong size");

struct Packet28 {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID item_oid;
    /* 0020 */ ObjectID critter_oid;
    /* 0038 */ int inventory_location;
    /* 003C */ int padding_3C;
};

// Serializeable.
static_assert(sizeof(Packet28) == 0x40, "wrong size");

struct Packet29 {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID oid;
};

static_assert(sizeof(Packet29) == 0x20, "wrong size");

struct Packet46 {
    /* 0000 */ int type;
    /* 0004 */ int player;
    /* 0008 */ int field_8;
    /* 000C */ int field_C;
    /* 0010 */ int field_10;
    /* 0014 */ int field_14;
    /* 0018 */ int field_18;
    /* 001C */ int field_1C;
};

static_assert(sizeof(Packet46) == 0x20, "wrong size");

struct Packet54 {
    /* 0000 */ int type;
    /* 0004 */ int magictech_id;
};

// Serializeable.
static_assert(sizeof(Packet54) == 0x08, "wrong size");

struct PacketPlayerRequestCastSpell {
    /* 0000 */ int type;
    /* 0004 */ int player;
    /* 0008 */ MagicTechInvocation invocation;
};

// Serializeable.
static_assert(sizeof(PacketPlayerRequestCastSpell) == 0xE8, "wrong size");

struct PacketPlayerCastSpell {
    /* 0000 */ int type;
    /* 0004 */ int player;
    /* 0008 */ MagicTechInvocation invocation;
};

static_assert(sizeof(PacketPlayerCastSpell) == 0xE8, "wrong size");

struct PacketPlayerSpellMaintainAdd {
    /* 0000 */ int type;
    /* 0004 */ int mt_id;
    /* 0008 */ int player;
};

// Serializeable.
static_assert(sizeof(PacketPlayerSpellMaintainAdd) == 0xC, "wrong size");

struct PacketPlayerSpellMaintainEnd {
    /* 0000 */ int type;
    /* 0004 */ int mt_id;
    /* 0008 */ int player;
};

static_assert(sizeof(PacketPlayerSpellMaintainEnd) == 0xC, "wrong size");

struct Packet64 {
    /* 0000 */ int type;
    /* 0004 */ int player;
    /* 0008 */ int map;
    /* 000C */ char name[TIG_MAX_PATH];
    /* 0110 */ int field_110;
    /* 0114 */ int field_114;
    /* 0118 */ int field_118;
    /* 011C */ int field_11C;
};

// Serializeable.
static_assert(sizeof(Packet64) == 0x120, "wrong size");

struct Packet67 {
    /* 0000 */ int type;
    /* 0004 */ int field_4;
};

static_assert(sizeof(Packet67) == 0x08, "wrong size");

struct PacketNotifyPlayerLagging {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ FollowerInfo field_8;
};

static_assert(sizeof(PacketNotifyPlayerLagging) == 0x38, "wrong size");

struct PacketNotifyPlayerRecovered {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ FollowerInfo field_8;
};

// Serializeable.
static_assert(sizeof(PacketNotifyPlayerRecovered) == 0x38, "wrong size");

struct Packet70 {
    /* 0000 */ int type;
    /* 0004 */ int subtype;
    union {
        struct {
            /* 0008 */ int name;
            /* 000C */ int field_C;
            /* 0010 */ ObjectID oid;
            /* 0028 */ int64_t loc;
            /* 0030 */ int field_30;
            /* 0034 */ int field_34;
            /* 0038 */ ObjectID field_38;
            /* 0050 */ int field_50;
            /* 0054 */ int field_54;
            /* 0058 */ int field_58;
            /* 005C */ int field_5C;
            /* 0060 */ int field_60;
            /* 0064 */ int field_64;
        } s0;
        struct {
            /* 0008 */ ObjectID oid;
            /* 0020 */ int64_t loc;
            /* 0028 */ int offset_x;
            /* 002C */ int offset_y;
        } s5;
    };
};

// Serializeable.
static_assert(sizeof(Packet70) == 0x68, "wrong size");

struct PacketPartyUpdate {
    int type;
    int party[8];
};

// Serializeable.
static_assert(sizeof(PacketPartyUpdate) == 0x24, "wrong size");

struct PacketObjectDestroy {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID oid;
};

// Serializeable.
static_assert(sizeof(PacketObjectDestroy) == 0x20, "wrong size");

struct PacketSummon {
    /* 0000 */ int type;
    /* 0008 */ MagicTechSummonInfo summon_info;
};

// TODO: Wrong size on x64 (network only).
#if defined(_WIN32) && !defined(_WIN64)
// Serializeable.
static_assert(sizeof(PacketSummon) == 0xD8, "wrong size");
#endif

struct Packet74 {
    /* 0000 */ int type;
    /* 0004 */ int subtype;
    /* 0008 */ ObjectID oid;
    union {
        /* 0020 */ int mt_id;
        struct {
            /* 0020 */ MagicTechComponentTrait trait;
            /* 0038 */ int obj_type;
            /* 003C */ int padding_3C;
        };
    };
};

// Serializeable.
static_assert(sizeof(Packet74) == 0x40, "wrong size");

struct PacketMagicTechObjFlag {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID field_8;
    /* 0020 */ ObjectID self_oid;
    /* 0038 */ int fld;
    /* 003C */ int value;
    /* 0040 */ int state;
    /* 0044 */ int padding_44;
    /* 0048 */ ObjectID parent_oid;
    /* 0060 */ ObjectID source_oid;
};

// Serializeable.
static_assert(sizeof(PacketMagicTechObjFlag) == 0x78, "wrong size");

struct Packet76 {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID oid;
    /* 0020 */ int cost;
    /* 0024 */ bool field_24;
    /* 0028 */ int magictech;
    /* 002C */ int padding_2C;
};

// Serializeable.
static_assert(sizeof(Packet76) == 0x30, "wrong size");

struct PacketMagicTechEyeCandy {
    /* 0000 */ int type;
    /* 0004 */ int subtype;
    /* 0008 */ ObjectID oid;
    /* 0020 */ int fx_id;
    /* 0024 */ int mt_id;
};

// Serializeable.
static_assert(sizeof(PacketMagicTechEyeCandy) == 0x28, "wrong size");

struct Packet80 {
    /* 0000 */ int type;
    /* 0008 */ ObjectID item_oid;
    /* 0020 */ ObjectID parent_oid;
    /* 0038 */ int idx;
    /* 003C */ int field_3C;
};

struct Packet81 {
    /* 0000 */ int type;
    /* 0004 */ int field_4;
    /* 0008 */ int field_8;
    /* 000C */ int field_C;
    /* 0010 */ ObjectID field_10;
    /* 0028 */ ObjectID field_28;
    /* 0040 */ ObjectID field_40;
    /* 0058 */ int field_58;
    /* 005C */ int field_5C;
    /* 0060 */ int field_60;
    /* 0064 */ int field_64;
    /* 0068 */ int field_68;
    /* 006C */ int field_6C;
    /* 0070 */ ObjectID field_70;
    /* 0088 */ ObjectID field_88;
    /* 00A0 */ ObjectID field_A0;
};

// Serializeable.
static_assert(sizeof(Packet81) == 0xB8, "wrong size");

struct Packet82 {
    /* 0000 */ int type;
    /* 0004 */ int field_4;
    /* 0008 */ ObjectID field_8;
    /* 0020 */ ObjectID field_20;
    /* 0038 */ int field_38;
    /* 003C */ int field_3C;
    /* 0040 */ ObjectID field_40;
};

static_assert(sizeof(Packet82) == 0x58, "wrong size");

struct Packet83 {
    /* 0000 */ int type;
    /* 0004 */ int field_4;
    /* 0008 */ int field_8;
    /* 000C */ char field_C[128];
};

static_assert(sizeof(Packet83) == 0x8C, "wrong size");

struct Packet84 {
    /* 0000 */ int type;
    /* 0004 */ int extra_length;
    /* 0008 */ int field_8;
    /* 0010 */ UiMessage ui_message;
};

// TODO: Wrong size on x64 (network only).
#if defined(_WIN32) && !defined(_WIN64)
// Serializeable.
static_assert(sizeof(Packet84) == 0x28, "wrong size");
#endif

struct Packet92 {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID oid;
    /* 0020 */ tig_art_id_t art_id;
    /* 0024 */ int padding_24;
};

// Serializeable.
static_assert(sizeof(Packet92) == 0x28, "wrong size");

struct Packet93 {
    /* 0000 */ int type;
    /* 0000 */ int field_4;
    /* 0008 */ ObjectID oid;
    /* 0020 */ int field_20;
    /* 0024 */ int padding_24;
};

// Serializeable.
static_assert(sizeof(Packet93) == 0x28, "wrong size");

struct PacketUpdateInven {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID oid;
};

// Serializeable.
static_assert(sizeof(PacketUpdateInven) == 0x20, "wrong size");

struct Packet97 {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID field_8;
    /* 0020 */ ObjectID field_20;
};

// Serializeable.
static_assert(sizeof(Packet97) == 0x38, "wrong size");

struct PacketMultiplayerFlagsChange {
    /* 0000 */ int type;
    /* 0004 */ int client_id;
    /* 0008 */ unsigned int flags;
};

// Serializeable.
static_assert(sizeof(PacketMultiplayerFlagsChange) == 0xC, "wrong size");

// struct Packet100 {
//     /* 0000 */ int type;
//     /* 0004 */ int subtype;
//     /* 0008 */ ObjectID field_8;
//     /* 0020 */ ObjectID field_20;
//     /* 0038 */ int field_38;
//     /* 003C */ int field_3C;
// };

// static_assert(sizeof(Packet100) == 0x40, "wrong size");

struct Packet99 {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID oid;
    /* 0020 */ int64_t location;
    /* 0028 */ int dx;
    /* 002C */ int dy;
    /* 0030 */ int field_30;
    /* 0034 */ int padding_34;
};

// Serializeable.
static_assert(sizeof(Packet99) == 0x38, "wrong size");

struct Packet100 {
    /* 0000 */ int type;
    /* 0004 */ int subtype;
    union {
        struct {
            /* 0008 */ int field_8;
            /* 000C */ int field_C;
        } a;
        struct {
            /* 0008 */ ObjectID field_8;
        } b;
        struct {
            /* 0008 */ int field_8;
            /* 0010 */ ObjectID field_10;
            /* 0028 */ ObjectID field_28;
        } c;
        struct {
            /* 0008 */ ObjectID field_8;
            /* 0020 */ ObjectID field_20;
        } s;
        struct {
            /* 0008 */ ObjectID field_8;
            /* 0020 */ int field_20;
        } x;
        struct {
            /* 0008 */ ObjectID field_8;
            /* 0020 */ ObjectID field_20;
            /* 0038 */ int field_38;
            /* 003C */ int field_3C;
        } z;
    } d;
};

// Serializeable.
static_assert(sizeof(Packet100) == 0x40, "wrong size");

struct Packet104 {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID oid;
};

// Serializeable.
static_assert(sizeof(Packet104) == 0x20, "wrong size");

struct PacketPlaySound {
    /* 0000 */ int type;
    /* 0004 */ int subtype;
    union {
        struct {
            /* 0008 */ int sound_id;
            /* 000C */ int loops;
            /* 0010 */ ObjectID oid;
        };
        struct {
            /* 0008 */ int music_scheme_idx;
            /* 000C */ int ambient_scheme_idx;
        };
    };
};

// Serializeable.
static_assert(sizeof(PacketPlaySound) == 0x28, "wrong size");

struct Packet118 {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID field_8;
    /* 0020 */ ObjectID field_20;
};

// Serializeable.
static_assert(sizeof(Packet118) == 0x38, "wrong size");

struct Packet121 {
    /* 0000 */ int type;
    /* 0004 */ int field_4;
    /* 0008 */ ObjectID oid;
    /* 0020 */ int field_20;
    /* 0024 */ int padding_24;
};

// Serializeable.
static_assert(sizeof(Packet121) == 0x28, "wrong size");

struct Packet122 {
    /* 0000 */ int type;
    /* 0004 */ int field_4;
    /* 0008 */ ObjectID oid;
};

// Serializeable.
static_assert(sizeof(Packet122) == 0x20, "wrong size");

struct Packet123 {
    /* 0000 */ int type;
    /* 0004 */ int total_size;
    /* 0008 */ int player;
    /* 000C */ int rule_length;
    /* 0010 */ int name_length;
};

// Serializeable.
static_assert(sizeof(Packet123) == 0x14, "wrong size");

struct PacketPerformIdentifyService {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID item_oid;
    /* 0020 */ ObjectID npc_oid;
    /* 0038 */ ObjectID pc_oid;
    /* 0050 */ int cost;
    /* 0054 */ int padding_54;
};

// Serializeable.
static_assert(sizeof(PacketPerformIdentifyService) == 0x58, "wrong size");

struct PacketPerformRepairService {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID item_oid;
    /* 0020 */ ObjectID npc_oid;
    /* 0038 */ ObjectID pc_oid;
    /* 0050 */ int cost;
    /* 0054 */ int padding_54;
};

// Serializeable.
static_assert(sizeof(PacketPerformRepairService) == 0x58, "wrong size");

struct Packet128 {
    /* 0000 */ int type;
    /* 0004 */ int padding_4;
    /* 0008 */ ObjectID target_oid;
    /* 0020 */ ObjectID item_oid;
};

// Serializeable.
static_assert(sizeof(Packet128) == 0x38, "wrong size");

bool sub_4ED6C0(int64_t obj);
bool mp_object_create(int name, int64_t loc, int64_t* obj_ptr);
void sub_4EDA60(UiMessage* ui_message, int player, int a3);
void sub_4EDCE0(int64_t obj, tig_art_id_t art_id);
void mp_ui_update_inven(int64_t obj);
void sub_4EDF20(int64_t obj, int64_t location, int dx, int dy, bool a7);
void mp_item_activate(int64_t owner_obj, int64_t item_obj);
void mp_ui_written_start_type(int64_t obj, WrittenType written_type, int num);
void mp_ui_show_inven_loot(int64_t obj, int64_t a2);
void sub_4EE3A0(int64_t obj, int64_t a2);
void mp_ui_show_inven_identify(int64_t pc_obj, int64_t target_obj);
void sub_4EE4C0(int64_t obj, int64_t a2);
void sub_4EF830(int64_t a1, int64_t a2);
void sub_4EFAE0(int64_t obj, int a2);
void sub_4EFBA0(int64_t obj);
void sub_4EFC30(int64_t pc_obj, const char* name, const char* rule);
void mp_gsound_play_sfx(int sound_id);
void sub_4EED00(int64_t obj, int sound_id);
void mp_gsound_play_sfx_on_obj(int sound_id, int loops, int64_t obj);
void mp_gsound_play_scheme(int music_scheme_idx, int ambient_scheme_idx);
void sub_4F0640(int64_t obj, ObjectID* oid_ptr);
void sub_4F0690(ObjectID oid, int64_t* obj_ptr);

