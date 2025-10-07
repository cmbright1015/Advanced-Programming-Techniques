// Copyright 2025 Caleb Bright
#ifndef CSCE240_PROGRAMMING_ASSIGNMENT_5_SONGRECORDING_H_
#define CSCE240_PROGRAMMING_ASSIGNMENT_5_SONGRECORDING_H_

#include<string>
using std::string;

namespace csce240_programming_assignment_5 {

class SongRecording {
 public:
  SongRecording(string title = "untitled", string artist = "unknown", int track_length = 0,
                int num_artists = 1);
	SongRecording(const SongRecording& other);
	SongRecording& operator = (const SongRecording& other);
	virtual ~SongRecording();
	
	string GetTitle() const;
	void SetTitle(string title);
	
	int GetNumArtists() const;
	void SetNumArtists(int num);
	
	string GetArtist(int index = 1) const;
	void SetArtists(string name, int index = 1);
	
	int GetTrackLength() const;
	void SetTrackLength(int length);
	
 protected:
  string title_;
  string* artists_;
  int num_artists_;
  int track_length_;
};

} // end namespace

#endif


	
