#include <iostream>
using namespace std;

int main()
{

	double Base,Altura,SUPER,PER;

cout << "Ingresa la base: ";
cin>> Base;

cout<< "Ingrese la altura: ";
cin>> Altura;

SUPER= Base*Altura;
PER= 2*(Base+Altura);

cout <<"La superficie es: " <<SUPER << "\n";
cout <<"El perimetro es: " << PER << endl <<"\n";

return 0; 
}
