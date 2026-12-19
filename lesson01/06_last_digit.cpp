#include <iostream>
using namespace std;

int main()
{
  int value;
  int last_degit;
  int without_last;
  cout << "Enter the number: ";
  cin >> value;
  last_degit = value%10;
  without_last = value/10;
  cout << last_degit << endl;
  cout << without_last;
  return 0;
}
