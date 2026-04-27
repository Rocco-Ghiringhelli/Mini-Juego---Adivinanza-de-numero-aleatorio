#include <iostream>
using namespace std;
#include <cstdlib>
#include <ctime>

int main()
{
    srand(time(0));
    int number = rand() % 10 + 1;
    int option, N = 0, trys = 0;

    do
    {
        cout << "NUMBER R4ND0MIZ3R" << endl;
        cout << "Selecciona la dificultad (1,2,3):" << endl;
        cout << "1.Principiante (1-10 | 3 vidas)" << endl;
        cout << "2.Moderado (1-50 | 5 vidas)" << endl;
        cout << "3.Experto (1-100 | 7 vidas)" << endl;
        cout << "4.Salir" << endl;
        cin >> option;

        if (option == 1)
        {
            trys = 0;
            N = 0;
            number = rand() % 10 + 1;
            while (N != number && trys < 3)
            {
                cout << "Nivel principiante" << endl;
                cout << "El numero esta entre el 1 y el 10" << endl;
                cout << "Escriba el numero: " << endl;
                cin >> N;

                if (N == number)
                {
                    cout << "GANASTE!!!" << endl;
                }
                else if (N < number)
                {
                    cout << "Fallaste, el numero es mayor" << endl;
                    trys = trys + 1;
                    cout << trys << "/3 intentos" << endl;
                }
                else if (N > number)
                {
                    cout << "Fallaste, el numero es menor" << endl;
                    trys = trys + 1;
                    cout << trys << "/3 intentos" << endl;
                }
            }
            if (trys >= 3 && N != number)
            {
                cout << "Te quedaste sin intentos :(" << endl;
                cout << "El numero era: " << number << endl;
            }
        }

        if (option == 2)
        {
            trys = 0;
            N = 0;
            number = rand() % 50 + 1;
            while (N != number && trys < 5)
            {
                cout << "Nivel moderado" << endl;
                cout << "El numero esta entre el 1 y el 50" << endl;
                cout << "Escriba el numero: " << endl;
                cin >> N;

                if (N == number)
                {
                    cout << "GANASTE!!!" << endl;
                }
                else if (N < number)
                {
                    cout << "Fallaste, el numero es mayor" << endl;
                    trys = trys + 1;
                    cout << trys << "/5 intentos" << endl;
                }
                else if (N > number)
                {
                    cout << "Fallaste, el numero es menor" << endl;
                    trys = trys + 1;
                    cout << trys << "/5 intentos" << endl;
                }
            }
            if (trys >= 5 && N != number)
            {
                cout << "Te quedaste sin intentos :(" << endl;
                cout << "El numero era: " << number << endl;
            }
        }
        if (option == 3)
        {
            trys = 0;
            N = 0;
            number = rand() % 100 + 1;
            while (N != number && trys < 7)
            {
                cout << "Nivel principiante" << endl;
                cout << "El numero esta entre el 1 y el 100" << endl;
                cout << "Escriba el numero: " << endl;
                cin >> N;

                if (N == number)
                {
                    cout << "GANASTE!!!" << endl;
                }
                else if (N < number)
                {
                    cout << "Fallaste, el numero es mayor" << endl;
                    trys = trys + 1;
                    cout << trys << "/7 intentos" << endl;
                }
                else if (N > number)
                {
                    cout << "Fallaste, el numero es menor" << endl;
                    trys = trys + 1;
                    cout << trys << "/7 intentos" << endl;
                }
            }
            if (trys >= 7 && N != number)
            {
                cout << "Te quedaste sin intentos :(" << endl;
                cout << "El numero era: " << number << endl;
            }
        }
    } while (option != 4);

    cout << "Gracias por jugar!" << endl;
    cout << "Cerrando..." << endl;

    return 0;
}