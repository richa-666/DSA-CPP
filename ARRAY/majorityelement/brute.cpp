#include<bits/stdc++.h>
using namespace std;
int majorityelement(vector<int> & arr){
    int n=arr.size();
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=0;j<n;j++){
            if(arr[i]==arr[j]){
                count++;
            }
            if(count>n/2){
                return arr[i];
            }
        }
    }
    return -1;
}
int main(){
    vector<int> arr={2,2,1,3,3,2,2};
    cout<<majorityelement(arr)<<endl;
    

}
//time complexity =O(n^2)
