#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    #include <stdio.h>

    int N;
    scanf("%d", &N);

    int X[101];
    long long total = 0;
    int i;

    for (i = 0; i < N; i++) {
        scanf("%d", &X[i]);
        total += X[i];
    }

    int max = X[0];
    for (i = 1; i < N; i++) {
        if (X[i] > max) max = X[i];
    }

    int count = 0;
    int days[101];
    for (i = 0; i < N; i++) {
        if (X[i] == max) {
            days[count] = i + 1;   
            count++;
        }
    }

    long long totalMax = (long long)max * count;
    double percentage = (double)totalMax / (double)total * 100.0;

    printf("Max : %d\n", max);
    printf("Count : %d\n", count);
    printf("days :");
    for (i = 0; i < count; i++) {
        printf(" %d", days[i]);
    }
    printf("\n");
    printf("Percentage : %.3f%%\n", percentage);

    return 0;
}

