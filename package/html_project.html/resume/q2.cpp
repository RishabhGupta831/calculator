//Insert an element at a specified position in an array.
#include<iostream>
using namespace std;   

int main(){
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    int arr[n];
    for(int i=0; i<n; i++){
        cout << "Enter element " << i+1 << ": ";
        cin >> arr[i];
    }
    int pos, element;
    cout << "Enter the index where you want to insert the element: ";
    cin >> pos;
    cout << "Enter the element to be inserted: ";
    cin >> element;
    for(int i=n-1; i>=pos; i--){
        arr[i+1] = arr[i];
    }
    arr[pos] = element;
    for(int i=0; i<=n; i++){
        cout << arr[i] << " ";
    }
}