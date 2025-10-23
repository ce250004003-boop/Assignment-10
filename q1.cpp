#include <iostream>
using namespace std;

struct Item {
    int id;
    string name;
    float cost;
};

int main() {
    Item items[8];
    float totalCost = 0.0;

    for (int i = 0; i < 8; i++) {
        cout << "Enter details for item " << i + 1 << ":\n";
        cout << "ID: ";
        cin >> items[i].id;
        cout << "Name: ";
        cin >> items[i].name;
        cout << "Cost:"<<endl;
        cin >> items[i].cost;
        totalCost+=items[i].cost;
    }

    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 7 - i; j++) {
            if (items[j].cost < items[j + 1].cost) {
                Item temp = items[j];
                items[j] = items[j + 1];
                items[j + 1] = temp;
            }
        }
    }

    cout << "Items sorted by descending cost: "<<endl;
    for (int i = 0; i < 8; i++) {
        cout << "ID: " << items[i].id
             << ", Name: " << items[i].name
             << ", Cost: " << items[i].cost <<endl;
    }

    cout << "Average cost: " << (totalCost / 8) <<endl;

    return 0;
}
