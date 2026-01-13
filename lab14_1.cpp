#include <iostream>
using namespace std;


template <typename T>
void insertionSort(T d[], int N){
    int pass = 1;

    for(int i = 1; i < N; i++){
        T key = d[i];
        int j = i - 1;

        while(j >= 0 && d[j] < key){
            d[j + 1] = d[j];
            j--;
        }
        d[j + 1] = key;

        cout << "Pass " << pass++ << ":";
        for(int k = 0; k < N; k++){
            cout << d[k] << " ";
        }
        cout << endl;
    }
}
 