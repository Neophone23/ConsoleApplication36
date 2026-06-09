#include "FilmLibrary.h"

void FilmLibrary::addFilm(const Film& film) {
    films.push_back(film);
    cout << "Фильм добавлен" << endl;
}

bool FilmLibrary::removeFilm(const string& title) {
    auto it = find_if(films.begin(), films.end(),
        [&title](const Film& f) { return f.getTitle() == title; });

    if (it != films.end()) {
        films.erase(it);
        cout << "Фильм удален" << endl;
        return true;
    }
    cout << "Фильм не найден" << endl;
    return false;
}

Film* FilmLibrary::findFilm(const string& title) {
    auto it = find_if(films.begin(), films.end(),
        [&title](const Film& f) { return f.getTitle() == title; });

    if (it != films.end()) {
        return &(*it);
    }
    return nullptr;
}

void FilmLibrary::printAll() const {
    if (films.empty()) {
        cout << "Библиотека пуста" << endl;
        return;
    }
    for (const auto& film : films) {
        film.printInfo();
    }
}

void FilmLibrary::sortByYear() {
    sort(films.begin(), films.end(),
        [](const Film& a, const Film& b) { return a.getYear() < b.getYear(); });
    cout << "Отсортировано по году" << endl;
}

void FilmLibrary::sortByTitle() {
    sort(films.begin(), films.end(),
        [](const Film& a, const Film& b) { return a.getTitle() < b.getTitle(); });
    cout << "Отсортировано по названию" << endl;
}

void FilmLibrary::sortByRating() {
    sort(films.begin(), films.end(),
        [](const Film& a, const Film& b) { return a.getRating() > b.getRating(); });
    cout << "Отсортировано по рейтингу" << endl;
}