#include <iostream>
using namespace std;

int main()
{
  double length, width;
  cout << "Enter the length " << endl;
  cin >> length;
  cout << "Enter the width " << endl;
  cin >> width;

  cout << "Area = " << length * width << endl;
  cout << "Perimeter = " << 2 * (length + width) << endl;
  return 0;   
}
