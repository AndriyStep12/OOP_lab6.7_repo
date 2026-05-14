#include <iostream>
#include "Functors.h"
#include "Algorithms.h"
#include <windows.h>

using namespace std;

template<class T>
void print_result(T* begin, T* end, T* result, const string& msg)
{
    cout << msg;
    if (result != end) {
        cout << "Знайдено на індексі: " << (result - begin) << endl;
    }
    else {
        cout << "Не знайдено." << endl;
    }
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int a[] = { 1, -2, 4, 8, -5, 4, 8, 3 };
    int n = sizeof(a) / sizeof(a[0]);

    int seq1[] = { 4, 8 };
    int seq2[] = { -2, 4, 8 };

    cout << "--- Тестування my_search (звичайний пошук) ---" << endl;
    int* res1 = my_search(&a[0], &a[n], &seq1[0], &seq1[2]);
    print_result(&a[0], &a[n], res1, "Шукаємо {4, 8}: ");

    int* res2 = my_search(&a[0], &a[n], &seq2[0], &seq2[2]);
    print_result(&a[0], &a[n], res2, "Шукаємо {-2, 4, 8}: ");

    cout << "\n--- Тестування my_search_if (з функторами) ---" << endl;



    Positive<int> pos_pred;

    int* res3 = my_search_if(&a[0], &a[n], &seq1[0], &seq1[2], pos_pred);
    print_result(&a[0], &a[n], res3, "Шукаємо {4, 8} за умови Positive: ");

    int* res4 = my_search_if(&a[0], &a[n], &seq2[0], &seq2[2], pos_pred);
    print_result(&a[0], &a[n], res4, "Шукаємо {-2, 4, 8} за умови Positive: ");

    Even<int> even_pred;

    int* res5 = my_search_if(&a[0], &a[n], &seq1[0], &seq1[2], even_pred);
    print_result(&a[0], &a[n], res5, "Шукаємо {4, 8} за умови Even: ");

    return 0;
}