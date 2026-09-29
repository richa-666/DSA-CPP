#include<bits/stdc++.h>
using namespace std;
int main(){
    int day;
    cin>>day;
    switch(day){
        case 1:
        cout<<"monday"<<"\n";
        break;
        case 2:
        cout<<"tuesday"<<"\n";
        break;
        case 3:
        cout<<"wednesday"<<"\n";
        break;
        case 4:
        cout<<"thursday"<<"\n";
        break;
        case 5:
        cout<<"friday"<<"\n";
        break;
        case 6:
        cout<<"saturday"<<"\n";
        break;
        case 7:
        cout<<"sunday"<<"\n";
        break;
        default:
        cout<<"invalid choice"<<"\n";
    }
    return 0;

}
//switch statement-A switch statement is a control flow mechanism used in computer programming to execute a specific block of code from multiple possible choices based on the value of a single expression