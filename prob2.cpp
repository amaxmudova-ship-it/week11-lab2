#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> numbers(n);
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }
    for (int i = 0; i < n; i++) {
        if (numbers[i]%2==0) {
            numbers[i] /=2;
        } else {
            numbers[i]*=2;
        }
    }
    for (int i = 0; i < n; i++) {
        cout << numbers[i] << " ";
    }
    return 0;
}