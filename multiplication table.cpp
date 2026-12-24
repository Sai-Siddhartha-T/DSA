#include <bits/stdc++.h>
using namespace std;

class solution {
public:
    void table(int n) {
        for (int i = 1; i <= 10; i++) {
            int res = n * i;
            cout << n << " x " << i << " = " << res << "\n";
        }
    }
};

int main() {
    int n;
    cin >> n;

    solution obj;
    obj.table(n);

    return 0;
}