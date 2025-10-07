// Copyright 2025 Caleb Bright
#include"StreamingTrack.h"
#include<string>
using std::string;

namespace csce240_programming_assignment_5 {

// constructor
StreamingTrack::StreamingTrack(string title, string artist, int track_length,
                               int num_artists, string genre,
                                int streams) :
                               SongRecording(title, artist,
                                track_length, num_artists),
                               streams_(streams), num_genres_(1) {
  genres_ = new string[1];
  genres_[0] = genre;
}

// constructor with genre and streams
StreamingTrack::StreamingTrack(const SongRecording& base, string genre,
                                int streams) :
                               SongRecording(base), streams_(streams),
                                num_genres_(1) {
  genres_ = new string[1];
  genres_[0] = genre;
}

// copy constructor
StreamingTrack::StreamingTrack(const StreamingTrack& other) :
  SongRecording(other), streams_(other.streams_),
   num_genres_(other.num_genres_) {
  genres_ = new string[num_genres_];
  for ( int i = 0; i < num_genres_; ++i ) {
      genres_[i] = other.genres_[i];
  }
}
// assignment operator
StreamingTrack& StreamingTrack::operator = (const StreamingTrack& other) {
  if ( this != &other ) {
  SongRecording::operator = (other);
  streams_ = other.streams_;
  delete[] genres_;
  num_genres_ = other.num_genres_;
  genres_ = new string[num_genres_];
  for (int i = 0; i < num_genres_; ++i) {
    genres_[i] = other.genres_[i];
  }
}
return *this;
}

// destructor
StreamingTrack::~StreamingTrack() {
  delete[] genres_;
}

// returns number of streams
int StreamingTrack::GetStreams() const {
  return streams_;
}

// sets number of streams if it isn't negative
void StreamingTrack::SetStreams(int streams) {
  if (streams >= 0)
    streams_ = streams;
}

// adds to the streams by whatever amount given
void StreamingTrack::AddStreams(int streams) {
  if (streams >= 0)
    streams_ += streams;
}

// returns genres
int StreamingTrack::GetNumGenres() const {
  return num_genres_;
}

// returns genre at index or out of bounds
string StreamingTrack::GetGenre(int index) const {
  if (index >= 1 && index <= num_genres_)
    return genres_[index - 1];
  return "invalid";
}

// chekcs if genre is in the genre list
bool StreamingTrack::IsGenre(string genre) const {
  for (int i = 0; i < num_genres_; ++i) {
  if (genres_[i] == genre)
    return true;
  }
    return false;
  }
// adds genre if it don't exist
void StreamingTrack::AddGenre(string genre) {
  if (IsGenre(genre))
    return;
  string* new_genres = new string[num_genres_ + 1];
  for (int i = 0; i < num_genres_; ++i)
    new_genres[i] = genres_[i];
  new_genres[num_genres_] = genre;
  ++num_genres_;
  delete[] genres_;
  genres_ = new_genres;
}

// removes genre from list
void StreamingTrack::RemoveGenre(string genre) {
  int index = -1;
  for (int i = 0; i < num_genres_; ++i) {
    if ( genres_[i] == genre ) {
      index = i;
      break;
    }
  }
  if (index != -1) {
    string* new_genres = new string[num_genres_ - 1];
    for (int i = 0, j = 0; i < num_genres_; ++i) {
      if (i != index)
        new_genres[j++] = genres_[i];
     }
      delete [] genres_;
      genres_ = new_genres;
      --num_genres_;
    }
}
}  // namespace csce240_programming_assignment_5
