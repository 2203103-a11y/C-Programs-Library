#include <stdio.h>
int main() {
    FILE *fp;
    char data[100];
    fp = fopen("example.txt", "w");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;
    }
    fprintf(fp, "Hello, this is a File I/O example in C!\n");
    fclose(fp);
    printf("Data written to file successfully.\n");
    return 0;
}
