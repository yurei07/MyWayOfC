#include <iostream>

using namespace std;

int main() {
  // ======= For loop =======

  for (int i = 0; i < 5; i++) { // Use for loop statment if you know home many times you to loop through a block of code. 
    cout << i << "\n";
  }
    
    cout << "Check" << endl;
  // ======= While loop =======

  int j = 0;
  
  while (j < 5 ) { // Loops can execute a block of code as long as a specified condition is reached.
    cout << j << "\n";
    j++;
  }

  cout << "Check" << endl;

  // ======= Do/While loop =======
  // The do/while loop is a variant of the while loop. This loop will execute the code block once, before checking if the condition is true. Then it will repeat the loop as long as the condition is true.
  do {
    cout << j << "\n";
    j++;
  }
  while(j < 5);

  return 0;
}

