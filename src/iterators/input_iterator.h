#pragma once
#include "iterators.h"

typedef struct input_iterator_t {
    const input_iterator_vtable_t *_vtable;
} input_iterator_t;

typedef struct input_iterator_vtable_t {
    _f_copy _copy;
    _f_next _next;
    _f_get _get;
} input_iterator_vtable_t;