#include <iostream>
#include <windows.h>
using namespace std;


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    int a, b;
    char symbol;
    cout << "Введіть ширину прямокутника : ";
    cin >> a;
    cout << "Введіть довжину прямокутника : ";
    cin >> b;
    cout << "Введіть символ для заповнення прямокутника : ";
    cin >> symbol;
    for (int i = 0; i < b; i++)
    {
        for (int j = 0; j < a; j++)
        {
            cout << symbol;
        }
        cout << "\n";
    }
    cout << "-----\n";
    int w, l;
    char symb;
    cout << "Введіть ширину прямокутника : ";
    cin >> w;
    cout << "Введіть довжину прямокутника : ";
    cin >> l;
    cout << "Введіть символ для заповнення прямокутника : ";
    cin >> symb;
    for (int i = 0; i < l; i++)
    {
        if (i == 0 || i == l - 1)
        {
            for (int j = 0; j < w; j++)
            {
                cout << symb;
            }
        }
        else
        {
            cout << symb;
            for (int j = 0; j < w - 2; j++)
            {
                cout << " ";
            }
            if (w > 1)
            {
                cout << symb;
            }
        }
        cout << "\n";
    }
    cout << "-----\n";
}


