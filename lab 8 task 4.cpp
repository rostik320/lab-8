#include <iostream>
using namespace std;
void fillQuietDays(int a[][4], int rows)
{
    int j;
    for (int i = 0; i < 4; i++)
    {
        double s1 = 0;
        for (j = 0; j < rows; j++)
        {
            s1 = s1 + a[j][i];
        }
        double s = s1 / rows;
        for (j = 0; j < rows; j++) {
            if (a[j][i] == 0) {
                a[j][i] = s;
            }
        }
    }
}
int main()
{
    setlocale(LC_ALL, "Russian");
    const int n = 4;
    int books[n][4];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << "Введите количество книг, выданных " << i << " - ым отделом (книг от 0 до 100) в " << j << " - ый день" << endl;
            cin >> books[i][j];
            if (books[i][j] < 0 || books[i][j] > 100)
            {
                cout << "Ну ты и дебил" << endl;
                return 1;
            }
        }
    }

    fillQuietDays(books, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 4; j++) {
            cout << books[i][j] << endl;
        }
    }
}