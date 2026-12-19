#include <iostream>
#include <thread>
#include <chrono>
#include <ctime>
#include <cstdlib>
#include <cassert>
#include <stdio.h>
#include <time.h>

using namespace std;
using namespace this_thread;
using namespace chrono;

// Kap 2
void ingangTillFunkOchCppfiler();

//Kap 3:
void provaTilldelning();
void lasOchBytVarden();
void SagHej();

// Kap4:
void ingangTillFunkInUt();
void skrivHypotenusaberakning(double x, double y);

// Kap 5:
void ingangTillifStatser();
void provaif();
void provaBoolUttryck();
void provaForKopa01Version1();
void provaSkrivMedelvarde();

// Kap 6
void proveUtskriftAvFlyttal();
void beraknaBokkostnad();
void provaAttJamforaFlyttal();
void testaUngefarLika();

// Kap 7
void ingangTillHeltal();
void provaHeltal();
void undersokHeltalstyper();
void skrivUtVaxelV1(int antalKronor);
void provaLitteraler();
void provaRest();
void provaHexUtskrift();
void provaHexLitteraler();
void provaBitvisLogik();
void testaBitFunktionerna();
void testaFranFargFunktionerna();

// Kap 8
void testingMyKnowledge();
void automattestaUngefarLika();

// Kap 9
void funkA();
void provaStatic();

// Kap 10
void testaBytVarden();
void provaNastlatAnrop();
void provaAllaStorst();

// Kap 12
void kylskapMedWhileTrue();
void kylskapMedWhileVillkor();
void jamforFleraSummaberakningar();
void jamforSummaberakningar(int n);
void genereraNagraSlumptal();
void provaMinaSlumptal();
void froaSlumptalsgeneratorn(unsigned int fro);
void provaFroatSlumptal();
void undersokaSlumptalsgeneratorn();
void utforSpelomgang();
void jamforFleraIntegralberakningar();
void jamforFleraKvadratrotsberakningar();
void skrivaUtFibonacci(int n);
void ritaMedText();
void doMoreEstimatesOfPi();
void writeRationalApproximationOfPi();
void testRatinalApproximation();
void testRationalApproxmiationV2();
void provarPrimtalV2();
void skrivTabellMedAntalPrimtal();
void provaCollatzfunktionerna();

//Kap 13
void experimentMedChar();
void skrivNagraAsciiTecken();
void stringdemo1();
void automattestaVersalstrang();
void automattestaRubrikstrang();
void automattestaReducerad();
void automattestaTrimmad();
void automattestaArVokalOchArKonsonant();

//Kap 14
void provaSkrivUtVek();
void testaFyllMedVarde();
void testaFyllMedSlumptal();
void testaInnehaller();
void testaVektorfunktioner();
void testaFlerVektorfunktioner();
void provaSkrivUtVaxelV2();
void testaFyllMedUnikaSlumptal();
void lottoexperimentera();
void provaSkrivSudoku();

//Kap 15
void skrivUtVaxelV3(int belopp);
void testaDatum();
void automattestaVaxel4();
void provaVaxel4();

//Kap 20
void testaSize();

//Kap 22
void testaCinString();
void testaCinInt();
void provaFlyttalFranUppmaning();

//Exercises
void ritaFylldTriangel(int sidLangd);
void testascore();
void testaBaklanges(const string& str);

int main(){
    cout << "Labbar från kompendiet!" << endl << endl;
    testaBaklanges(" hej snopp ");
    return 0;
}
