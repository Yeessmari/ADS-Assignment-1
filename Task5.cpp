#include <iostream>
using namespace std;
void mystery(int n) {
    if (n <= 0) return;
    cout << n << " ";
    mystery(n - 2);
    cout << n << " ";
}
int main() {
    int v;
    cout << "Enter v (last digit of your ID): ";
    if (!(cin >> v)) { cout << "Bad input\n"; return 0; }
    mystery(v + 3);
    cout << "\n";
    return 0;
}
