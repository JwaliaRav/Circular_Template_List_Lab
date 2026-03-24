#ifndef CIRCULARTEMPLATEDLIST_SONG_H
#define CIRCULARTEMPLATEDLIST_SONG_H
#include "Media.h"
#include <iostream>

class Song : public Media {
private:
    std::string artist;
public:
    Song(const std::string& t, const std::string& a, int d) : Media(t, d), artist(a) {}
    std::string toString() const override;
    void play() const override;
};

#endif