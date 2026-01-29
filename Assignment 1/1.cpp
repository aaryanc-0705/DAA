#include <iostream>
#include <vector>
using namespace std;

int BinSearch(vector<int> arr, int x){
    int mid, low, high;
    low = 0;
    high = arr.size() - 1;
    while(low <= high){
        mid = (low+high)/2;
        if(arr[mid] == x){
            return mid;
        }
        else if(arr[mid] > x){
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    return -1;
}

int main(){
    vector<int> a = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    cout << "Index of 23 in the given array is: " << BinSearch(a, 23) << endl;
}