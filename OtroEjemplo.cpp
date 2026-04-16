#include <iostream>
git
using namespace std;

int main(){
   int a, b;
   //Pedir que usuario ingrese numero

   cout << "Ingrese primer numero: " ;
   cin >> a;

   cout << "Ingrese segundo numero: " ;
   cin >> b;

   //Operaciones aritmeticas
   int suma = a + b;
   int diferencia = a - b;
   int producto = a * b;
   int division = a / b;
   int residuo = a % b;

   //Mostrar resultados 

   cout << "Suma: " << suma << endl;
   cout << "Diferencia: " << diferencia << endl;
   cout << "Producto: " << producto << endl;
   cout << "Division: " << division << endl;
   cout << "Residuo: " << division << endl;

//Finaliza el codigo

return 0;
}