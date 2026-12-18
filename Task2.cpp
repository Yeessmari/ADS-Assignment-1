#include <iostream>
#include <vector>
using namespace std;
long long calls2 = 0;
long long maxPart(const vector<long long>& a, int left, int right) {
    calls2++;
    if (left == right) return a[left];          
    int mid = left + (right - left) / 2;
    long long lm = maxPart(a, left, mid);
    long long rm = maxPart(a, mid + 1, right);
    return (lm >= rm) ? lm : rm;
}
int main() {
    int n;
    cout << "Enter n and then n numbers: ";
    if (!(cin >> n)) { cout << "Bad input\n"; return 0; }
    if (n <= 0) { cout << "Array is empty, maximum does not exist\n"; return 0; }
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {   
        if (!(cin >> a[i])) { cout << "Not enough numbers\n"; return 0; }
    }
    cout << maxPart(a, 0, n - 1) << "\n";
    cout << "calls: " << calls2 << "\n";
    return 0;
}
