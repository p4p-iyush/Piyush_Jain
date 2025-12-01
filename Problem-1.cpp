#include <iostream>
#include <string>
using namespace std;

class Calculator {
private:
    double a, b;
    string operation;

public:
    Calculator(double x, double y, string op) {
        a = x;
        b = y;
        operation = op;
    }

    double calculate() {
        if (operation == "add") return a + b;
        if (operation == "subtract") return a - b;
        if (operation == "multiply") return a * b;
        if (operation == "divide") return (b != 0) ? a / b : NAN;
        return NAN;
    }
};

int main() {
    double a, b;
    string opType;

    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    cout << "Enter operation type (add, subtract, multiply, divide): ";
    cin >> opType;

    Calculator calc(a, b, opType);
    cout << "Result: " << calc.calculate();
}

