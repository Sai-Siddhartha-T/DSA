#include <bits/stdc++.h>
using namespace std;

class solution {
public:
    int arraySum(int arr[], int n) {
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += arr[i];
        }
        return sum;
    }
};

int main() {
    solution obj;

    int n;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << obj.arraySum(arr, n);

    return 0;
}