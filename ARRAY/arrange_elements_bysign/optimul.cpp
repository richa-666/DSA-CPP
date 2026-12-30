#include<bits/stdc++.h>
using namespace std;
vector<int> element(vector <int>& arr){
    vector <int> ans(arr.size(),0);
    int posint=0,negint=1;
    for(int i=0;i<arr.size();i++){
        if(arr[i]<0){
            ans[negint]=arr[i];
            negint=negint+2;

        }
        else if (arr[i]>0){
            ans[posint]=arr[i];
            posint=posint+2;

        }
    }
    return ans;
}

int main(){
    vector<int> arr={3,1,-2,-5,2,-4};
    for(int i=0;i<element(arr).size();i++){
        cout<<element(arr)[i]<<" ";
    }

    return 0;
}