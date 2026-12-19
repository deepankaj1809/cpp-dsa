#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int add(int a, int b) {
    return a + b;
}

int main() {
    int a, b;
    cin >> a >> b;
    cout << "Sum = " << add(a, b) << endl;

    vector<int> arr = {4, 7, 1, 9};
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << endl;
    }
    return 0;
}
