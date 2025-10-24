#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Structure definition
struct Employee {
    int id;
    string name;
    float salary;
};

// Function to display all employees
void displayAll(Employee emp[], int n) {
    cout << "\n--- Employee Details ---\n";
    cout << left << setw(10) << "ID" 
         << setw(20) << "Name" 
         << setw(10) << "Salary" << endl;
    cout << "------------------------------------------\n";
    for (int i = 0; i < n; i++) {
        cout << left << setw(10) << emp[i].id
             << setw(20) << emp[i].name
             << fixed << setprecision(2) << setw(10) << emp[i].salary << endl;
    }
}

// Function to search employee by ID
void searchById(Employee emp[], int n, int id) {
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (emp[i].id == id) {
            cout << "\nEmployee Found:\n";
            cout << "ID: " << emp[i].id << endl;
            cout << "Name: " << emp[i].name << endl;
            cout << "Salary: " << fixed << setprecision(2) << emp[i].salary << endl;
            found = true;
            break;
        }
    }
    if (!found)
        cout << "\nEmployee with ID " << id << " not found.\n";
}

// Function to increase salary of employees earning less than ₹30,000 by 10%
void increaseSalary(Employee emp[], int n) {
    for (int i = 0; i < n; i++) {
        if (emp[i].salary < 30000.0) {
            emp[i].salary *= 1.10;  // Increase by 10%
        }
    }
    cout << "\nSalaries updated for employees earning below ₹30,000.\n";
}

int main() {
    const int SIZE = 10;
    Employee employees[SIZE];

    // Input details
    cout << "Enter details of " << SIZE << " employees:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "\nEmployee " << i + 1 << ":\n";
        cout << "ID: ";
        cin >> employees[i].id;
        cin.ignore(); // clear newline
        cout << "Name: ";
        getline(cin, employees[i].name);
        cout << "Salary: ";
        cin >> employees[i].salary;
    }

    int choice;
    do {
        cout << "\n========== MENU ==========\n";
        cout << "1. Display all employee details\n";
        cout << "2. Search for an employee by ID\n";
        cout << "3. Increase salary of employees earning below ₹30,000 by 10%\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                displayAll(employees, SIZE);
                break;
            case 2: {
                int id;
                cout << "Enter employee ID to search: ";
                cin >> id;
                searchById(employees, SIZE, id);
                break;
            }
            case 3:
                increaseSalary(employees, SIZE);
                break;
            case 4:
                cout << "\nExiting program. Goodbye!\n";
                break;
            default:
                cout << "\nInvalid choice! Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}
