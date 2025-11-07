#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<vector<int> > a(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }
    int targetSum=0;
    for (int j = 0; j < n; j++) {
        targetSum += a[0][j];
    }
    bool magic=true;
    for (int i = 0; i < n; i++) {
        int rowSum=0;
        for (int j = 0; j < n; j++){
            rowSum += a[i][j];
            for (int i = 0; i < n; i++)
                rowSum += a[i][j];
            if (rowSum != targetSum) {
                magic=false;
            }
        }
    }
    for (int j = 0; j < n; j++) {
        int colSum=0;
        for (int i = 0; i < n; i++) {
            colSum += a[i][j];
        }
        if (colSum != targetSum) {
            magic=false;
        }
    }
    int mainDiag=0;
    for (int i = 0; i < n; i++) {
        mainDiag += a[i][i];
    }
    if (mainDiag != targetSum) {
        magic=false;
    }
    int secDiag=0;
    for (int i = 0; i < n; i++) {
        secDiag += a[i][n-1-i];
    }
    if (secDiag != targetSum) {
        magic=false;
    }
    if (magic) {
        cout << "magic square ";
    } else {
        cout << "not magic square ";
    }
    return 0;
}