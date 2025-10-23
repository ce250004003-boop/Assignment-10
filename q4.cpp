#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct SalesRecord {
    string month;
    float amount;
};

int main() {
    SalesRecord records[12];
    const int NUM_MONTHS = 12;

    for (int i = 0; i < NUM_MONTHS; i++) {
        cout << "Enter month name: ";
        getline(cin, records[i].month);
        cout << "Enter sales amount: ";
        cin >> records[i].amount;
        cin.ignore();
    }

    ofstream outFile("sales_data.txt");
    if (!outFile) {
        cout << "Error opening file for writing." << endl;
        return 1;
    }
    for (int i = 0; i < NUM_MONTHS; i++) {
        outFile << records[i].month << " " << records[i].amount << endl;
    }
    outFile.close();

    ifstream inFile("sales_data.txt");
    if (!inFile) {
        cout << "Error opening file for reading." << endl;
        return 1;
    }

    SalesRecord readRecords[12];
    float totalSales = 0;
    int index = 0;

    while (index < NUM_MONTHS && inFile >> readRecords[index].month >> readRecords[index].amount) {
        totalSales += readRecords[index].amount;
        index++;
    }
    inFile.close();

    float avgSales = totalSales / NUM_MONTHS;

    cout << endl << "Months with sales above the yearly average (₹" << avgSales << "):" << endl;
    for (int i = 0; i < NUM_MONTHS; i++) {
        if (readRecords[i].amount > avgSales) {
            cout << readRecords[i].month << " with sales ₹" << readRecords[i].amount << endl;
        }
    }

    return 0;
}
