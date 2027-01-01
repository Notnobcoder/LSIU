#include <stdio.h>

int main(void) {
    int count;          // 1. Uninitialized variable
    int unused = 10;    // 2. Unused variable

    // 3. Format mismatch (%s expects a string, not an int)
    printf("Count is: %s\n", count);

    return 0;
}
