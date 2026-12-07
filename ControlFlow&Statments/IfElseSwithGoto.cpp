#include <iostream>

using namespace std;

int main() {
  int x = 10;
  int y = 5;

  // ========= IF AND ELSE ========= //

  if (x > y) {
    cout << "Yeah, x more then y \n";
  } else if (x == y) {
    cout << "I dont see diffrence \n";
  }
  // это можно сделать по короче
  // variable = (condition) ? expressionTrue : expressionFalse;
  string result = (x > y) ? "Yeah, x more then y \n" : "No, y more then x \n";
  cout << result;

  // или же я могу сразу же засунуть в переменную
  cout << ((x > y) ? "Yeah, x more then y \n" : "No,y more then x \n");

  // ========= Switch  ========= //
  // Use the switch statement to select one of manz code blocks to be executed.
  switch (y) {
  case 1:
    cout << "it is 1 \n";
    break;
  case 2:
    cout << "it is 2 \n";
  case 3:
    cout << "it is 3";
    break;
  case 4:
    cout << "it is 4 \n";
    break;
  case 5:
    cout << "it is 5 \n";
    break;
  default: // the default keyword specifies some code to run if there is no case
           // match.
    cout << "it is just default \n";
  }

  // ========= Goto  ========= //

  // C++ Progmra to demonstrate the use of goto

  // this statement will be executed
  cout << "First Statement" << endl;

  goto skip_in_between;
  cout << "Second Statement" << endl; // will be skipped

  skip_in_between:
  cout << "Third Statement" << endl;
  return 0;
}
