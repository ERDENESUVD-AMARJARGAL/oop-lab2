#include <iostream>
using namespace std;

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main(){
    int x = 1, y = 2;
    cout << "Solihiin umnu x = " << x << ", y = " << y << endl;
    swap(&x, &y);
    cout << "Solisnii draa x = " << x << ", y = " << y << endl;
    return 0;
}