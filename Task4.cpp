#include <iostream>
using namespace std;
long long callsG = 0, callsFastG = 0;
long long G(long long p, long long q, int n) {
    callsG++;
    if (n == 0) return p;
    if (n == 1) return q;
    return G(p, q, n - 1) + G(p, q, n - 2);
}
long long Gfast(long long cur, long long next, int n) {
    callsFastG++;
    if (n == 0) return cur;
    return Gfast(next, cur + next, n - 1);
}
void table(long long p, long long q, int n) {
    callsG = 0;
    long long r = G(p, q, n);
    cout << "n=" << n << "  G=" << r << "  calls=" << callsG << "\n";
}
int main() {
    long long p, q; int n;
    cout << "Enter p, q, n: ";
    if (!(cin >> p >> q >> n)) { cout << "Bad input\n"; return 0; }
    if (n < 0) { cout << "n must be non-negative\n"; return 0; }
    if (n > 40) { cout << "n is too big for the slow version (billions of calls)\n"; return 0; }
    cout << G(p, q, n) << " (calls: " << callsG << ")\n";
    cout << "fast version: " << Gfast(p, q, n) << " (calls: " << callsFastG << ")\n\n";
    cout << "calls for n = 5, 10, 15, 20 (p=" << p << ", q=" << q << ")\n";
    table(p, q, 5);
    table(p, q, 10);
    table(p, q, 15);
    table(p, q, 20);
    return 0;
}
