#include <iostream>
#include <vector>
#include <set>
using namespace std;
int main() {
    int n;
    cin >>n;
    vector<int> numbers(n);
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }
    set<int> UniqueElements;
    for (int i = 0; i < numbers.size(); i++) {
        UniqueElements.insert(numbers[i]);
    }
    cout << UniqueElements.size()<<endl;
    return 0;


}