#include "pet.h"
using pet_namespace::Pet;



int main(){
    Pet<double> myPet(12.5);
    myPet.displayInfo();
    return 0;
}

