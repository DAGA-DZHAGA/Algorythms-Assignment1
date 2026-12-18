#include <iostream>
#include <string>
using namespace std;

long long calls = 0, results = 0;

void gen(string s, int n) {
    calls++;
    if ((int)s.size() == n) {              
        cout << s << " ";
        results++;
        return;
    }
    gen(s + 'a', n);                         
    if (s.empty() || s.back() != 'b')      
        gen(s + 'b', n);
}

int main() {
    int n;
    cin >> n;
    if (n < 0) { cout << "n must be >= 0\n"; return 0; }
    if (n > 25) { cout << "n is too big (too many strings)\n"; return 0; }
    gen("", n);
}