#include <iostream>
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");
    int books[4][4];
    for (int i = 0; i < 4; i++)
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
    int itogo[4];
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            for (int j = 0; j < 4; j++)
            {
                itogo[i] = itogo[i] + books[i][j];
            }
        }
        cout << i << " - ым отделом выдано " << itogo << " книг" << endl;
    
        int min = itogo[0];
        int k = 0;
    for (int i = 0; i < 4; i++)
    {
        if (min > itogo[i])
        {
            min = itogo[i];
            k = i;
        }
    }
    cout << "Минимумом является" << min << k << " - ый отдел" << endl;
    for (int j = 0; j < 4; j++)
    {
            if (books[0][j] >=1 && books[1][j] >= 1 && books[2][j] >= 1 && books[3][j] >= 1)
            {
                cout <<"Хотя бы одна книга выдына в день " << j << endl;
            }
            else 
            {
                cout << "Таких дней нет" << endl;

            }
    }
}