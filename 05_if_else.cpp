#include <iostream>
using namespace std;

int main() {
  int result;
  cout << "Enter your result: ";
  cin >> result;

  // classic if-else statement
  if (result >= 40) {
    cout << "You Passed." << endl;
  } else {
    cout << "You Failed." << endl;
  }

  // if else if else ladder
  int age;
  cout << "Enter your age: ";
  cin >> age;

  if (age < 18) {
    cout << "You are a minor." << endl;
  } else if (age <60) {
    cout << "You are an adult." << endl;
  } else {
    cout << "You are a senior citizen." << endl;
  }
  
  return 0;
}