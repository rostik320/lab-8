#include <iostream>
#include <vector>
using namespace std;
int countBusyRuns(const int a[], int n)
{
    int k = 0;
    int r = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] >= 15)
        {
            k++;
            if (k == 2)
                r++;
        }
        else
        {
            k = 0;
        }
    }
    return r;
}
int main()
{
    setlocale(LC_ALL, "Russian");
    int n;
    cout << "Введите количество дней" << endl;
    cin >> n;
    vector <int> books(n);
    for (int i = 0; i < n; i++)
    {
        cout << "Введите количество книг, выданных в " << i << " день (книг от 0 до 100)" << endl;
        cin >> books[i];
        if (books[i] < 0 || books[i] > 100)
        {
            cout << "Ну ты и дебил" << endl;
            return 1;
        }
    }
    int e = 0;
    e = countBusyRuns(books.data(), n);
    cout << "Количество страйков равно " << e << endl;
}