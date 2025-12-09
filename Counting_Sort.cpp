#include <iostream>
#include <vector>
using namespace std;

void countingSort(vector<int>& v) {
    int max = *max_element(v.begin(), v.end());
    vector<int> count(max + 1, 0);
    for (int i = 0; i < v.size(); i++) count[v[i]]++;
    int index = 0;
    for (int i = 0; i <= max; i++) {
        while (count[i]--) {
            v[index++] = i;
        }
    }
}

int main() {
    int n, x;
    vector<int> v;
    cout << "cate numere vrei sa sortezi? ";
    cin >> n;
    cout << "introdu " << n << " numere (doar numere pozitive):\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        v.push_back(x);
    }

    countingSort(v);

    cout << "numerele sortate sunt:\n";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
    return 0;
}