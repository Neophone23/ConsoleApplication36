#include "Film.h"

Film::Film() : title(""), year(0), rating(0.0) {}

Film::Film(string t, int y, double r) : title(t), year(y), rating(r) {}

string Film::getTitle() const { return title; }
int Film::getYear() const { return year; }
double Film::getRating() const { return rating; }

void Film::setTitle(string t) { title = t; }
void Film::setYear(int y) { year = y; }
void Film::setRating(double r) {
    if (r < 0) rating = 0;
    else if (r > 10) rating = 10;
    else rating = r;
}

void Film::printInfo() const {
    cout << "Название: " << title << ", Год: " << year << ", Рейтинг: " << rating << endl;
}