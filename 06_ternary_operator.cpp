#include <iostream>

using namespace std;

int main() {
  // classic ternary operator
  int num;
  cout << "Enter a number: ";
  cin >> num;
  cout << (num < 0 ? "Negetive Number" : "Positive Number") << endl;

  // nested ternary operator
  int num2;
  cout << "Enter a number: ";
  cin >> num2;
  cout << (num2 < 0 ? "Negetive Number" : (num2 > 0 ? "Positive Number" : "Zero")) << endl;
  
  return 0;
}