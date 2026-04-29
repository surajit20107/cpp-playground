#include <iostream>

using namespace std;

/*
  no parameters function
  parameter function
  no return function
  return function
*/

// no parameter & no return
 void greet() {
  cout << "Welcome, user" << endl;
}

// parameter & return typs
int sum(int a, int b) {
  int c = a + b;
  return c;
}

void printPattern(int n) {
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cout << " * ";
    }
    cout << endl;
  }
}

int main() {
  greet();
  
  int result = sum(3, 2);
  cout << result << endl;

  printPattern(5);
  
  return 0;
}