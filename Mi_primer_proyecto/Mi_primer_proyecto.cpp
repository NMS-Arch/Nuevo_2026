#include "pch.h"

using namespace System;
//using namespace ;

#define MAX_ELEMENT 6








bool funcion3(String^ introduce) {

    if (introduce == "hola") {
        return true;
    }
    else {
        return false;
    }

}


int fibonacci(int n) {
    return (n <= 1) ? n : fibonacci(n - 1) + fibonacci(n - 2);
}


int sumaFibonacci(int n) {
    if (n <= 0) return 0;
    int a = 0, b = 1, suma = 0;
    for (int i = 0;i <= n;i++) {
        suma += a;
        int siguiente = a + b;
        a = b;
        b = siguiente;

    }
    return suma;
}



int main(array<System::String ^> ^args)
{
    int identificador = 0;
    int Identificador = 0;
    int variable = fibonacci(MAX_ELEMENT);
     
    Identificador = identificador + MAX_ELEMENT;


    Console::WriteLine("Hello world "+ variable);

    identificador++;

    Console::WriteLine("Hello world {0}", identificador);

    return 0;
}















System::String^ funcion2() {
    System::String^ valor = "hola";


    return valor;
}

float funcion3()
{
    return 0.0;
}

bool verificar_igualdad_uno(int n) {
    if (n == 1) {
        return true;
    }
    else {
        return false;
    }
}