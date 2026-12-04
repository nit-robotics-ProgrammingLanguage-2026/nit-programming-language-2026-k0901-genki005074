#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    if (scanf("%d", &data[0]) != 1) {
        return 1;
    }
    for (i = 1; i < NUM; i++) {
        if (scanf(",%d", &data[i]) != 1) {
            return 1;
        }
    }
    printf("%d\n", data[NUM - 1]);
    return 0;
}
