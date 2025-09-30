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
    return num < 100;
}
bool greaterthan100 (int num){
    return num > 100;
}
bool lessthan1000 (int num){
   return num < 1000;
}
bool greaterthan1000 (int num){
    return num > 1000;
}

int main(){
    assert(until(198, halfnum, lessthan100) == 99);
    assert(until(1024, halfnum, lessthan1000)== 512);
    assert(until(1, doublenum, greaterthan100) == 128);
    assert(until(1, doublenum, greaterthan1000) == 1024);
    assert(until(1, plus5, greaterthan100) == 101);
    assert(until(1, plus5, greaterthan1000) == 1001);
    assert(until(10000, minus5, lessthan1000) == 995);
    assert(until(10000, minus5, lessthan100) == 95);
    cout<< "all tests successful";


}