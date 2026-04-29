#include <iostream>
#include <string.h>

using namespace std;

// primitive: int, short, long, float, double, char, bool, void
// derived: array, pointer, function, reference
// user-defined: class, struct, union, enum

int main() {
  int a = 10;
  short b = 5;
  long c = 100000;
  long long d = 1234567890;
  cout << a << b << c << d << endl;
  
  unsigned int x = 20; // only positive numbers
  cout << x << endl;
  
  float f = 3.14f;     // less precision
  double db = 3.14159;  // more precision
  long double ldb = 3.1415926535;

  char grade = 'A'; // single character
  cout << grade << endl;

  string name = "Surajit";
  cout << name << endl;
  
  bool isReady = true;
  cout << isReady << endl;
  
  int arr[5] = {1, 2, 3, 4, 5};
  cout << arr[2] << endl;

  return 0;
}