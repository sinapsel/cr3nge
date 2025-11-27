#include "iterators.h"

typedef struct forward_iterator_t {
    forward_iterator_vtable_t *_vtable;
} forward_iterator_t;

typedef struct forward_iterator_vtable_t {
    _f_copy _copy;
    _f_next _next;
} forward_iterator_vtable_t;

