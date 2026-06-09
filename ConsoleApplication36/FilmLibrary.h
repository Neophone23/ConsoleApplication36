#pragma once
#include "Film.h"
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

class FilmLibrary {
private:
    vector<Film> films;
public:
    void addFilm(const Film& film);
    bool removeFilm(const string& title);
    Film* findFilm(const string& title);
    void printAll() const;
    void sortByYear();
    void sortByTitle();
    void sortByRating();
};