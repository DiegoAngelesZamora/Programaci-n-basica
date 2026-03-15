#include <iostream>
#include <string>
using namespace std;

int main()
{
	double DEVO,PAGO,PREPRO;
	cout<< "Ingrese el precio: " ;
	cin>> PREPRO;
	
	cout<<" Ingrese el pago: " ;
	cin>> PAGO;
	
	DEVO=PAGO-PREPRO;
	
	cout<< "El cambio es "<<DEVO<<endl ;
	
	return 0;
}
