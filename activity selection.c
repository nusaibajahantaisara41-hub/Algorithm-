
#include <stdio.h>

void activitySelection(int s[], int f[], int n) {
    printf("Selected activities: ");
    int i = 0;
    printf("%d ", i);
    for (int j = 1; j < n; j++) {
        if (s[j] >= f[i]) {
            printf("%d ", j);
            i = j;
        }
    }
    printf("\n");
}

int main() {
    int n;
    printf("Enter number of activities: ");
    scanf("%d", &n);
    int s[n], f[n];
    printf("Enter start times: ");
    for (int i = 0; i < n; i++) scanf("%d", &s[i]);
    printf("Enter finish times: ");
    for (int i = 0; i < n; i++) scanf("%d", &f[i]);

    activitySelection(s, f, n);
    return 0;
}
