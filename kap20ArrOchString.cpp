#include <iostream>
#include <cassert>

using namespace std;

//20.2.2 (Size)
int size(const char str[]){
    int i = 0;
    for(;str[i]!='\0'; ++i){
    }
    return i;
}

void testaSize(){
    cout << "Testar program" << endl;

    assert(size("x") == 1);
    assert(size("1234567") == 7);
    assert(size("") == 0);

    cout << "Testen lyckades!" << endl;
}

//20.2.2 (arLika)
bool arLika(const char str1[], const char str2[]){
    int i = 0;
    while(str1[i]!='\0' && str2[i]!='\0'){
        if(str1[i]!=str2[i]){
            return false;
        }
        ++i;
    }
    return str1[i] == str2[i];
}

void testaLika(){
    cout << "Testar programmet" << endl;
    assert(arLika("abcd", "abcd"));
    assert(!arLika("abcd", "abcX"));
    assert(!arLika("abcd", "Xbcd"));
    assert(!arLika("abcd e", "abcd"));
    assert(!arLika("abcd", "abcd e"));
    cout << "Testen lyckades" << endl;
}
