#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int age;

    cout << "Сколько тебе лет? ";
    cin >> age;

    cout << "Через год тебе будет " << age + 1;

    return 0;
}