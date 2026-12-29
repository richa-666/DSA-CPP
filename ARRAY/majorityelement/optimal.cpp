#include<bits/stdc++.h>
using namespace std;
int majoritye(vector <int> arr){
    int count=0;
    int element;
    for(int i=0;i<arr.size();i++){
        if(count==0){
            count=1;
            element=arr[i];
        }
        else if (element==arr[i]){
            count++;
        }
        else{
            count--;
        }
    }
    int cnt1=0;
    for(int i=0;i<arr.size();i++){
        if(arr[i]==element){
            cnt1++;
        }
    }
    if(cnt1>(arr.size()/2)){
        return element;
    }
    return -1;
}
int main(){
    vector <int> arr={7,7,5,7,5,1,5,7,5,5,7,7,5,5,5,5};
    cout<<majoritye(arr);
    return 0;
}