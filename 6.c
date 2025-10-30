#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int twosComplement = (~num) + 1;

    printf("2's complement of %d is %d\n", num, twosComplement);

    return 0;
}
