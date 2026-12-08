#pragma once

typedef enum ResistanceType {
    RESISTANCE_TYPE_NORMAL,
    RESISTANCE_TYPE_FIRE,
    RESISTANCE_TYPE_ELECTRICAL,
    RESISTANCE_TYPE_POISON,
    RESISTANCE_TYPE_MAGIC,
    RESISTANCE_TYPE_COUNT,
} ResistanceType;

extern const char* resistance_lookup_keys_tbl[RESISTANCE_TYPE_COUNT];

