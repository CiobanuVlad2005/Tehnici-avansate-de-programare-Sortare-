#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];
    int mx = v[0];
    for (int x : v) if (x > mx) mx = x;
    for (int exp = 1; mx / exp > 0; exp *= 10) {
        vector<int> out(n);
        int c[10] = { 0 };
        for (int i = 0; i < n; i++) c[(v[i] / exp) % 10]++;
        for (int i = 1; i < 10; i++) c[i] += c[i - 1];
        for (int i = n - 1; i >= 0; i--) {
            out[c[(v[i] / exp) % 10] - 1] = v[i];
            c[(v[i] / exp) % 10]--;
        }
        v = out;
    }
    for (int x : v) cout << x << " ";
}