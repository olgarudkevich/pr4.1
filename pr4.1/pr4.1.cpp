#include <iostream>
#include <windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int s = 0, n, i;
    cout << "Введіть n:";
    cin >> n;
    for (i = 1; i <= n; i++)
    {
        if (i % 3 == 0)
        {
            s += i;
        }
    }
	cout << "Сума=" << s << endl;
    return 0;
}