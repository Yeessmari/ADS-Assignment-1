#include <iostream>
using namespace std;
long long moves = 0, hanoiCalls = 0;
long long perDisk[64];
bool quiet = false;
void hanoi(int n, char from, char to, char spare) {
    hanoiCalls++;
    if (n == 0) return;
    hanoi(n - 1, from, spare, to);        
    moves++;
    perDisk[n]++;
    if (!quiet) cout << "disk " << n << ": " << from << " -> " << to << "\n";
    hanoi(n - 1, spare, to, from);         
}
void reset() {
    moves = hanoiCalls = 0;
    for (int i = 0; i < 64; i++) perDisk[i] = 0;   
}
void formulaTable(int k, int last) {
    if (k > last) return;
    reset();
    quiet = true;
    hanoi(k, 'A', 'C', 'B');
    cout << "n=" << k << "  moves=" << moves << "  (2^n - 1 = " << (1LL << k) - 1 << ")\n";
    formulaTable(k + 1, last);
}
int main() {
    int n;
    cout << "Enter number of disks: ";
    if (!(cin >> n)) { cout << "Bad input\n"; return 0; }
    if (n < 0) { cout << "Number of disks cannot be negative\n"; return 0; }
    if (n > 20) { cout << "Too many disks to print (2^n moves)\n"; return 0; }
    reset();
    quiet = false;
    hanoi(n, 'A', 'C', 'B');
    cout << moves << "\n";
    cout << "calls: " << hanoiCalls << "\n\n";
    formulaTable(1, 6);
    reset();
    quiet = true;
    hanoi(10, 'A', 'C', 'B');
    cout << "\nn=10: disk 3 moved " << perDisk[3] << " times (2^(10-3))\n";
    return 0;
}
