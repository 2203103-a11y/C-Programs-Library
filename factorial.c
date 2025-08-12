#include <stdio.h>
long factorial(int n) {
    if (n == 0) return 1;
    return n * factorial(n-1);
}
int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Factorial: %ld\n", factorial(num));
    return 0;
}
