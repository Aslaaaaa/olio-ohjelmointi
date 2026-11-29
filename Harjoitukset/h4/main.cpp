#include <iostream>
#include "car.h"

using namespace std;

int main()
{
    Car objCar1("Toyota", "Corolla");
    objCar1.setEngine();
    objCar1.setWheels();
    objCar1.printDetails();
    return 0;
}
