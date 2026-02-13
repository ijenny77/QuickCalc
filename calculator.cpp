#include <iostream>
using namespace std;

int main(){
    float num1,num2;
    char operation;
    cout << "Simple calculator\n";
    cout << "------------------\n";

    cout << "Enter the first number: ";
    cin >> num1;

    cout << "Enter the operation: ";
    cin >> operation;

    cout << "Enter the second number: ";
    cin >> num2;
    cout << "-------------------\n";

    if(operation == '+'){
        cout << num1 << operation << num2 << " = " << num1 + num2;
    }else if(operation == '-'){
        cout << num1 << operation << num2 << " = " << num1 - num2;
    }else if(operation == '*'){
        cout << num1 << operation << num2 << " = " << num1 * num2;
    }else{
        cout << num1 << operation << num2 << " = " << num1 / num2;
    }

    cout << "\n\n-------END----------\n";

}
