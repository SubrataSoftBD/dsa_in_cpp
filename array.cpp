#include <iostream>

using namespace std;

int main()
{
    // int number[] = {10, 20, 30, 40};
    // for(int i = 0; i < sizeof(number) / sizeof(int); i++){
    //     cout<<number[i]<<endl;
    // }
    // // for(int num: number){
    // //     cout<<num<<endl;

    // // }
    // copy array
    int first[] = {1, 3, 4, 5};
    int second[sizeof(first) / sizeof(int)];
    for (int i = 0; i < sizeof(first) / sizeof(int); i++)
        second[i] = first[i];
    for (int number : second)
        cout << number << endl;
    return 0;
}