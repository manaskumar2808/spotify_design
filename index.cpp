#include <iostream>
#include "facades/AudioPlayerFacade.hpp"
#include "enums/AudioDeviceEnum.hpp"
#include "enums/PlaylistStrategyEnum.hpp"
using namespace std;

int main() {
    Song* song1 = new Song("Saathiya", "Shreya Ghoshal");
    Song* song2 = new Song("Saibo", "Shreya Ghoshal");
    Song* song3 = new Song("O Rangrez", "Pramit Jaiswal");
    Song* song4 = new Song("September Song", "Agnes Olson");
    Song* song5 = new Song("The Departure", "Max Richter");

    AudioPlayerFacade* audioPlayerFacade = new AudioPlayerFacade();
    audioPlayerFacade->setAudioDevice(AudioDeviceEnum::BLUETOOTH);
    audioPlayerFacade->createPlaylist("Tunes");
    audioPlayerFacade->addSongToPlaylist("Tunes", song4);
    audioPlayerFacade->addSongToPlaylist("Tunes", song5);
    audioPlayerFacade->createPlaylist("Bollywood");
    audioPlayerFacade->addSongToPlaylist("Bollywood", song1);
    audioPlayerFacade->addSongToPlaylist("Bollywood", song2);
    audioPlayerFacade->addSongToPlaylist("Bollywood", song3);
    audioPlayerFacade->setPlaylistStrategy("Tunes", PlaylistStrategyEnum::SEQUENTIAL);
    audioPlayerFacade->nextSong("Tunes");
    audioPlayerFacade->pause();
    audioPlayerFacade->nextSong("Tunes");
    audioPlayerFacade->nextSong("Tunes");
    audioPlayerFacade->setPlaylistStrategy("Bollywood", PlaylistStrategyEnum::RANDOM);
    audioPlayerFacade->nextSong("Bollywood");
    audioPlayerFacade->nextSong("Bollywood");
    audioPlayerFacade->nextSong("Bollywood");
    audioPlayerFacade->prevSong("Bollywood");
    audioPlayerFacade->prevSong("Bollywood");

    return 0;
}