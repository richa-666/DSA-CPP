#include<bits/stdc++.h>
using namespace std;
int majorityele(vector <int> arr){
    map<int,int> mpp;
    for(int i=0;i<arr.size();i++){
        mpp[arr[i]]++;
    }
    for(auto it:mpp){
        if(it.second>(arr.size()/2)){
            return it.first;
        }
    }
    return -1;
}
int main(){
    vector<int>arr={2,3,2,3,4,5,2,2,2};
    cout<<majorityele(arr);
    return 0;
}
//time complexity:o(nlogn)+o(n)