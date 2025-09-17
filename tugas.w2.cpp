#include <iostream>
using namespace std;

int main(){
	int matriks [3][3];
	int a, b;
	cout<<"Bikin matriks 3x3 ya beb \n";
	for(a=0; a<3; a++){
		cout<<"Baris ke-"<< a+1 <<":"<<endl;
		for(b=0; b<3; b++){
			cin>>matriks [a][b];
		}
	}
	cout<<"Ini dia by hasilnya!! \n";
	for(a=0; a<3; a++){
		for(b=0; b<3; b++){
			cout<<matriks[a][b];
		}
	cout<<endl;
	}
	return 0;
}