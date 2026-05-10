#include <iostream>
using namespace std;


int sumFunc(int num1, int num2) {
    int result = num1 + num2; 
    cout << "Sum = " << result << endl;
    return result;
}

int subFunc(int num1, int num2) {
    int result = num1 - num2; 
    cout << "Subtract = " << result << endl;
    return result;
}

int multiFunc(int num1, int num2) {
    int result = num1 * num2; 
    cout << "Multiply = " << result << endl;
    return result;
}

int devideFunc(int num1, int num2) {
    if (num2 != 0) { // إضافة بسيطة لتجنب القسمة على صفر
        int result = num1 / num2; 
        cout << "Divide = " << result << endl;
        return result;
    } else {
        cout << "Error: Division by zero!" << endl;
        return 0;
    }
}

int main() {
    int num1, num2;
    char op; 
    
    cout << "Enter num1: "<< endl;
    cin >> num1; 

    cout << "Enter num2: " << endl;
    cin >> num2;
    
    cout << "Enter the operation (+, -, *, /): " << endl;
    cin >> op;
    
    cout << "num1 = "<<  num1 << endl;
    cout << "num2 = " << num2 << endl;
    cout << "Operator : " << op << endl;

    // استخدام switch مع المتغير الجديد op
    switch (op) {
        case '+':
            sumFunc(num1, num2);
            break;
        case '-':
            subFunc(num1, num2);
            break;
        case '*':
            multiFunc(num1, num2);
            break;
        case '/':
            devideFunc(num1, num2);
            break;
        default:
            cout << "Error: Invalid operator!" << endl;
            break;
    }

    return 0;
}
