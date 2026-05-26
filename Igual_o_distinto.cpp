#include <iostream>
using namespace std;
//desaroole un algoritmo que dados dos numeros P y Q me permita determinar si son iguales o distintos
int main(int argc, char *argv[]) {
	double p,q;
	cout<<"ingrese un valor "<<endl;
	cin>>p;
	cout<<"ingrese otro numero"<<endl;
	cin>>q;
	if (p==q){
		cout<<"Los numeros ingresados son iguales";
	}
	else{
		cout<<"los numeros ingresados son distintos";
	}
	return 0;
}

