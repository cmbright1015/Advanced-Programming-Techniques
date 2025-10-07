// Copyright 2025 Caleb Bright
#include"weightrange.h"
#include<ostream>
#include<iostream>
#include<string>
using std::string;
using std::ostream;
using std::cout;

// Default Constructor
WeightRange::WeightRange() :
  smallest_(Weight(0, "pounds")),
  largest_(Weight(0, "pounds")) {}

// Constructor that compares the smallest and largest
WeightRange::WeightRange(const Weight& weight1, const Weight& weight2) {
  if ( weight1 <= weight2 ) {
    smallest_ = weight1;
    largest_ = weight2;
  } else {
    smallest_ = weight2;
    largest_ = weight1;
  }
}

// Returns smallest weight
Weight WeightRange::GetSmallest() const {
  return smallest_;
}

// Returns largest weight
Weight WeightRange::GetLargest() const {
  return largest_;
}

// Sets smallest weight if it isn't larger than the
// current largest
void WeightRange::SetSmallest(const Weight& weight) {
  if ( weight <= largest_ ) {
    smallest_ = weight;
  }
}

// Sets the largest weight if it isn't smaller than the
// current smallest
void WeightRange::SetLargest(const Weight& weight) {
  if (smallest_ <= weight)
    largest_ = weight;
}

// Checks if weight is in the range
bool WeightRange::InRange(const Weight& weight, bool within) const {
  if ( within ) {
    return smallest_ <= weight && weight <= largest_;
  } else {
    return !(weight <= smallest_) && !(largest_ <= weight);
  }
}

// Returns the difference between the largest and smallest
Weight WeightRange::Width() const {
  Weight temp = smallest_;
  temp.ConvertUnits(largest_.GetUnits());
  double difference = largest_.GetValue() - temp.GetValue();
  return Weight(difference, largest_.GetUnits());
}

// Print the weight range
ostream& operator<<(ostream& output, const WeightRange& wr) {
  output << wr.smallest_ << " - " << wr.largest_;
  return output;
}


