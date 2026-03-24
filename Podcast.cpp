#include "Podcast.h"
#include <sstream>
#include <iostream>

std::string Podcast::toString() const {
    std::stringstream ss;
    ss << "Podcast: " << title << " | Host: " << host << " | Ep: " << episodeNumber;
    return ss.str();
}

void Podcast::play() const {
    std::cout << "🎙️ Resuming episode " << episodeNumber << ": " << title << " 🎙️" << std::endl;
}