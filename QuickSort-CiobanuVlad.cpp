#include <iostream>
#include <vector>
using namespace std;

void swap(int& a, int& b) {
    int temporar = a;
    a = b;
    b = temporar;
}

int partitie(vector<int>& v, int stanga, int dreapta) {
    int pivot = v[dreapta];
    int i = stanga - 1;
    for (int j = stanga; j < dreapta; j++) {
        if (v[j] < pivot) {
            i++;
            swap(v[i], v[j]);
        }
    }
    swap(v[i + 1], v[dreapta]);
    return i + 1;
}

void quickSort(vector<int>& v, int stanga, int dreapta) {
    if (stanga < dreapta) {
        int pozitiePivot = partitie(v, stanga, dreapta);
        quickSort(v, stanga, pozitiePivot - 1);
        quickSort(v, pozitiePivot + 1, dreapta);
    }
}

int main() {
    int n;
    cout << "introdu numarul de elemente: ";
    cin >> n;

    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cout << "elementul " << i + 1 << ": ";
        cin >> v[i];
    }

    quickSort(v, 0, n - 1);

    cout << "vectorul sortat este: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}