
#include " Box.h"

Box :: Box(){
    length = 0.0;
    breadth = 0.0;
    height = 0.0;
}

Box::Box(const double newLength, const double newBreadth, const double newHeight){
    length = newLength;
    breadth = newBreadth;
    height = newHeight;
}


//destructor of the box object

Box :: ~Box(){

}

//get method of the volume

double Box::GetVolume(){
    return length * breadth * height;
}

//set method

void Box::setLength(double len){
    length = len;
}

void Box::setBreadth(double bre){
     breadth = bre;
}

void Box::setHeight(double hei){
    height = hei;
}

//Overload + operator

Box Box:: operator+(const Box& b){

    //box object

    Box box;

    box.length = this -> length + b.length;
    box.breadth = this -> breadth + b.breadth;
    box.height = this->height + b.height;

    return box;
}

