#include <stdio.h>

struct Item {
    int value, weight;
};

void swap(struct Item *a, struct Item *b) {
    struct Item t = *a; *a = *b; *b = t;
}

void sortItems(struct Item arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            double r1 = (double)arr[j].value / arr[j].weight;
            double r2 = (double)arr[j + 1].value / arr[j + 1].weight;
            if (r1 < r2) swap(&arr[j], &arr[j + 1]);
        }
    }
}

double fractionalKnapsack(int W, struct Item arr[], int n) {
    sortItems(arr, n);
    int curWeight = 0;
    double finalValue = 0.0;

    for (int i = 0; i < n; i++) {
        if (curWeight + arr[i].weight <= W) {
            curWeight += arr[i].weight;
            finalValue += arr[i].value;
        } else {
            int remain = W - curWeight;
            finalValue += arr[i].value * ((double)remain / arr[i].weight);
            break;
        }
    }
    return finalValue;
}

int main() {
    int n, W;
    printf("Enter number of items: ");
    scanf("%d", &n);
    struct Item arr[n];
    printf("Enter value and weight of items:\n");
    for (int i = 0; i < n; i++) scanf("%d %d", &arr[i].value, &arr[i].weight);
    printf("Enter capacity: ");
    scanf("%d", &W);

    printf("Maximum profit = %.2f\n", fractionalKnapsack(W, arr, n));
    return 0;
}
