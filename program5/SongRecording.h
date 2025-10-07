// Copyright 2025 Caleb Bright
#ifndef CSCE240_PROGRAMMING_ASSIGNMENT_5_SONGRECORDING_H_
#define CSCE240_PROGRAMMING_ASSIGNMENT_5_SONGRECORDING_H_

#include<string>
using std::string;

namespace csce240_programming_assignment_5 {

class SongRecording {
 public:
  // Constructor that initializes title, artist,
  // track length and number of artists
  SongRecording(string title = "untitled", string artist = "unknown",
                int track_length = 0,
                 int num_artists = 1);
// Copy constructor
  SongRecording(const SongRecording& other);
  // assignment operator and destructor
  SongRecording& operator = (const SongRecording& other);
  virtual ~SongRecording();

  // title getter and setter
  string GetTitle() const;
  void SetTitle(string title);

  // number of artists getter and setter
  int GetNumArtists() const;
  void SetNumArtists(int num);

  // artist getter and setter
  string GetArtist(int index = 1) const;
  void SetArtist(string name, int index = 1);

  // track length getter and setter
  int GetTrackLength() const;
  void SetTrackLength(int length);

 protected:
  string title_;
  string* artists_;
  int num_artists_;
  int track_length_;
};

}  //  namespace csce240_programming_assignment_5

#endif
