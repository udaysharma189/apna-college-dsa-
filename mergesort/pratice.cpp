
#include <iostream>
#include <vector>
using namespace std;

void merge(int arr[], int st, int end, int mid) {

    vector<int> temp;

    int i = st;
    int j = mid + 1;

    while (i <= mid && j <= end) {

        if (arr[i] < arr[j]) {
            temp.push_back(arr[i]);
            i++;
        }
        else {
            temp.push_back(arr[j]);
            j++;
        }
    }

    while (i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }

    while (j <= end) {
        temp.push_back(arr[j]);
        j++;
    }

    int x = 0;

    for (int ind = st; ind <= end; ind++) {
        arr[ind] = temp[x];
        x++;
    }
}

void mergesort(int arr[], int st, int end) {

    if (st >= end) {
        return;
    }

    int mid = st + ((end - st) / 2);

    mergesort(arr, st, mid);
    mergesort(arr, mid + 1, end);

    merge(arr, st, end, mid);//
}

int main() {

    int arr[6] = {1, 4, 5, 7, 3, 2};

    int n = sizeof(arr) / sizeof(int);

    mergesort(arr, 0, n - 1);//

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
