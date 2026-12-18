#include <iostream>
using namespace std;

long long calls = 0, moves = 0;

void hanoi(int n, char from, char to, char via) {
    calls++;

    if (n == 0) return;
    hanoi(n - 1, from, via, to);            
    moves++;

    cout << "disk " << n << ": " << from << " -> " << to << "\n";
    hanoi(n - 1, via, to, from);            
}
int main() {
    int n;
    cin >> n;

    if (n < 0) { cout << "n must be >= 0\n"; return 0; }
    if (n > 20) { cout << "n is too big (too many moves)\n"; return 0; }
    hanoi(n, 'A', 'C', 'B');

    cout << moves << "\n";
}