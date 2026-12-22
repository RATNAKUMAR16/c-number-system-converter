#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int parse_decimal(const char *text, unsigned long long *value) {
    if (!text || !*text || !value || *text == '-') return 0;
    errno = 0; char *end = NULL; unsigned long long parsed = strtoull(text, &end, 10);
    if (errno || end == text || *end != '\0') return 0;
    *value = parsed; return 1;
}
void to_binary(unsigned long long value, char output[65]) {
    char reversed[64]; size_t count = 0;
    do { reversed[count++] = (char)('0' + value % 2); value /= 2; } while (value != 0);
    for (size_t i=0;i<count;++i) output[i]=reversed[count-i-1];
    output[count]='\0';
}
#ifndef TESTING
int main(int argc, char **argv) {
    if (argc != 2) { fprintf(stderr, "usage: %s DECIMAL\n", argv[0]); return 2; }
    unsigned long long value; char binary[65];
    if (!parse_decimal(argv[1], &value)) { fputs("invalid unsigned decimal integer\n", stderr); return 2; }
    to_binary(value, binary); printf("decimal=%llu binary=%s hex=%llx\n", value, binary, value); return 0;
}
#endif
