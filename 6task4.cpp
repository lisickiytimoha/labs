#include <iostream>
#include <fstream>
#include <cstring>
#include <cstdlib>
#include <ctime>

using namespace std;

template <typename T>
void mySwap(T& a, T& b) {
    T tmp = a;
    a = b;
    b = tmp;
}

template <typename T>
T* inputArr(int& n) {
    cout << "Введите размер массива: ";
    cin >> n;
    T* arr = new T[n];
    cout << "Введите элементы: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    return arr;
}

char** inputStrArr(int& n) {
    cout << "Введите количество строк: ";
    cin >> n;
    char** arr = new char*[n];
    char buf[256];
    cout << "Введите строки:\n";
    for (int i = 0; i < n; i++) {
        cin >> buf;
        arr[i] = new char[strlen(buf) + 1];
        strcpy(arr[i], buf);
    }
    return arr;
}

template <typename T>
void printArr(T* arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

template <typename T>
void saveToFile(const char* filename, T* arr, int n) {
    ofstream fout(filename);
    if (!fout.is_open()) {
        cout << "Ошибка: не удалось создать файл " << filename << endl;
        return;
    }
    fout << n << endl;
    for (int i = 0; i < n; i++) {
        fout << arr[i] << endl;
    }
    fout.close();
}

template <typename T>
T* readFromFile(const char* filename, int& n) {
    ifstream fin(filename);
    if (!fin.is_open()) {
        cout << "Не удалось открыть файл " << filename << endl;
        n = 0;
        return NULL;
    }
    fin >> n;
    T* arr = new T[n];
    for (int i = 0; i < n; i++) {
        fin >> arr[i];
    }
    fin.close();
    return arr;
}

char** readStrFromFile(const char* filename, int& n) {
    ifstream fin(filename);
    if (!fin.is_open()) {
        cout << "Не удалось открыть файл " << filename << endl;
        n = 0;
        return NULL;
    }
    fin >> n;
    char** arr = new char*[n];
    char buf[256];
    for (int i = 0; i < n; i++) {
        fin >> buf;
        arr[i] = new char[strlen(buf) + 1];
        strcpy(arr[i], buf);
    }
    fin.close();
    return arr;
}

template <typename T>
void quickSort(T* arr, int left, int right) {
    int i = left, j = right;
    T pivot = arr[(left + right) / 2];

    while (i <= j) {
        while (arr[i] < pivot) i++;
        while (arr[j] > pivot) j--;
        if (i <= j) {
            mySwap(arr[i], arr[j]);
            i++;
            j--;
        }
    }

    if (left < j) quickSort(arr, left, j);
    if (i < right) quickSort(arr, i, right);
}

void quickSort(char** arr, int left, int right) {
    int i = left, j = right;
    char pivot[256];
    strcpy(pivot, arr[(left + right) / 2]);

    while (i <= j) {
        while (strcmp(arr[i], pivot) < 0) i++;
        while (strcmp(arr[j], pivot) > 0) j--;
        if (i <= j) {
            mySwap(arr[i], arr[j]);
            i++;
            j--;
        }
    }

    if (left < j) quickSort(arr, left, j);
    if (i < right) quickSort(arr, i, right);
}

template <typename T>
int binarySearch(T* arr, int n, T key) {
    int l = 0;
    int r = n - 1;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            l = mid + 1;
        else
            r = mid - 1;
    }
    return -1;
}

int binarySearch(char** arr, int n, const char* key) {
    int l = 0;
    int r = n - 1;
    while (l <= r) {
        int mid = (l + r) / 2;
        int cmp = strcmp(arr[mid], key);
        if (cmp == 0)
            return mid;
        else if (cmp < 0)
            l = mid + 1;
        else
            r = mid - 1;
    }
    return -1;
}

int* genIntArr(int n) {
    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100 - 30;
    }
    return arr;
}

double* genDoubleArr(int n) {
    double* arr = new double[n];
    for (int i = 0; i < n; i++) {
        arr[i] = (rand() % 1000) / 10.0 - 20.0;
    }
    return arr;
}

char** genStrArr(int n) {
    char** arr = new char*[n];
    for (int i = 0; i < n; i++) {
        int len = 3 + rand() % 5;
        arr[i] = new char[len + 1];
        for (int j = 0; j < len; j++) {
            arr[i][j] = 'a' + rand() % 26;
        }
        arr[i][len] = '\0';
    }
    return arr;
}

void clearStrArr(char** arr, int n) {
    for (int i = 0; i < n; i++) {
        delete[] arr[i];
    }
    delete[] arr;
}

