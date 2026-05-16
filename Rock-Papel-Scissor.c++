#include <iostream>
#include <ctime>

char eleccionJugador();
char eleccionCompu();
void mostrarEleccion(char eleccion);
void mostrarGanador(char jugador, char compu);

using std::cout;
using std::cin;


int main(){

char jugador;
char compu;

jugador = eleccionJugador();
cout << "Jugador: \n";
mostrarEleccion(jugador);

compu = eleccionCompu();
cout << "Computadora: ";
mostrarEleccion(compu);

mostrarGanador(jugador, compu);


    return 0;
}



char eleccionJugador(){

char jugador;

cout << "*************************\n";
cout << "***Rock**Papel**Scissor**\n";
cout << "*************************\n";

    do{
        cout << "'R' es Roca\n";
        cout << "'P' es Papel\n";
        cout << "'S' es Tijera\n";
        cout << "Elige uno: ";
        cin >> jugador;

    } while (jugador != 'R' && jugador != 'P' && jugador != 'S');


    return 0;
}

char eleccionCompu(){

srand(time(0));

int nume = rand() % 3 + 1;


switch (nume)
{
case 1: return 'R';
case 2: return 'P';
case 3: return 'S';
    

}


    return 0;
}
void mostrarEleccion(char eleccion){

switch (eleccion)
{
case 'R':
    cout << "Roca\n";
    break;
case 'P':
    cout << "Papel\n";
    break;
case 'S':
    cout << "Tijera\n";
    break;

}




}
void mostrarGanador(char jugador, char compu){

switch (jugador)
{
case 'R':
    if(compu == 'R'){
        cout << "Empate\n";

    } else if(compu == 'P'){
        cout << "Perdiste!\n";

    } else {
        cout << "Ganaste!\n";
    }
    break;
case 'P':
    if(compu == 'R'){
        cout << "Ganaste!\n";

    } else if(compu == 'P'){
        cout << "Empate!\n";

    } else {
        cout << "Perdiste!\n";
    }
    break;
case 'S':
    if(compu == 'R'){
        cout << "Perdiste\n";

    } else if(compu == 'P'){
        cout << "Ganaste!\n";

    } else {
        cout << "Emapate!\n";
    }
    break;
}




}