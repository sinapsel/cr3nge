#include "iterators.h"

typedef struct iterator_t {
    iterator_vtable_t *_vtable;
} iterator_t;