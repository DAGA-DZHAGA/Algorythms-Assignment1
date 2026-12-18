#include <iostream>
using namespace std;

int sumDigits(long long n, int b) {
    if (n < b)
        return n;

    return n % b + sumDigits(n / b, b);
}

int main() {
    long long x;
    int y;
    
    cin >> x >> y;
    cout << sumDigits(x, y) << endl;
    
    return 0;
}