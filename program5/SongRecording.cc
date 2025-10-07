// Copyright 2025 Caleb Bright
#include"SongRecording.h"
#include<iostream>

namespace csce240_programming_assignment_5 {

// constructor
SongRecording::SongRecording(string title, string artist, int track_length,
                             int num_artists) : title_(title),
                              num_artists_(num_artists),
                              track_length_(track_length) {
  artists_ = new string[num_artists_];
  for (int i = 0; i < num_artists_; ++i)
    artists_[i] = artist;
}

// copy constructor
SongRecording::SongRecording(const SongRecording& other) : title_(other.title_),
                             num_artists_(other.num_artists_),
                             track_length_(other.track_length_) {
  artists_ = new string[num_artists_];
  for ( int i = 0; i < num_artists_; ++i ) {
    artists_[i] = other.artists_[i];
  }
}

// assignment operator that deletes old memory then copies from object
SongRecording& SongRecording::operator=(const SongRecording& other) {
  if ( this != &other ) {
  title_ = other.title_;
  track_length_ = other.track_length_;
  delete [] artists_;
  num_artists_ = other.num_artists_;
  artists_ = new string[num_artists_];
  for ( int i = 0; i < num_artists_; ++i ) {
    artists_[i] = other.artists_[i];
  }
}
  return *this;
}

// destructor
SongRecording::~SongRecording() {
  delete[] artists_;
}

// returns title
string SongRecording::GetTitle() const {
  return title_;
}
// sets the title as long as string has 1 character
void SongRecording::SetTitle(string title) {
  if ( title.length() >= 1)
    title_ = title;
}

// returns number of artists
int SongRecording::GetNumArtists() const {
  return num_artists_;
}
// sets number of artists, reallocates memory
void SongRecording::SetNumArtists(int num) {
  if (num >= 1) {
    string* new_artists = new string[num];
    for (int i = 0; i < num && i < num_artists_; ++i) {
      new_artists[i] = artists_[i];
  }
    delete[] artists_;
    artists_ = new_artists;
    num_artists_ = num;
  }
}

// sets artist name if valid
void SongRecording::SetArtist(string name, int index) {
  if (name.length() >= 1 && index >= 1 && index <= num_artists_)
    artists_[index-1] = name;
}

// returns artist or out of bounds if invalid
string SongRecording::GetArtist(int index) const {
  if (index >= 1 && index <= num_artists_)
    return artists_[index-1];
  return "out of bounds";
}

// returns track length
int SongRecording::GetTrackLength() const {
  return track_length_;
}

// sets track length if it isn't negative
void SongRecording::SetTrackLength(int length) {
  if ( length >= 0)
    track_length_ = length;
  }

}  // namespace csce240_programming_assignment_5
