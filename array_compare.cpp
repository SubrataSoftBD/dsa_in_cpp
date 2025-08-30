#include<iostream>

using namespace std;

int main(){
    int a[] = {1, 7, 5, 6};
    int b[] = {1, 4, 5, 6};
    bool areEqual = true;
    for(int i = 0; i < sizeof(a)/sizeof(int); i++)
        if(a[i] != b[i]){
            areEqual = false;
        }
    cout<<boolalpha <<areEqual<<endl;
    return 0;
}