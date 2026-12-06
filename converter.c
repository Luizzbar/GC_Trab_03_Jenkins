#include "converter.h"

float f_to_c(float f) {
    return (f - 32.0) * 5.0 / 9.0;
}

float c_to_f(float c) {
    return (c * 9.0 / 5.0) + 32.0;
}
