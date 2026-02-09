#include <iostream>
#include "myclass.h"

using namespace std;

int main () {
  cout << "Hello World!!! It's me, finally." << endl;

  MyClass a(5);
  cout << a.getX() << endl;
}
