#include <iostream>
using namespace std;

int main() {
    double salary, tax, netSalary;

    cout << "Enter your salary: ";
    cin >> salary;

    if (salary <= 10000) {
        tax = 0;
    } else if (salary <= 20000) {
        tax = (salary - 10000) * 0.1;
    } else if (salary <= 50000) {
        tax = (salary - 20000) * 0.2 + 1000; // 10% of the first 10k
    } else {
        tax = (salary - 50000) * 0.3 + 7000; // 20% of the next 30k + previous tax
    }

    netSalary = salary - tax;

    cout << "Your net salary after tax is: " << netSalary << endl;

    return 0;
}