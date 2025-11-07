#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    vector<int> numbers;
    while (true) {
        cin >> n;
        if (n < 0) {
            break;
        }
        numbers.push_back(n);
    }
    int evencount = 0;
    int oddcount = 0;
    for (int i = 0; i < numbers.size(); i++) {
        if (numbers[i] % 2 == 0) {
            evencount++;
        } else {
            oddcount++;
        }
    }
    cout <<"Even= " <<evencount << endl;
    cout <<"Odd = " <<oddcount << endl;
    return 0;
}