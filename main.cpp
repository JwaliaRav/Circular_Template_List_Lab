#include <iostream>
#include <limits>
#include "LinkedList.h"
#include "Song.h"
#include "Podcast.h"

int main() {
    LinkedList<Media*> myPlaylist; // Template instantiation

    myPlaylist.insert(new Song("Bohemian Rhapsody", "Queen", 355));
    myPlaylist.insert(new Podcast("AI Ethics", "Michael B.", 145));

    int choice = 0;
    while (choice != 5) {
        std::cout << "\n1. Add Song\n2. Add Podcast\n3. Display\n4. Play Next\n5. Exit\nChoice: ";
        std::cin >> choice;

        if (choice == 3) myPlaylist.displayList();
        if (choice == 4) myPlaylist.playNext();
    }
    return 0;
}