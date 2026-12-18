#include <iostream>
using namespace std;
long long callsSlow = 0, callsFast = 0;
long long mulMod(long long x, long long y, long long m) {
    return (long long)((unsigned __int128)x * y % (unsigned long long)m);
}
long long powSlow(long long a, long long n, long long m) {
    callsSlow++;
    if (n == 0) return 1 % m;
    return mulMod(a, powSlow(a, n - 1, m), m);
}
long long powFast(long long a, long long n, long long m) {
    callsFast++;
    if (n == 0) return 1 % m;
    long long h = powFast(a, n / 2, m);
    long long r = mulMod(h, h, m);
    if (n % 2 == 1) r = mulMod(r, a, m);
    return r;
}
int floorLog2(long long n) { return (n <= 1) ? 0 : 1 + floorLog2(n / 2); }
void report(long long a, long long n, long long m) {
    callsSlow = callsFast = 0;
    powSlow(a, n, m);
    powFast(a, n, m);
    cout << "n=" << n
         << "  slow: predicted " << n + 1 << ", measured " << callsSlow
         << "  | fast: predicted " << floorLog2(n) + 2 << ", measured " << callsFast << "\n";
}
int main() {
    long long a, n, m;
    cout << "Enter a, n, m: ";
    if (!(cin >> a >> n >> m)) { cout << "Bad input\n"; return 0; }
    if (m <= 0) { cout << "m must be positive\n"; return 0; }
    if (n < 0) { cout << "n must be non-negative\n"; return 0; }
    a %= m; if (a < 0) a += m;
    const long long SAFE_DEPTH = 20000;  
    if (n > SAFE_DEPTH)
        cout << "slow: skipped, depth " << n << " would overflow the call stack\n";
    else
        cout << "slow: " << powSlow(a, n, m) << " (calls " << callsSlow << ")\n";
    cout << "fast: " << powFast(a, n, m) << " (calls " << callsFast << ")\n\n";
    report(a, 10, m);
    report(a, 100, m);
    report(a, 1000, m);
    return 0;
}
