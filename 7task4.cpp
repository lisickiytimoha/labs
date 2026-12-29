#include <iostream>

using namespace std;

const int kMaxSize = 305;

bool IsDelim(char c, char* delims) {
    for (int i = 0; delims[i] != '\0'; i++) {
        if (c == delims[i]) {
            return true;
        }
    }
    return false;
}

bool IsPal(char* s, int left, int right) {
    while (left < right) {
        if (s[left] != s[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

int main() {
    char* delims = new char[kMaxSize];
    char* str = new char[kMaxSize];
    char* res = new char[kMaxSize * 2];

    cout << "Введите разделители: ";
    cin.getline(delims, kMaxSize);
    cout << "Введите строку: ";
    cin.getline(str, kMaxSize);

    int max_len = 0;
    int i = 0;

    while (str[i] != '\0') {
        while (str[i] != '\0' && IsDelim(str[i], delims)) {
            i++;
        }
        if (str[i] == '\0') break;

        int start = i;
        while (str[i] != '\0' && !IsDelim(str[i], delims)) {
            i++;
        }
        int len = i - start;

        if (len > max_len && IsPal(str, start, i - 1)) {
            max_len = len;
        }
    }

    if (max_len == 0) {
        cout << "Невозможно решить задачу" << endl;
        return 0;
    }

    int pos = 0;
    i = 0;

    while (str[i] != '\0') {
        while (str[i] != '\0' && IsDelim(str[i], delims)) {
            i++;
        }
        if (str[i] == '\0') break;

        int start = i;
        while (str[i] != '\0' && !IsDelim(str[i], delims)) {
            i++;
        }
        int len = i - start;

        if (len == max_len && IsPal(str, start, i - 1)) {
            if (pos > 0) {
                res[pos++] = ';';
            }
            for (int j = start; j < i; j++) {
                res[pos++] = str[j];
            }
        }
    }
    res[pos] = '\0';

    cout << res << endl;

    return 0;
}