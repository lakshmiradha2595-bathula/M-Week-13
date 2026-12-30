#include <stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[]) {
    if (argc < 3) {
        printf("Usage: %s <Name> <Mark1> <Mark2> ...\n", argv[0]);
        return 1;
    }
    int total = 0;
    printf("Student Name: %s\nMarks: ", argv[1]);
    for (int i = 2; i < argc; i++) {
        int m = atoi(argv[i]);
        printf("%d ", m);
        total += m;
    }
    printf("\nTotal Marks: %d\n", total);
    return 0;
}
