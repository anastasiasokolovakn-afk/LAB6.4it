#include <iostream>

using namespace std;

int* CreateArray(int n) {
    int* a = new int[n];
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
    return a;
}
void PrintArray(const int* a, int n) {
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}
int MaxIndex(int* a, int n) {
    int maxIdx = 0;
    for (int i = 1; i < n; i++) {
        if (a[i] > a[maxIdx])
            maxIdx = i;
    }
    return maxIdx;
}

int ProductBetweenZeros(int* a, int n) {
    int product = 1;
    int zerosFound = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] == 0) {
            zerosFound++;
            if (zerosFound == 2) break;  
            continue; 
        }

        if (zerosFound == 1) {  
            product *= a[i];
        }
    }

    if (zerosFound < 2) return 0; 
    return product;
}

int* RearrangeArray(const int* a, int n) {
    int* result = new int[n];
    int half1 = n / 2;
    int half2 = 0; 

    for (int i = 0; i < n; i++) {
        if (i % 2 != 0) { 
            result[half2++] = a[i];
        }
        else { 
            result[half1++] = a[i];
        }
    }
    return result;
}
int main() {
    int n;
    cout << "n = ";
    cin >> n;

    int* a = CreateArray(n);

    cout << "Original array: ";
    PrintArray(a, n);

    int maxIdx = MaxIndex(a, n);
    cout << "Index of max element: " << maxIdx << endl;

    int product = ProductBetweenZeros(a, n);
    cout << "Product between first and second zero: " << product << endl;

    int* rearranged = RearrangeArray(a, n);
    cout << "Rearranged array: ";
    PrintArray(rearranged, n);

    delete[] a;
    delete[] rearranged;
    return 0;
}