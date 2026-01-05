#include <iostream>
#include <windows.h>

using namespace std;

int main()
{
    system("color 0A ");
    unsigned long int numero, fibo1,fibo2,i;
    do
    {
     cout << "Introduce un numero mayor a 1: ";
    cin >> numero;
    } while(numero<=1);
      cout << endl;
      cout << "Los primeros "<<numero<<" numeros de la serie son: "<<endl;
      fibo1=1;
      fibo2=2;
      cout << fibo1 << " ";
      for(i=1;i<=numero;i++)
      {
          cout<<fibo2<<" ";
          fibo2=fibo1 + fibo2;
          fibo1= fibo2 - fibo1;

      }
     cout <<endl << endl;
     system ("pause");

    return 0;
}
