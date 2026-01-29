#include <iostream>
#include <bits/stdc++.h>
using namespace std;

bool canDivide(const vector<int>& A, int N, int M, int X) {
    int parts = 1;
    int currentOR = 0;
    for(int i = 0; i < N; ++i) {
        if((currentOR | A[i]) > X) {
            ++parts;
            currentOR = A[i];
            if(parts > M) return false;
        } else {
            currentOR |= A[i];
        }
    }
    return parts <= M;
}

int solve(vector<int>& A, int N, int M) {
    int low = *max_element(A.begin(), A.end());
    int high = 0;
    for(int x : A) high |= x;
    
    while(low < high) {
        int mid = low + (high - low) / 2;
        if(canDivide(A, N, M, mid)) {
            high = mid;
        } else {
            low = mid + 1;
        }
    }
    return low;
}

int main() {
    int N = 7, M = 3;
    vector<int> A = {4, 2, 6, 1, 3, 5, 7};
    
    int answer = solve(A, N, M);
    cout << "Minimum possible maximum bitwise OR: " << answer << endl;
    
    return 0;
}
