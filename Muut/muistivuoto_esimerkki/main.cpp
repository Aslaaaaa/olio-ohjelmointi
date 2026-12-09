#include <iostream>
#include "dog.h"

using namespace std;

int main()
{
    for(int i=1; i<10; i++){
        Dog *obj = new Dog("Koira:" + to_string(i));
        obj->bark();
        delete obj;
        obj=nullptr;
    }

    return 0;
}
