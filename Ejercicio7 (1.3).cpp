#include <iostream>
#include <string>
using namespace std;

int main()
{
	string NOM;
 double PES,LON,PESKIL,LONMET;
 
 cout<< "Ingresa el nombre del dinosaurio: ";
getline(cin, NOM);
 
 cout<< "Ingresa el peso del dinosaurio:";
 cin>> PES;
 
 cout<< " Ingresa la longitud del dinosaurio: ";
 cin >>LON;
 
 PESKIL=PES*1000 ;
 LONMET=LON * 0.3047;
 
 cout<< "El peso del dinosaurio es:" <<PESKIL <<"\n";
 cout<< "La longitud del dinosaurio es: "<<LONMET <<"\n" <<endl;
 
 return 0;	
}
