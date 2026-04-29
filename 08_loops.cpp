#include <iostream>

using namespace std;

int main() {
  // for loop - printing numbers from 1 to 5
  for (int i = 1; i <= 5; i++) {
    cout << i;
  }
  cout << endl;

  // while loop - printing array elements
  int arr[] = {10, 20, 30, 40, 50};
  int j = 0;
  int n = sizeof(arr) / sizeof(arr[0]);
  while (j < n) {
    cout << arr[j] << endl;
    j++;
  }

  // do while loop - runs atleast once regardless the condition
  int k = 10;
  do {
    cout << "Inside do while" << endl;
  } while (k < 5);
  
  return 0;
}