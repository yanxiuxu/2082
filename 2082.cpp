#include <bits/stdc++.h>

using ld = long double;
using uint = unsigned int;
using ull = unsigned long long;

ull calculate(ull a,ull b){
    if(a * b == 0) return a + b;
    if(a >= b) return calculate(a % b, b);
    if(a < b) return calculate(a, b % a);
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 0;
    std::cin >> t;
    for (int i = 0; i < t; i++) {
        ull a = 0, b = 0, l = 0, r = 0;
        std::cin >> a >> b >> l >> r;
        l--;
        ull m = calculate(a,b);
        ull result = r / a - l / a + r / b - l / b - r / (a / m * b) + l / (a / m * b);
        std::cout << result << "\n";
    }
    return 0;
}
