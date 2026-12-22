#define TESTING
#include "../src/base_convert.c"
#include <assert.h>
int main(void) {
    unsigned long long value=0; char binary[65];
    assert(parse_decimal("42",&value) && value==42);
    to_binary(value,binary); assert(strcmp(binary,"101010")==0);
    assert(!parse_decimal("42x",&value)); assert(!parse_decimal("-1",&value));
    return 0;
}
