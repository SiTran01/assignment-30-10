#include <stdio.h>

int main() {
    unsigned char num;
    int start, end;

    printf("Enter a byte value (0–255): ");
    scanf("%hhu", &num);

    printf("Enter start and end positions (0–7): ");
    scanf("%d %d", &start, &end);

    if (start > end) {
        int temp = start;
        start = end;
        end = temp;
    }

    printf("Bits from position %d to %d: ", start, end);

    for (int i = end; i >= start; i--) {
        printf("%d", (num >> i) & 1);
    }

    printf("\n");
    return 0;
}
