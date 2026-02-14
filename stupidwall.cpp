#include <iostream>
#include <cstdlib>
using namespace std;

int main (){
    int i = 0, j = 0, w = 0, h = 0, d = 0, x = 0, state = 0, del = 0;
    // i and j for the loop, w for width and h for height, d is the rotation 
    // magnitude(say that for now), x is the x factor (:)) and state denotes how 
    // much right or left it is; negative is left positive is right
    // del is the state change

    cout << "Enter width and height: ";
    cin >> w >> h;
    cout << "Enter rotation magnitude: ";
    cin >> d;
    for (i = 0; i <= h; i++){
        for (j = 0; j <= w; j++){
            cout << "#";
        }
        cout << endl;
    }
    while (true){

    cout << "\n \n Enter state change: ";
    cin >> del;
    state += del;
    x = abs(2*state*d);

    // now for the printing part,

    string s1 = "#", s2 = " ";
    // making ts customizable for future, also easier to read
    if (x >= h){
        for (i = 0; i <= h; i++){
            for (j = 0; j <= w; j++){
                cout << s2;
            }
            cout << endl;
        }
    }else if (state > 0){
        for (i = 1; i <= h+x; i++) {
            for (j = 1; j <= w; j++) {
                if (i <= x){
                    if (j< w-(1+(i-1)*w/x)){
                        cout << s2;
                    }else{
                        cout << s1;
                    }
                }else if (i > h /*+x-x which is 0*/ ){
                    if (j < w-(1+((h+x-i+1)-1)*w/x)){
                        cout << s2;
                    }else{
                        cout << s1;
                    }
                }else{
                    cout << s1;
                }
            }
        cout << endl;
    }
    } else if (state < 0){
        for (i = 1; i <= h+x; i++) {
            for (j = 1; j <= w; j++) {
                if (i <= x){
                    if (j > (1+(i-1)*w/x)){
                        cout << s2;
                    }else{
                        cout << s1;
                    }
                }else if (i > h /*+x-x which is 0*/ ){
                    if (j > (1+((h+x-i+1)-1)*w/x)){
                        cout << s2;
                    }else{
                        cout << s1;
                    }
                }else{
                    cout << s1;
                }
            }
        cout << endl;
    }        
    }else{
        for (i = 0; i <= h; i++){
            for (j = 0; j <= w; j++){
                cout << s1;
            }
            cout << endl;
        }
    }

    }
    
    return 0;
}

