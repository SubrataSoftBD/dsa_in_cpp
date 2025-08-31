#include<iostream>
#include<iomanip>

using namespace std;

int main(){

	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);

	int x = 50;
	int y = 10;
	float f = 3.14156738;
	double pi = 3.14156738;
	char name = 'B';

	cout << x << endl;
	cout << y << endl;
	cout <<  pi << endl;
	cout <<  fixed << setprecision(8)<< pi << endl;
	cout <<  fixed << setprecision(8)<< f << endl;
	cout<< (int)name << endl;


	return 0;
}