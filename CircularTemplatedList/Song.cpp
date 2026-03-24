#include "Song.h"
#include <sstream>

std::string Song::toString() const {
    std::stringstream ss;
    ss << "Song: " << title << " | Artist: " << artist << " | " << durationSeconds << "s";
    return ss.str();
}

void Song::play() const {
    std::cout << "🎵 Now playing: " << title << " by " << artist << " 🎵" << std::endl;
}