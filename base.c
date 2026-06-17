#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "binary.h"

int main(int argc, char *argv[]) {
    int opt;
    int x_opt = 0, o_opt = 0, b_opt = 0;

    // getopt 함수를 사용한 옵션 처리 규칙
    while ((opt = getopt(argc, argv, "xob")) != -1) {
        switch (opt) {
            case 'x': x_opt = 1; break;
            case 'o': o_opt = 1; break;
            case 'b': b_opt = 1; break;
            default:
                fprintf(stderr, "Usage: %s [-x] [-o] [-b] numbers...\n", argv[0]);
                exit(EXIT_FAILURE);
        }
    }

    // optind 이후에 남은 10진수 숫자 인자들을 변환 처리
    for (int i = optind; i < argc; i++) {
        int val = atoi(argv[i]);
        printf("Number %d:\n", val);
        
        if (b_opt) {
            printf("  2진수: ");
            binary(val);
            printf("\n");
        }
        if (o_opt) {
            printf("  8진수: %o\n", val);
        }
        if (x_opt) {
            printf(" 16진수: %x\n", val);
        }
    }
    return 0;
}
