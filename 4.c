#include <stdio.h>

int main() {
    unsigned char num;
    scanf("%hhu", &num);

    int n = 0;
    unsigned char temp = num;
    while (temp) {
        temp >>= 1;
        n++;
    }

    unsigned char left = 1 << (n - 1);
    unsigned char right = 1;
    int isPalindrome = 1;

    for (int i = 0; i < n / 2; i++) {
        if (((num & left) ? 1 : 0) != ((num & right) ? 1 : 0)) {
            isPalindrome = 0;
            break;
        }
        left >>= 1;
        right <<= 1;
    }

    if (isPalindrome)
        printf("%u is a binary palindrome.\n", num);
    else
        printf("%u is not a binary palindrome.\n", num);

    return 0;
}

