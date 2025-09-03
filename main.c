#include <stdio.h>
#include "strutils.h"

int main() {
    char str1[100] = "   Hello, Devlinux!   ";
    char str2[100] = "   abcde   ";
    char numStr[100] = "12345";

    printf("Chuoi ban dau: '%s'\n", str1);
    str_trim(str1);
    printf("Sau trim: '%s'\n", str1);

    printf("Chuoi ban dau: '%s'\n", str2);
    str_reverse(str2);
    printf("Sau reverse: '%s'\n", str2);

    int num = str_to_int(numStr);
    printf("Chuoi '%s' -> so nguyen: %d\n", numStr, num);

    return 0;
}
