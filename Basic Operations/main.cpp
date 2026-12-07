#include <iostream>
using namespace std;

int main() {
  int x = 10; 
  int y = 3;

  cout << (x + y) << "\n"; // 13 
  cout << (x - y) << "\n"; // 7
  cout << (x * y) << "\n"; // 30 (integer division!)
  cout << (x / y) << "\n"; // 3 
  cout << (x % y) << "\n"; // 1

  int z = 5; 
  ++z; // the ++ operator increases a value by 1
  cout << z << "\n"; // 6
  --z; // the -- operator decreases a value by 1 
  cout << z << "\n"; // 5
  return 0; 
}

int main1() {
  int x = 15;

  cout << (x < 20 && x < 11) << "\n"; // && logical and
  cout << (x < 30 || x < 4) << "\n"; // || logical or
  cout << (!(x < 5 && x < 4)) << "\n"; // ! logical not
                                       
  return 0;
}
