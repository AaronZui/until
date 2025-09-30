#include <functional>
#include <iostream>
#include <cassert>
using namespace std;
//function<FunctionType(arguments)> templeteName;
int until(int x, function<int(int)> f, function<bool(int)> g){
    while (!g(x)){
        x=f(x);
    }
    return x;
}

int doublenum(int a){;
    return a*2;
};
int halfnum(int a){
    return a/2;
}
int plus5(int a){
    return a+5;
}
int minus5(int a){
    return a-5;
}
bool lessthan100 (int num){
    if (num > 100){return false;}
    else{return true;}
}
bool greaterthan100 (int num){
    if (num < 100){return false;}
    else{return true;}
}
bool lessthan1000 (int num){
    if (num > 1000){return false;}
    else{return true;}
}
bool greaterthan1000 (int num){
    if (num < 1000){return false;}
    else{return true;}
}

int main(){
    assert(until(198, halfnum, lessthan100) == 99);
    assert(until(51, doublenum, lessthan100)== 52);
    assert(until(1, doublenum, greaterthan100) == 128);
    assert(until(1, doublenum, greaterthan1000) == 1024);
    assert(until(1, plus5, greaterthan100) == 101);
    assert(until(1, plus5, greaterthan1000) == 1001);
    assert(until(10000, plus5, lessthan1000) == 995);
    assert(until(10000, plus5, lessthan100) == 95);
    cout<< "all tests successful";


}