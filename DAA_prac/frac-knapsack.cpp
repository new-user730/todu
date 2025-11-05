#include <iostream>
#include <algorithm>
using namespace std;

struct Item {
    float weight, value;
};

bool cmp(Item a, Item b){
    return (a.value/a.weight) > (b.value/b.weight);
}

int main(){
    int n;
    float capacity;
    cout << "Enter number of items: ";
    cin >> n;
    Item items[n];

    cout << "Enter weight and value of items:\n";
    for(int i=0;i<n;i++) cin >> items[i].weight >> items[i].value;

    cout << "Enter capacity of knapsack: ";
    cin >> capacity;

    sort(items, items+n, cmp);

    float totalValue = 0;

    for(int i=0;i<n;i++){
        if(items[i].weight <= capacity){
            totalValue += items[i].value;
            capacity -= items[i].weight;
        } else {
            totalValue += items[i].value * (capacity/items[i].weight);
            break;
        }
    }

    cout << "Maximum value in knapsack = " << totalValue;
    return 0;
}


