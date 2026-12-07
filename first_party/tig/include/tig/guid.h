#ifndef TIG_GUID_H_
#define TIG_GUID_H_

#include "tig/types.h"


typedef struct TigGuid {
    uint8_t data[16];
} TigGuid;

// Serializeable.
static_assert(sizeof(TigGuid) == 16, "wrong size");

int tig_guid_init(TigInitInfo* init_info);
void tig_guid_exit(void);
void tig_guid_create(TigGuid* guid);
bool tig_guid_is_equal(const TigGuid* a, const TigGuid* b);


#endif /* TIG_GUID_H_ */
