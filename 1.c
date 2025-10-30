#include <stdio.h>

unsigned char swapBits(unsigned char num, int pos1, int pos2) {
    unsigned char bit1 = (num >> pos1) & 1;
    unsigned char bit2 = (num >> pos2) & 1;

    if (bit1 != bit2) {
        num ^= (1 << pos1);
        num ^= (1 << pos2);
    }

    return num;
}

int main() {
    unsigned char num = 0b10100110; 
    int pos1 = 1, pos2 = 5;

    printf("Before swapping: %02X\n", num);
    num = swapBits(num, pos1, pos2);
    printf("After swapping : %02X\n", num);

    return 0;
}
