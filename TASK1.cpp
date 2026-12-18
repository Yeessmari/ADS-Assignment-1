#include <iostream>
using namespace std;
long long calls1 = 0;
long long digitSumRec(unsigned long long n, long long b, long long acc) {
    calls1++;
    if (n == 0) return acc;
    return digitSumRec(n / b, b, acc + (long long)(n % b));
}
int main() {
    long long n, b;
    cout << "Enter n and base b: ";
    if (!(cin >> n >> b)) { cout << "Bad input\n"; return 0; }
    if (b < 2) { cout << "Base must be at least 2\n"; return 0; }
unsigned long long m = (n < 0) ? 0ULL - (unsigned long long)n : (unsigned long long)n;
    long long res = digitSumRec(m, b, 0);
    cout << res << "\n";
    cout << "calls: " << calls1 << "\n";
    return 0;
}
