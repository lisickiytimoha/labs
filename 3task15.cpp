#include <iostream>

void bubbleSort(double* arr, int size) {
    for (int i = 0; i < size - 1; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                double temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n;
    std::cout << "Введите количество элементов (n): ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "Ошибка: размер массива должен быть больше 0." << std::endl;
        return 1;
    }

    double* arr = new double[n];

    std::cout << "Введите " << n << " вещественных чисел:" << std::endl;
    for (int i = 0; i < n; ++i) {
        std::cin >> arr[i];
    }

    bubbleSort(arr, n);

    int current_n = 1;
    for (int i = 1; i < n; ++i) {
        if (arr[i] != arr[current_n - 1]) {
            arr[current_n] = arr[i];
            current_n++;
        }
    }
    n = current_n;

    std::cout << "\nМассив после удаления лишних элементов: ";
    for (int i = 0; i < n; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    if (n < 2) {
        std::cout << "Недостаточно элементов для поиска промежутка." << std::endl;
    } else {
        double max_val = arr[0];
        double min_val = arr[0];

        for (int i = 1; i < n; ++i) {
            if (arr[i] > max_val) max_val = arr[i];
            if (arr[i] < min_val) min_val = arr[i];
        }

        int last_max_idx = -1;
        int last_min_idx = -1;

        for (int i = n - 1; i >= 0; --i) {
            if (last_max_idx == -1 && arr[i] == max_val) {
                last_max_idx = i;
            }
            if (last_min_idx == -1 && arr[i] == min_val) {
                last_min_idx = i;
            }
        }

        int start_idx;
        int end_idx;

        if (last_max_idx < last_min_idx) {
             start_idx = last_max_idx;
            end_idx = last_min_idx;
        } else {
            start_idx = last_min_idx;
            end_idx = last_max_idx;
        }

        double product = 1.0;
        bool has_elements = false;

        for (int i = start_idx + 1; i < end_idx; ++i) {
            product *= arr[i];
            has_elements = true;
        }

        std::cout << "\nПоследний максимум (" << max_val << ") на позиции " << last_max_idx << std::endl;
        std::cout << "Последний минимум (" << min_val << ") на позиции " << last_min_idx << std::endl;

        if (has_elements) {
            std::cout << "Произведение элементов между ними: " << product << std::endl;
        } else {
            std::cout << "Между ними нет элементов." << std::endl;
        }
    }

    int even_count = (n + 1) / 2;
    double* evens = new double[even_count];

    for (int i = 0; i < even_count; ++i) {
        evens[i] = arr[i * 2];
    }

    bubbleSort(evens, even_count);

    for (int i = 0; i < even_count; ++i) {
        arr[i * 2] = evens[i];
    }

    delete[] evens;

    std::cout << "\nИтоговый массив: ";
    for (int i = 0; i < n; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    delete[] arr;

    return 0;
}