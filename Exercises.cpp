#include <iostream>
#include <thread>
#include <chrono>
#include <ctime>
#include <cstdlib>
#include <cassert>
#include <stdio.h>
#include <time.h>
#include <cmath>
#include <cctype>
#include <string>


using namespace std;

//2026-02-07 Uppg. 19
void ritaFylldTriangel(int sidLangd){
    for (size_t i=0; i<sidLangd; ++i){
        for(size_t k=0; k<i; ++k){
            cout << " ";
        }
        for (size_t j=0; j<sidLangd-i; ++j){
            cout << '#';
        }
    cout << endl;
    }
}

//2026-02-07 Uppg. 20
int score1(const vector<int>& v){
    int storsta = v[0];
    int sum = 0;
    for (size_t i=0; i<v.size(); ++i){
        for(size_t i=0; i<v.size(); ++i){
            if (v[i]>storsta)
                storsta = v[i];
        }
        if (v[i]==storsta)
            sum += v[i];
    }
    if(sum > storsta)
        return sum;
    else return storsta;
}

int score2(const vector<int>& v){
    int sum = 0;
    for (size_t i=0; i<v.size(); ++i){
        for(size_t j=0; j<v.size(); ++j){
            if(i!=j && v[i]==v[j])
                return 0;
        }
        sum += v[i];
    }
    return sum;
}

void testascore(){
    const vector<int>& v{1,10,2,3,8,8};
    const vector<int>& v2{1,8,2,3,8,8};
    const vector<int>& v3{1,2,3,8};
    const vector<int>& v4{1,2,3,8,2};

    assert(score1(v)==10);
    assert(score1(v2)==24);
    assert(score2(v3)==14);
    assert(score2(v4)==0);

    cout << "testet lyckades" << endl;
}


//2026-02-07 Uppg. 22
struct Klockslag{
    int m_timmar;
    int m_minuter;
};

int antalminuterFranKlockslag(const Klockslag& k){
    int antalMinuter = k.m_timmar*60 + k.m_minuter;
    return antalMinuter;
}

Klockslag klockslagFranMinuter(int antalMinuter){
    Klockslag k;
    int minuter = antalMinuter;
    k.m_timmar = antalMinuter % 60;
    minuter = antalMinuter - k.m_timmar*60;
    k.m_minuter = minuter;

    return k;
}

//2025-12-16 Uppg. 23
string strangUtanBlanka(const string& str){
    string resultat = "";
    for(size_t i=0; i<str.size(); ++i){
        if(str[i]!=' ')
            resultat += str[i];
    }
    return resultat;
}

string baklangesstrang(const string& str){
    string resultat = "";
    for(size_t i=str.size()-1; i<str.size(); --i){
        resultat += str[i];
    }
    return resultat;
}

struct Person{
    string m_namn;
    int m_alder;
};

bool arLika(const Person& a, const Person& b){
    Person v = a;
    Person k = a;

    if(v.m_namn == k.m_namn && v.m_alder == k.m_alder){
        return true;
    }else return false;
}

void testaBaklanges(const string& str){
    cout << baklangesstrang(" hej snopp ") << endl;
}

//2026-06-09
double f(double x){
    double fx=0;
    fx = 5*(x*x*x)+3*(x*x)+4*x+7;
    return fx;
}
