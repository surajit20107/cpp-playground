#include <iostream>

using namespace std;

void updateByValue(int x) {
  x += 10;
  cout << x << endl;
}

void updateByReference(int &x) {
  x += 10;
  cout << x << endl;
}

int main() {
  int a = 5;
  cout << "Original Value: " << a << endl;
  updateByValue(a); // only send the copy of a variable orginal stay untouched
  cout << "After Update: " << a << endl;


  int b = 10;
  cout << "Original Value: " << b << endl;
  updateByReference(b); // sends the memory address of original value
  cout << "Memory Address: " << &b << endl;
  cout << "After Update: " << b << endl;
  
  return 0;
}