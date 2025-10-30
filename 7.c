#include <stdio.h>

unsigned int insertBits(unsigned int x, unsigned int y, int p, int n) {
    
    unsigned int mask = ((1U << n) - 1) << p;
    x &= ~mask;           
    x |= (y << p) & mask; 
    return x;
}

int main() {
    unsigned int x, y;
    int p, n;

    printf("Enter number x: ");
    scanf("%u", &x);

    printf("Enter number y: ");
    scanf("%u", &y);

    printf("Enter position p: ");
    scanf("%d", &p);

    printf("Enter number of bits n: ");
    scanf("%d", &n);

    unsigned int result = insertBits(x, y, p, n);
    printf("Result after inserting: %u\n", result);

    return 0;
}