int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(NULL));

    int n = 0;
    int choice = -1;

    while (choice != 0) {
        cout << "\n========== МЕНЮ ==========\n";
        cout << "1. Ввод с клавиатуры и сохранение в файл\n";
        cout << "2. Генерация случайных данных и сохранение в файл\n";
        cout << "3. Чтение из файла и вывод в консоль\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        if (choice == 1) {
            cout << "\n--- Массив int ---\n";
            int* a = inputArr<int>(n);
            saveToFile("ints.txt", a, n);
            if (n > 0) quickSort(a, 0, n - 1);
            cout << "Отсортированный массив: ";
            printArr(a, n);

            int kInt;
            cout << "Введите число для поиска: ";
            cin >> kInt;
            int pos = binarySearch(a, n, kInt);
            if (pos != -1) cout << "Элемент найден, индекс: " << pos << endl;
            else cout << "Такого элемента нет в массиве\n";
            delete[] a;

            cout << "\n--- Массив double ---\n";
            double* d = inputArr<double>(n);
            saveToFile("doubles.txt", d, n);
            if (n > 0) quickSort(d, 0, n - 1);
            cout << "Отсортированный массив: ";
            printArr(d, n);

            double kDbl;
            cout << "Введите вещественное число для поиска: ";
            cin >> kDbl;
            pos = binarySearch(d, n, kDbl);
            if (pos != -1) cout << "Элемент найден, индекс: " << pos << endl;
            else cout << "Такого элемента нет в массиве\n";
            delete[] d;

            cout << "\n--- Массив строк (char*) ---\n";
            char** s = inputStrArr(n);
            saveToFile("strings.txt", s, n);
            if (n > 0) quickSort(s, 0, n - 1);
            cout << "Отсортированные строки: ";
            printArr(s, n);

            char kStr[256];
            cout << "Введите строку для поиска: ";
            cin >> kStr;
            pos = binarySearch(s, n, kStr);
            if (pos != -1) cout << "Строка найдена, индекс: " << pos << endl;
            else cout << "Такой строки нет\n";
            clearStrArr(s, n);

        } else if (choice == 2) {
            cout << "Сколько элементов сгенерировать? ";
            cin >> n;
            if (n <= 0) {
                cout << "Размер должен быть больше 0!\n";
                continue;
            }

            int* a = genIntArr(n);
            saveToFile("ints.txt", a, n);
            quickSort(a, 0, n - 1);
            cout << "\nСгенерированный int (после сортировки): ";
            printArr(a, n);
            int kInt;
            cout << "Что ищем (int)? ";
            cin >> kInt;
            cout << "Индекс: " << binarySearch(a, n, kInt) << endl;
            delete[] a;

            double* d = genDoubleArr(n);
            saveToFile("doubles.txt", d, n);
            quickSort(d, 0, n - 1);
            cout << "\nСгенерированный double (после сортировки): ";
            printArr(d, n);
            double kDbl;
            cout << "Что ищем (double)? ";
            cin >> kDbl;
            cout << "Индекс: " << binarySearch(d, n, kDbl) << endl;
            delete[] d;

            char** s = genStrArr(n);
            saveToFile("strings.txt", s, n);
            quickSort(s, 0, n - 1);
            cout << "\nСгенерированные строки (после сортировки): ";
            printArr(s, n);
            char kStr[256];
            cout << "Какую строку ищем? ";
            cin >> kStr;
            cout << "Индекс: " << binarySearch(s, n, kStr) << endl;
            clearStrArr(s, n);

        } else if (choice == 3) {
            int* a = readFromFile<int>("ints.txt", n);
            if (a != NULL) {
                if (n > 0) quickSort(a, 0, n - 1);
                cout << "\nПрочитано из ints.txt: ";
                printArr(a, n);
                int kInt;
                cout << "Введите число для поиска: ";
                cin >> kInt;
                cout << "Результат поиска: " << binarySearch(a, n, kInt) << endl;
                delete[] a;
            }

            double* d = readFromFile<double>("doubles.txt", n);
            if (d != NULL) {
                if (n > 0) quickSort(d, 0, n - 1);
                cout << "\nПрочитано из doubles.txt: ";
                printArr(d, n);
                double kDbl;
                cout << "Введите число для поиска: ";
                cin >> kDbl;
                cout << "Результат поиска: " << binarySearch(d, n, kDbl) << endl;
                delete[] d;
            }

            char** s = readStrFromFile("strings.txt", n);
            if (s != NULL) {
                if (n > 0) quickSort(s, 0, n - 1);
                cout << "\nПрочитано из strings.txt: ";
                printArr(s, n);
                char kStr[256];
                cout << "Введите строку для поиска: ";
                cin >> kStr;
                cout << "Результат поиска: " << binarySearch(s, n, kStr) << endl;
                clearStrArr(s, n);
            }
        } else if (choice != 0) {
            cout << "Неверный ввод, попробуйте еще раз.\n";
        }
    }

    return 0;
}
