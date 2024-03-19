/* Include Guards */

#ifndef FIXED_POINT_H
#define FIXED_POINT_H

/* Necessary includings */
#include <stdint.h>


typedef int32_t fixed_1714_t;
typedef int32_t fixed_point_t;

#define FRACTION_BITS 14
#define SHIFT_AMOUNT FRACTION_BITS
#define FRACTION_PART (1 << FRACTION_BITS)

#define INT_TO_FIXED_POINT(n) (fixed_point_t)((n) * FRACTION_PART)
#define FIXED_POINT_TO_INT(x) (int)(x / FRACTION_PART)
// ROUND TO NEAREST
#define FIXED_POINT_TO_INT_ZERO(x) FIXED_POINT_TO_INT(x >= 0 ? \
          ((x + (1 << (SHIFT_AMOUNT - 1))) >> SHIFT_AMOUNT) \
        : ((x - (1 << (SHIFT_AMOUNT - 1))) >> SHIFT_AMOUNT))

/* Calculating functions */

#define FIXED_ADD(x, y) ((x) + (y))
#define FIXED_ADD_INT(x, n) ((x) + (n) * FRACTION_PART)
#define FIXED_SUB(x, y) ((x) - (y))
#define FIXED_SUB_INT(x, n) ((x) - (n) * FRACTION_PART)
#define FIXED_MUL(x, y) (((int64_t) (x)) * (y) / FRACTION_PART)
#define FIXED_MUL_INT(x, n) ((x) * (n))
#define FIXED_DIV(x, y) (((int64_t) (x)) * FRACTION_PART / (y))
#define FIXED_DIV_INT(x, n) ((x) / (n))

#endif /* FIXED_POINT_H */