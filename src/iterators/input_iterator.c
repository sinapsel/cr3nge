#include "iterators.h"
#include "input_iterator.h"

void *get(void *i) {
    return ((input_iterator_t*)i)->_vtable->_get((input_iterator_t*)i);
}