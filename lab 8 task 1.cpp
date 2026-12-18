#include <iostream>
#include <vector>
using namespace std;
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
    double s1 = 0;
    for (int i = 0; i < n; i++)
    {
        s1 = s1 + books[i];
    }
    double s = s1/n;
    cout << "Среднее равно " << s << endl;
    int k = 0;
    for (int i = 0; i < n; i++)
    {
        if (books[i] > s)
        {
            k++;
        }
    }
    cout << "Выше среднего было " << k << endl;
    int max3 = books[0] + books[1] + books[2];
    int j = 0;
    for (int i = 0; i < n - 2; i++)
    {
        if (max3 < books[i] + books[i+1] + books[i+2])
        {
            max3 = books[i] + books[i + 1] + books[i + 2];
            j = i;
        }
    }
    cout << "Максимум был " << max3 << " с момента " << j << endl;
}
