#include <iostream>
using namespace std;

void fillArray(int a[], int n) {
    for (int i = 0; i < n; i++)
        a[i] = (i * 7 + 13) % 100;
}

void copyArray(int src[], int dst[], int n) {
    for (int i = 0; i < n; i++)
        dst[i] = src[i];
}

void printArray(int a[], int n) {
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

void selectionSort(int a[], int n, int& C, int& M) {
    C = M = 0;
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            C++;
            if (a[j] < a[min]) min = j;
        }
        if (min != i) {
            int t = a[i]; a[i] = a[min]; a[min] = t;
            M++;
        }
    }
}

void insertionSort(int a[], int n, int& C, int& M) {
    C = M = 0;
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0) {
            C++;
            if (a[j] > key) {
                a[j + 1] = a[j];
                M++;
                j--;
            }
            else break;
        }
        a[j + 1] = key;
        M++;
    }
}

void binaryInsertionSort(int a[], int n, int& C, int& M) {
    C = M = 0;
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int left = 0, right = i - 1, pos = i;

        while (left <= right) {
            int mid = (left + right) / 2;
            C++;
            if (key < a[mid]) {
                pos = mid;
                right = mid - 1;
            }
            else left = mid + 1;
        }

        for (int j = i; j > pos; j--) {
            a[j] = a[j - 1];
            M++;
        }
        a[pos] = key;
        M++;
    }
}

void bubbleSort(int a[], int n, int& C, int& M) {
    C = M = 0;
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++) {
            C++;
            if (a[j] > a[j + 1]) {
                int t = a[j]; a[j] = a[j + 1]; a[j + 1] = t;
                M++;
            }
        }
}

void shakerSort(int a[], int n, int& C, int& M) {
    C = M = 0;
    int left = 0, right = n - 1;
    while (left < right) {
        for (int i = left; i < right; i++) {
            C++;
            if (a[i] > a[i + 1]) {
                int t = a[i]; a[i] = a[i + 1]; a[i + 1] = t;
                M++;
            }
        }
        right--;
        for (int i = right; i > left; i--) {
            C++;
            if (a[i] < a[i - 1]) {
                int t = a[i]; a[i] = a[i - 1]; a[i - 1] = t;
                M++;
            }
        }
        left++;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    int n;
    cout << "Введите размер массива n: ";
    cin >> n;

    int original[100];
    fillArray(original, n);

    cout << "\nИсходная последовательность:\n";
    printArray(original, n);

    int a[100], C, M;

    copyArray(original, a, n);
    selectionSort(a, n, C, M);
    cout << "\nПрямой выбор: C=" << C << " M=" << M;

    copyArray(original, a, n);
    insertionSort(a, n, C, M);
    cout << "\nПрямое включение: C=" << C << " M=" << M;

    copyArray(original, a, n);
    binaryInsertionSort(a, n, C, M);
    cout << "\nДвоичное включение: C=" << C << " M=" << M;

    copyArray(original, a, n);
    bubbleSort(a, n, C, M);
    cout << "\nПузырьковая сортировка: C=" << C << " M=" << M;

    copyArray(original, a, n);
    shakerSort(a, n, C, M);
    cout << "\nШейкерная сортировка: C=" << C << " M=" << M;

    cout << endl;
    return 0;
}