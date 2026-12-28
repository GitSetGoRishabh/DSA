#include <bits/stdc++.h>
using namespace std;

void printSub(int idx,vector<int> &vec,vector<int> &arr,int n){
    if(idx==n){
        for(auto it:vec){
            cout<<it<<" ";
        }
        cout<<endl;
        return;
    }

    vec.push_back(arr[idx]);
    printSub(idx+1,vec,arr,n);
    vec.pop_back();
    printSub(idx+1,vec,arr,n);

}

int main() {
    int n;
    cin>>n;

    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    vector<int> vec;
    printSub(0,vec,arr,n);

    return 0;
}