// Copyright 2025 Caleb Bright
#ifndef CSCE240_PROGRAMMING_ASSIGNMENT_5_STREAMINGTRACK_H_
#define CSCE240_PROGRAMMING_ASSIGNMENT_5_STREAMINGTRACK_H_
#include"SongRecording.h"
#include<string>
using std::string;

namespace csce240_programming_assignment_5 {

class StreamingTrack : public SongRecording {
 public:
  // Constructor that initializes title, artist, tracklength,
  // number of artist, genre and streams
  StreamingTrack(string title = "untitled", string artist = "unknown",
                 int track_length = 0, int num_artists = 1,
                  string genre = "pop", int streams = 0);
  // constructor that sets genre and streams
  StreamingTrack(const SongRecording& base, string genre = "pop",
                 int streams = 0);
  // copy constructor, assignment operator, destructor
  StreamingTrack(const StreamingTrack& other);
  StreamingTrack& operator=(const StreamingTrack& other);
  ~StreamingTrack();

  // streams getter and setters
  int GetStreams() const;
  void SetStreams(int streams);
  // adds to stream count
  void AddStreams(int streams);
  // genres getters
  int GetNumGenres() const;
  string GetGenre(int index = 1) const;
  bool IsGenre(string genre) const;

  // adding and removing genres
  void AddGenre(string genre);
  void RemoveGenre(string genre);

 private:
  int streams_;
  string* genres_;
  int num_genres_;
};

}  // namespace csce240_programming_assignment_5

#endif
