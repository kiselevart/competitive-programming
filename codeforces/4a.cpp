#include <stdio.h>
#include <stdlib.h>
 
int main(int argc, char **argv) {
    long num;
    scanf("%ld", &num);
    if (num % 2 == 0 && num != 2) { // if modulo is 1 (odd)
        printf("YES\n");
    }
    else {
        printf("NO\n");
    }
    return 0;
}