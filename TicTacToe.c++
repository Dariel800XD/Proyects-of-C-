#include <iostream>
#include <ctime>

using std::cin;
using std::cout;

void dibujarTablero(char *espacios);
void turnoJugador(char *espacios, char jugador);
void turnoComputadora(char *espacios, char computadora);
bool verificarGanador(char *espacios, char jugador, char computadora);
bool verificarEmpate(char *espacios);

int main(){


    char espacios[9] = {' ',' ',' ',' ',' ',' ',' ',' ',' '};

    char jugador = 'X';
    char computadora = 'O';
    bool ejecutando = true;

    dibujarTablero(espacios);

    while (ejecutando){
        turnoJugador(espacios, jugador);
        dibujarTablero(espacios);
    if(verificarGanador(espacios,jugador, computadora)){
        ejecutando= false;
        break;
    }
    if(verificarEmpate(espacios)){
        ejecutando= false;
        break;
    }

        turnoComputadora(espacios, computadora);
        dibujarTablero(espacios);
        if(verificarGanador(espacios,jugador, computadora)){
        ejecutando= false;
        break;
    }
    if(verificarEmpate(espacios)){
        ejecutando= false;
        break;
    }
    }
    


    cout << "Gracias por jugar";





    return 0;
}

void dibujarTablero(char *espacios){

    cout << '\n';
    cout << "     |     |     " << '\n';
    cout << "  " << espacios[0] << "  |  "<< espacios[1] <<"  |  "<< espacios[2] <<"   " << '\n';
    cout << "_____|_____|_____" << '\n';
    cout << "     |     |     " << '\n';
    cout << "  " << espacios[3] << "  |  "<< espacios[4] <<"  |  "<< espacios[5] <<"   " << '\n';
    cout << "_____|_____|_____" << '\n';
    cout << "     |     |     " << '\n';
    cout << "  " << espacios[6] << "  |  "<< espacios[7] <<"  |  "<< espacios[8] <<"   " << '\n';
    cout << "     |     |     " << '\n';
    cout << '\n';


}
void turnoJugador(char *espacios, char jugador){

    int numero;
    do{

        cout << "Ingrese una casilla a jugar (1-9): ";
        cin >> numero;
        numero--;
        if(espacios[numero] == ' '){
            espacios[numero] = jugador;
            break;
        }

    }while(!numero > 0 || !numero < 8);

}
void turnoComputadora(char *espacios, char computadora){

    int numero;
    srand(time(0));

    while (true){
        numero = rand() % 9;
        if(espacios[numero] = ' '){
            espacios[numero] = computadora;
            break;
        }
    }
    


}
bool verificarGanador(char *espacios, char jugador, char computadora){


    if((espacios[0] != ' ') && (espacios[0] == espacios[1]) && (espacios[1] == espacios[2])){
        espacios[0] == jugador ? cout << "Perdiste\n": cout <<"Ganaste¡¡\n";
    } else if((espacios[3] != ' ') && (espacios[3] == espacios[4]) && (espacios[4] == espacios[5])){
        espacios[0] == jugador ? cout << "Ganaste¡¡\n": cout <<"Perdiste\n";
    } else if((espacios[6] != ' ') && (espacios[6] == espacios[7]) && (espacios[7] == espacios[8])){
        espacios[0] == jugador ? cout << "Ganaste¡¡\n": cout <<"Perdiste\n";
    } else if((espacios[0] != ' ') && (espacios[0] == espacios[3]) && (espacios[3] == espacios[6])){
        espacios[0] == jugador ? cout << "Ganaste¡¡\n": cout <<"Perdiste\n";
    } else if((espacios[1] != ' ') && (espacios[1] == espacios[4]) && (espacios[4] == espacios[7])){
        espacios[0] == jugador ? cout << "Ganaste¡¡\n": cout <<"Perdiste\n";
    } else if((espacios[2] != ' ') && (espacios[2] == espacios[5]) && (espacios[5] == espacios[8])){
        espacios[0] == jugador ? cout << "Ganaste¡¡\n": cout <<"Perdiste\n";
    } else if((espacios[0] != ' ') && (espacios[0] == espacios[4]) && (espacios[4] == espacios[8])){
        espacios[0] == jugador ? cout << "Ganaste¡¡\n": cout <<"Perdiste\n";
    } else if((espacios[2] != ' ') && (espacios[2] == espacios[4]) && (espacios[4] == espacios[6])){
        espacios[0] == jugador ? cout << "Ganaste¡¡\n": cout <<"Perdiste\n";
    }
    else {
        return false;
    }

    return true;
}
bool verificarEmpate(char *espacios){

    for(int i= 1; i<9; i++){
        if(espacios[i] == ' '){
            return false;
        }
    }

    return true;
}