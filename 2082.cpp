#include <bits/stdc++.h>

using ld = long double;
using uint = unsigned int;
using ull = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 0;
    std::cin >> t;
    for (int i = 0; i < t; i++) {
        ull a = 0, b = 0, l = 0, r = 0;
        std::cin >> a >> b >> l >> r;
        l--;
        ull result = (r - l) / a + (r - l) / b - (r - l) / (a * b);
        std::cout << result << "\n";
    }
    return 0;
}
