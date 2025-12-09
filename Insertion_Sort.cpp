#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<int>& v) {
    for (int i = 1; i < v.size(); i++) {
        int key = v[i];
        int j = i - 1;
        while (j >= 0 && v[j] > key) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = key;
    }
}

int main() {
    vector<int> v;
    int n, x;
    cout << "cate numere vrei sa sortezi? ";
    cin >> n;
    cout << "introdu " << n << " numere:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        v.push_back(x);
    }

    insertionSort(v);

    cout << "numerele sortate sunt:\n";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
    return 0;
}