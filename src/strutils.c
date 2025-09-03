#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "strutils.h"
#include <stdlib.h>

void str_reverse(char* str) {
    if (str) {
        size_t len = strlen(str);
        for (size_t i = 0; i < len / 2; ++i) {
            char temp = str[i];
            str[i] = str[len - i - 1];
            str[len - i - 1] = temp;
        }
    }
}

void str_trim(char* str) {
    if (str) {
        char* end = str + strlen(str) - 1;
        while (end > str && isspace((unsigned char)*end)) {
            --end;
        }
        *(end + 1) = '\0';

        char* start = str;
        while (*start && isspace((unsigned char)*start)) {
            ++start;
        }
        memmove(str, start, end - start + 2);
    }
}

int str_to_int(const char* str) {
    if (str) {
        return atoi(str);
    }
    return 0;
}
