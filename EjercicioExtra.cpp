#include <iostream>
#include <cmath>

using namespace std;

int main()
{
  //Declarar variables para areas

   double radio, areaCirculo, areaCirculo2, areaCirculo3, areaCuadrado;
   int base, altura, areaTriangulo;

  //Area del circulo

   cout << "Area del circulo" << endl;
   cout << "Por favor podria digitar un numero para el radio: ";
   cin >> radio;

   areaCirculo = 3.1416 * radio * radio;
   areaCirculo2 = 3.1416 * pow(radio, 2);

   cout << "Su area del circulo es el siguiente: " << areaCirculo << endl;

  //Area del cuadrado

   cout << "Area del cuadrado" << endl;
   cout << "Por favor podria digitar un numero para la base: ";
   cin >> base;

   areaCuadrado = base * base;

   cout << "Su area del cuadrado es el siguiente: " << areaCuadrado << endl;

  //Area del triangulo

   cout << "Area del triangulo" << endl;
   cout << "Por favor podria digitar un numero para la base y la altura: ";
   cin >> base;
   cin >> altura;

   areaTriangulo = (base * altura)/2;

   cout << "Su area del triangulo es el siguiente: " << areaTriangulo << endl;

 //Finaliza el codigo
 
 return 0;
}