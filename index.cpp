#include <iostream>
#include "facades/AudioPlayerFacade.hpp"
#include "enums/AudioDeviceEnum.hpp"
using namespace std;

int main() {
    Song* song1 = new Song("Saathiya", "Shreya Ghoshal");
    Song* song2 = new Song("Saibo", "Shreya Ghoshal");

    AudioPlayerFacade* audioPlayerFacade = new AudioPlayerFacade();
    audioPlayerFacade->setAudioDevice(AudioDeviceEnum::SPEAKER);
    audioPlayerFacade->play(song1);
    audioPlayerFacade->pause();
    audioPlayerFacade->play(song2);
    audioPlayerFacade->pause();
    audioPlayerFacade->setAudioDevice(AudioDeviceEnum::BLUETOOTH);
    audioPlayerFacade->play(song2);
    audioPlayerFacade->pause();

    return 0;
}