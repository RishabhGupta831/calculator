//second largest in an array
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
    int largest=arr[0];
    int sl=-1;
    for(int i=1; i<n; i++){
        if(arr[i]>largest){
            sl=largest;
            largest=arr[i];
        }
        else if(arr[i]<largest && arr[i]>sl){
            sl=arr[i];
        }
    }
    cout << sl;
}