#include <iostream>
using namespace std;


int main(){
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
	cout<< "Int " <<sizeof(int)<<endl;
	cout<< "Long Int " <<sizeof(long int)<<endl;
	cout<<  "Short Int " <<sizeof(short int)<<endl;
	cout<< "Char " <<sizeof(char)<<endl;
	cout<< "Double " <<sizeof(double)<<endl;
	cout<< "Float " <<sizeof(float)<<endl;


	  int x = INT_MAX;

	cout<< "Size " <<x + 1<<endl;



	return 0;
}