#ifndef CIRCULARTEMPLATEDLIST_MEDIA_H
#define CIRCULARTEMPLATEDLIST_MEDIA_H
#include <string>

class Media {
//Protected memebers go here.
protected:
    std::string title;
    int durationSeconds;
    Media(const std::string& t, int d) : title(t), durationSeconds(d) {}

public:
    virtual std::string toString() const = 0;
    virtual void play() const = 0;
    virtual ~Media() = default;

    std::string getTitle() const { return title; }
    int getDuration() const { return durationSeconds; }
};

#endif