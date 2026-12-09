#include "dog.h"

Dog::Dog(const string &n):name(n){
    cout<<"koira :"<<name<<" luotiin"<<endl;
}

Dog::~Dog()
{
    cout<<"koira tuhottiin"<<endl;
}

void Dog::bark()
{
    cout<<"koira haukkuu!!"<<endl;
}
