#include <limits.h>
#include <stdio.h>
#include <float.h>

int main(){
    //Integers
    printf("Unsigned int: %d to %d\n", 0, UINT_MAX);
    printf("Signed int: %d to %ud\n", INT_MIN, INT_MAX);

    printf("Unsigned Short int: %d to %u\n", 0, USHRT_MAX);
    printf("Signed Short int: %i to %i\n", SHRT_MIN, SHRT_MAX);

    printf("Unsigned Long: %d to %llu\n", 0, ULLONG_MAX);
    printf("Signed Long: %li to %li\n", LONG_MIN, LONG_MAX);

    //Characters
    printf("Unsigned Char: %d to %d\n", 0, UCHAR_MAX);
    printf("Signed Char: %d to %u\n", CHAR_MIN, CHAR_MAX);

    //Float
    printf("Float: %e to %e\n", FLT_MIN, FLT_MAX);
    printf("Double: %e to %e\n", -DBL_MAX, DBL_MAX);
    printf("Long Double: %Le to %Le\n", -LDBL_MAX, LDBL_MAX);

    return 0;

}