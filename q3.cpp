#include <iostream>
#include <string>
using namespace std;

struct Employee {
    int id;
    string name;
    float salary;
};

int main() {
    Employee employees[10];
    
    // Input employee details
    for (int i = 0; i < 10; i++) {
        cout << "Enter details for employee " << i + 1 << endl;
        cout << "ID: ";
        cin >> employees[i].id;
        cout << "Name: ";
        cin >> employees[i].name;
        cout << "Salary: ";
        cin >> employees[i].salary;
    }
    
    int choice;
    do {
        cout << "Menu: " << endl;
        cout << "1. Display all employees" << endl;
        cout << "2. Search employee by ID" << endl;
        cout << "3. Increase salary of employees earning less than ₹30,000 by 10%" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        if (choice == 1) {
            cout << "Employee Details: " << endl;
            for (int i = 0; i < 10; i++) {
                cout << "ID: " << employees[i].id
                     << ", Name: " << employees[i].name
                     << ", Salary: " << employees[i].salary << endl;
            }
        }
        else if (choice == 2) {
            int searchId;
            bool found = false;
            cout << "Enter employee ID to search: ";
            cin >> searchId;
            for (int i = 0; i < 10; i++) {
                if (employees[i].id == searchId) {
                    cout << "Employee Found: " << endl;
                    cout << "ID: " << employees[i].id
                         << ", Name: " << employees[i].name
                         << ", Salary: ₹" << employees[i].salary << endl;
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "Employee with ID " << searchId << " not found." << endl;
            }
        }
        else if (choice == 3) {
            for (int i = 0; i < 10; i++) {
                if (employees[i].salary < 30000) {
                    employees[i].salary *= 1.10f;
                }
            }
            cout << "Salaries of employees earning less than 30000 have been increased by 10%." << endl;
        }
        else if (choice == 4) {
            cout << "Exiting..." << endl;
        }
        else {
            cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 4);

    return 0;
}
