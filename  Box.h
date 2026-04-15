#pragma once

#include <iostream>
using namespace std;

class Box{

    //member variables

    public:
      Box();

      //OVERLOADED CONSTRUCTOR

      Box(const double newLength, const double newBreadth, const double newHeight);

      //destructor

      ~Box();

      double GetVolume();

      void setLength(double len);

      void setBreadth(double bre);

      void setHeight(double hei);
      

      //overload + operator to be used on two Box objects.

      Box operator + (const Box& b);

      private:
        double length;  //length of a box
        double breadth;  //breadth of a box
        double height;   //height of a box
};