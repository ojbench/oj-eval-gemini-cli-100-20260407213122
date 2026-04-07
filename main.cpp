#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int m;
    if (!(cin >> m)) return 0;
    while (m--) {
        long long n;
        cin >> n;
        if (n <= 1) {
            cout << 0 << "\n";
            continue;
        }
        long long sum = 1;
        for (long long i = 2; i * i <= n; ++i) {
            if (n % i == 0) {
                sum += i;
                if (i * i != n) {
                    sum += n / i;
                }
            }
        }
        if (sum == n) {
            cout << 1 << "\n";
        } else {
            cout << 0 << "\n";
        }
    }
    return 0;
}
