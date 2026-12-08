#pragma once

#include <cstddef>

void* tig_bsearch(void const* key, void const* base, std::size_t cnt, std::size_t size, int (*fn)(void const*, void const*), int* exists_ptr);
