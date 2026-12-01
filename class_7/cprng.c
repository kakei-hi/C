/*
 * A cryptographically secure pseudorandom number generator 
 */

#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/random.h>
#include <unistd.h>

int main(void) {
    unsigned char buf[16];

    /* 取得サイズは最大256バイトまで（macOS / Linux / BSD系で利用可能） */
    if (getentropy(buf, sizeof(buf)) != 0) {
        perror("getentropy");
        return EXIT_FAILURE;
    }

    for (size_t i = 0; i < sizeof(buf); i++) {
        printf("%02x", buf[i]);
    }
    putchar('\n');

    return EXIT_SUCCESS;
}
