#include <iostream>
#include <string.h>

using namespace std;

int main() {
  // pair is a container that can store two elements of different data types
  // can get messy quickly better to use structs
  pair<int, int> p1 = {1, 2};
  pair<string, int> p2;
  pair<int, pair<int, int>> p3 = {1, {2, 3}};
  
  cout << p1.first << " " << p1.second << endl;
  
  p2.first = "hello";
  p2.second = 100;
  cout << p2.first << " " << p2.second << endl;

  cout << p3.first << " " << p3.second.first << " " << p3.second.second << endl;
  
  return 0;
}