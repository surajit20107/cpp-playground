#include <iostream>
#include <string.h>

using namespace std;

int main() {
  string order;
  int quantity;
  cout << "What do you like to order?:" << endl;
  getline(cin, order); // read entire line even with space till new line, but only strings
  cout << "How many " << order << " do you want?:" << endl;
  cin >> quantity; // read only one word
  cout << "You ordered " << quantity << " " << order << "." << endl;
  
  return 0;
}