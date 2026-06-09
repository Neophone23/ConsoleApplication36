#pragma once
#include <string>
#include <iostream>
using namespace std;

class Film {
private:
    string title;
    int year;
    double rating;
public:
    Film();
    Film(string t, int y, double r);
    string getTitle() const;
    int getYear() const;
    double getRating() const;
    void setTitle(string t);
    void setYear(int y);
    void setRating(double r);
    void printInfo() const;
};