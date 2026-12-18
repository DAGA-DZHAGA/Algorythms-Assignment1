#include <iostream>
using namespace std;

int maximum(int a[], int n) {
    if (n == 1)
        return a[0];
    int m = maximum(a, n - 1);
    if (a[n - 1] > m)
        return a[n - 1];

    return m;
}

int main() {
    int n;
    cin >> n;
    int a[1000];

    for (int i = 0; i < n; i++)
        cin >> a[i];
    cout << maximum(a, n);

    return 0;
}