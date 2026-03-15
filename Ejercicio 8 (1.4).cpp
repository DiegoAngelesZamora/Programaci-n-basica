#include <iostream>
#include <string>
using namespace std;

int main()
{
double GAL,LITRO,PREC,PREGAL;

cout<< "Ingresa los galones:";
cin>> GAL;

LITRO=3.785;
PREC=8.20;
PREGAL=(GAL*LITRO*PREC);

cout<< "El precio a pagar es: " <<PREGAL <<endl;
return 0;
}


