#ifndef IPLAYLIST_STRATEGY_HPP
#define IPLAYLIST_STRATEGY_HPP

#include "../models/Song.hpp"
#include "../models/Playlist.hpp"

class IPlaylistStrategy {
public:
    virtual Song* nextSong() = 0;
    virtual Song* prevSong() = 0;
};

#endif