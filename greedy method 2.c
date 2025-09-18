#include <stdio.h>

typedef struct {
    int weight;
    int profit;
} Item;

void fractionalKnapsackMinProfit(Item arr[], int n, int W) {
    int i, j;
    
    for(i = 0; i < n-1; i++) {
        for(j = i+1; j < n; j++) {
            if(arr[i].profit > arr[j].profit) {
                Item temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    float totalProfit = 0.0;
    for(i = 0; i < n && W > 0; i++) {
        if(arr[i].weight <= W) {
            W -= arr[i].weight;
            totalProfit += arr[i].profit;
        } else {
            totalProfit += (arr[i].profit / (float)arr[i].weight) * W;
            W = 0;
        }
    }

    printf("Profit (using minimum profit first): %.2f\n", totalProfit);
}

int main() {
    Item items[] = {{40,400}, {30,300}, {20,200}};
    int n = 3;
    int W = 50;
    fractionalKnapsackMinProfit(items, n, W);
    return 0;
}

