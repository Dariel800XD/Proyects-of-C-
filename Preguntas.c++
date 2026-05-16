#include <iostream>

using std::cout;
using std::cin;
using std::string;

int main(){

    string preguntas[]={"1.Quien es socrates?",
                        "2.Cuando ocurrio la 2da Guerra mundial?",
                        "3.Como se llama el pokemon mas fuerte del canon?",
                        "4.Que representa la e en las ecuaciones?"};
    
    string resp[][3] = {{"1.Doctor","2.Explorador","3.Filosofo"},
                        {"1.1939","2.1844","3.1913"},
                        {"1.Mewtwo","2.GX Eternatus","3.Arceus"},
                        {"1.Epsilon","2.Euler","3.Eter"}};

    int respCorrectas[]={3,1,3,2};

    int tama = sizeof(preguntas)/sizeof(preguntas[0]); 
    int respuesta;
    int puntaje = 0;

    for(int i = 0; i < tama; i++){
        cout << "***********************\n";
        cout << preguntas[i] << '\n';
        cout << "***********************\n";

        for(int j = 0; j < sizeof(resp[i])/sizeof(resp[i][0]); j++ ){
            cout << resp[i][j] << "\n";
        }

        cin >> respuesta;
        respuesta = toupper(respuesta);

        if(respuesta == respCorrectas[i]){
            cout << "Correcto\n";
            puntaje++;
        } else {
            cout << "Incorrecto\n";
            cout << "La respuesta era: " << respCorrectas[i] << '\n';
        }


    }

    cout << "*****************************\n";
        cout << "           Resultado         \n";
        cout << "*****************************\n";

        cout << "Preguntas: " << tama << '\n';
        cout << "Correctas: " << puntaje << '\n';
        cout << "Puntaje: " << (puntaje/(double)tama)*100 << "%\n" ;

    return 0;
} 