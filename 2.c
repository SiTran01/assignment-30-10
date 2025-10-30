#include <stdio.h>

void printBitsToFlip(unsigned int a, unsigned int b) {
    unsigned int diff = a ^ b;
    int pos = 0;
    while (diff) {
        if (diff & 1)
            printf("Bit position %d\n", pos);
        diff >>= 1;
        pos++;
    }
}

int main() {
    unsigned int a = 29;
    unsigned int b = 15;

    printf("a = %u (", a);
    for (int i = 7; i >= 0; i--) printf("%d", (a >> i) & 1);
    printf(")\n");

    printf("b = %u (", b);
    for (int i = 7; i >= 0; i--) printf("%d", (b >> i) & 1);
    printf(")\n\n");

    printBitsToFlip(a, b);
    return 0;
}

