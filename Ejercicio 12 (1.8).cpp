#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	double X1,Y1,X2,Y2,DIS;
	
	cout<< "Ingresa el valor de X1: ";
	cin>>X1;
	cout<< "Ingresa el valor de Y1: ";
	cin>>Y1;
	cout<< "Ingresa el valor de X2: ";
	cin>>X2;
	cout<< "Ingresa el valor de Y2: ";
	cin>>Y2;
	
	DIS = sqrt(pow((X1-X2),2)+pow((Y1-Y2),2)) ;
	cout<< "La distancia de los dos puntos es :" <<DIS<<endl;
}
