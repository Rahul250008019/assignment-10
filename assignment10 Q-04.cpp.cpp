#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

// Structure definition
struct SalesRecord {
    string month;
    float amount;
};

int main() {
    const int SIZE = 12;
    SalesRecord sales[SIZE];

    // Input sales data
    cout << "Enter sales data for all 12 months:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "Month " << i + 1 << " name: ";
        cin >> sales[i].month;
        cout << "Sales amount: ";
        cin >> sales[i].amount;
    }

    // Write data to file
    ofstream outFile("sales_data.txt");
    if (!outFile) {
        cerr << "Error: Unable to open file for writing.\n";
        return 1;
    }

    for (int i = 0; i < SIZE; i++) {
        outFile << sales[i].month << " " << sales[i].amount << endl;
    }
    outFile.close();
    cout << "\nData written to file 'sales_data.txt' successfully.\n";

    // Read data back from file
    ifstream inFile("sales_data.txt");
    if (!inFile) {
        cerr << "Error: Unable to open file for reading.\n";
        return 1;
    }

    SalesRecord records[SIZE];
    float total = 0.0;
    int count = 0;

    while (inFile >> records[count].month >> records[count].amount && count < SIZE) {
        total += records[count].amount;
        count++;
    }
    inFile.close();

    // Compute average sales
    float average = total / count;

    cout << "\nYearly average sales: " << fixed << setprecision(2) << average << endl;

    // Display months with sales above average
    cout << "\nMonths with sales above average:\n";
    bool found = false;
    for (int i = 0; i < count; i++) {
        if (records[i].amount > average) {
            cout << setw(10) << left << records[i].month 
                 << " : " << fixed << setprecision(2) << records[i].amount << endl;
            found = true;
        }
    }

    if (!found)
        cout << "No months with sales above average.\n";

    return 0;
}
