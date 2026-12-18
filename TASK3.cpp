#include <iostream>
using namespace std;

long long power1(long long a, int n, int m) {
    if (n == 0)
        return 1 % m;
    return (a * power1(a, n - 1, m)) % m;
}

long long power2(long long a, int n, int m) {
    if (n == 0)
        return 1 % m;
    long long x = power2(a, n / 2, m);
    x = (x * x) % m;
    if (n % 2 == 1)
        x = (x * a) % m;

    return x;
}

int main() {
    long long a;
    int n, m;
    cin >> a >> n >> m;

    cout << power1(a, n, m) << endl;
    cout << power2(a, n, m) << endl;

    return 0;
}