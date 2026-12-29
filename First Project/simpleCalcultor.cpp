#include <iostream>
#include "cmath"
long double simpleCal(long double num1, long double num2){
   
    bool calEnd = true;
    char op;
   while (calEnd)
   {
    std::cout << "----------------------------------------\n";
    std::cout << "============SIMPLE CALCULATOR===========\n";
    std::cout << "----------------------------------------\n";
    std::cout << "Enter first value: ";
    std::cin >> num1;
    std::cout << "Enter operator (+, -, *, /, %): ";
    std::cin >> op;
    std::cout << "Enter second value: ";
    std::cin >> num2;
    switch (op)
    {
    case '+':
        std::cout << "Here the addition answer: " << num1 + num2;
        std::cout << '\n';
        break;
     case '-':
        std::cout << "Here the subtraction answer: " << num1 - num2;
        std::cout << '\n';
        break;
     case '*':
        std::cout << "Here the multiplication answer: " << num1 * num2;
        std::cout << '\n';
        break;
     case '/':
        if(num2 == 0){
            std::cout << "Cannot divide by zero\n";
        }else{
            std::cout << "Here the division answer: " << num1 / num2;
            std::cout << '\n';
        }
        break;
     case '%':
        std::cout << "Here the modulus answer: " << std::fmod(num1, num2);
        std::cout << '\n';
        break;
    
    default:
    std::cout << "==================\n";
    std::cout << "Calculator Closed.\n";
    std::cout << "==================\n";
    calEnd = false;
        break;
    }
     std::cout << "----------------------------------------\n";
   }
  
    return 0;
}
int main(){
    long double num1, num2;
simpleCal(num1, num2);
    return 0;
}