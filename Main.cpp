#include <iostream>
#include <cmath>
#include <string>

using namespace std;

int main()
{
  //Defining Variables

  string operation;
  double num1, num2;

  // User Input
  cout << "Enter First Number: ";
  cin >> num1;
  cout << "Enter Second Number: ";
  cin >> num2;
  cout << "Enter an Operation (+, -, *, /): ";
  cin >> operation;

  // If-statement checking entered operation
  if(operation == "+") {
    cout << num1 + num2;
  } else if (operation == "-") {
    cout << num1 - num2;
  } else if (operation == "*") {
    cout << num1 * num2;
  } else if (operation == "/") {
    if (num2 == 0) {
    cout << "Error: Division by zero";
} else {
    cout << num1 / num2;
  }} else {
    cout << "Invalid Operation!";
  };
  

  return 0;
}