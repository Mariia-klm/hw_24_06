#include <iostream>
#include <vector>
using namespace std;

//Exercise 1

//void limitedFunction(int limit) {
//    static int count = 0;
//    if (count < limit) {
//        count++;
//        cout << "Виклик №" << count << ": Функція виконана успішно.\n";
//    }
//    else {
//        cout << "Перевищено ліміт викликів!\n";
//    }
//}



//Exercise 2

//template <typename T>
//T max1D(T arr[], int n) {
//    T maxVal = arr[0];
//    for (int i = 1; i < n; i++)
//        if (arr[i] > maxVal) maxVal = arr[i];
//    return maxVal;
//}
//
//template <typename T>
//T max2D(T arr[][3], int rows, int cols) {
//    T maxVal = arr[0][0];
//    for (int i = 0; i < rows; i++)
//        for (int j = 0; j < cols; j++)
//            if (arr[i][j] > maxVal) maxVal = arr[i][j];
//    return maxVal;
//}



//Exercise 3

//int maxVal(int a, int b) {
//    return (a > b) ? a : b;
//}
//
//int maxVal(int a, int b, int c) {
//    return maxVal(maxVal(a, b), c);
//}



//Exercise 4

//template <typename T>
//vector<T> combineArrays(initializer_list<vector<T>> lists) {
//    vector<T> result;
//    for (auto& v : lists)
//        result.insert(result.end(), v.begin(), v.end());
//    return result;
//}

int main() {
    system("chcp 1251>null");

    /*Exercise 1*/

   /* cout << "Тест функції з лімітом 3:\n";
    for (int i = 0; i < 4; i++) limitedFunction(3);
    cout << "\nСкидання лічильника (перезапуск програми імітує скидання)\n\n";
    for (int i = 0; i < 2; i++) limitedFunction(3);*/



    /*Exercise 2*/

    /*int a[] = { 1, 7, 5, 9, 3 };
    int b[2][3] = { {2, 9, 1}, {5, 6, 8} };
    cout << max1D(a, 5) << endl;
    cout << max2D(b, 2, 3) << endl;*/


    /*Exercise 3*/

   /* cout << maxVal(10, 25) << endl;
    cout << maxVal(3, 9, 7) << endl;*/



    /*Exercise 4*/

    /*vector<int> a = { 1, 2, 3 };
    vector<int> b = { 4, 5 };
    vector<int> c = { 6, 7, 8 };
    vector<int> all = combineArrays<int>({ a, b, c });
    for (int x : all) cout << x << " ";*/

    return 0;
}
