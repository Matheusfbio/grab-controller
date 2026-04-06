#include <iostream>
using namespace std;

// int main() {
//   int number;

//   cout << "Type a number: ";
//   cin >> number;

//   cout << "You typed: " << number << endl;
//   return 0;

// }

// int age = 30; // This variable is declared but not used in the program.
// float width = 1.76; // This variable is declared but not used in the program.
// char letter = 'A';
// bool isTrue = true;

int main() {
  int a, b;

  //data for exit
  cout << "Type first number: ";
  cin >> a;
  cout << "Type two number: ";
  cin >> b;

  cout << "Sum: " << a + b << endl;
  cout << "sub: " << a - b << endl;
  cout << "mult: " << a * b << endl;
  cout << "div: " << a /b << endl;

  return 0;
}