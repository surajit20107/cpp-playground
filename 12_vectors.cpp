#include <iostream>
#include <vector>
#include <string.h>

using namespace std;

int main() {
  // vector is a dynamic array
  vector<int> v1 = {1, 2, 3, 4, 5};
  vector<string> v2;
  vector<int> v3(5, 100); // 5 elements all 100
  vector<int> v4(5); // 5 elements all 0
  vector<int> v5(v3); // copy of v3
  vector<pair<int, int>> v6 = {{1, 2}, {3, 4}, {5, 6}};

  cout << v1[0] << endl;
  cout << "Size of v1: " << v1.size() << endl;

  v2.push_back("hello"); // copies the string into the vector
  v2.emplace_back("world"); // constructs the string in the vector, no copy

  cout << v2[0] << " " << v2[1] << endl;

  cout << v3[2] << endl;

  cout << v3[3] << endl;

  cout << v5[0] << endl;

  cout << v6[0].first << " " << v6[0].second << endl;
  
  return 0;
}