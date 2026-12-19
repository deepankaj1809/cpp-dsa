#include <iostream>
using namespace std;

int main()
{
  int value;
  cout << "Enter the number: " << endl;
  cin >> value;
  if(value % 2 == 0)
  {
    cout << value << " is even";
  }else
  {
    cout << value << " is odd";
  }
}
