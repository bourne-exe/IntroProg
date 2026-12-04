#include <iostream>
#include <string>

using namespace std;

void testaCinString(){
    cout << "Testar program" << endl;
    while(true){
        cout << "Skriv en textsträng: ";
        string strang = "";
        cin >> strang;
        if(strang == "exit")
            break;
        cout << "Du skrev: " << strang << endl;
    }
}

void testaCinInt(){
    cout << "Testar programmet" << endl << endl;
    while(true){
        cout << "Skriv ett heltal: ";
        int heltal = 0;
        cin >> heltal;
        cout << "Du skrev: " << heltal << endl;
    }
}

void testaCinIntMedFelhantering(){
    cout << "Testar programmet" << endl << endl;
    while(true){
        cout << "Skriv ett heltal; ";
        int heltal = 0;
        cin >> heltal;
        if (!cin.fail()){
            cout << "De skrev: " << heltal << endl;
        }
        else{
            cout << "(misslyckad lösning)" << endl;
        }
        cin.clear();
        cin.ignore(1000, '\n');
    }
}

//22.2
double flyttalFranUppmaning(const string& uppmaning){
    while(true){
        cout << uppmaning;
        double heltal = 0;
        cin >> heltal;
        if (!cin.fail()){
            return heltal;
        }
        else{
            cout << "Ogiltigt tal, försök igen!" << endl;
        }
        cin.clear();
        cin.ignore(1000, '\n');
    }
}

void provaFlyttalFranUppmaning(){
    const double bokPris = flyttalFranUppmaning("Hur många kronor kostar boken? ");
    const double antalSidor = flyttalFranUppmaning("Hur många sidor har boken? ");
    const double procentAttLasa = flyttalFranUppmaning("Hur många procent av sidorna kommer du att läsa? ");
    cout << "Du har angett att boken kostar " << bokPris << " kronor," << " och att den har " << antalSidor << " sidor" << ", och att du tänker läsa " << procentAttLasa << "%" << endl;
}