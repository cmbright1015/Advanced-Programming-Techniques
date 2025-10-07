// Copyright 2025 Caleb Bright
#include"weight.h"
#include<iostream>
#include<iomanip>
#include<stdexcept>
#include<string>
#include<ostream>
using std::string;
using std::ostream;
using std::cout;
using std::endl;

// Makes sure all units are valid
bool IsValid(const string& unit) {
  return unit == "pounds" || unit == "ounces"
    || unit == "kilograms" || unit == "grams";
}

// Converts weight in a valid unit into grams
double ToGrams(double value, const string& unit) {
  if ( unit == "grams" )
    return value;
  if ( unit == "kilograms" )
    return value * 1000;
  if ( unit == "ounces" )
    return value * 28.3495;
  if ( unit == "pounds" )
    return value * 453.592;
  throw std::invalid_argument("Invalid unit");
}

// converts grams to any of the valid units
double GramsTo(double grams, const string& unit) {
  if ( unit == "grams" )
    return grams;
  if ( unit == "kilograms" )
    return grams / 1000;
  if ( unit == "ounces" )
    return grams / 28.3495;
  if ( unit == "pounds" )
    return grams / 453.592;
  throw std::invalid_argument("Invalid unit");
}

// Constructor that goes back to 0 and pounds if the input is invalid
Weight::Weight(double value, const string& unit) {
  value_ = value >= 0 ? value : 0;
  units_ = IsValid(unit) ? unit : "pounds";
}

// Accessor for value
double Weight::GetValue() const {
  return value_;
}

// Accessor for unit
string Weight::GetUnits() const {
  return units_;
}

// Mutator for value
void Weight::SetValue(double value) {
  if ( value >= 0 )
    value_ = value;
}

// Mutator for unit
void Weight::SetUnits(const string& units) {
  if (IsValid(units))
    units_ = units;
}

// Converts the value to new unit and updates both
void Weight::ConvertUnits(const string& new_units) {
  if (!IsValid(new_units))
    return;
  double grams = ToGrams(value_, units_);
  value_ = GramsTo(grams, new_units);
  units_ = new_units;
}

// converts two weight values to grams to compare
bool Weight::operator<=(const Weight& other) const {
  return ToGrams(value_, units_) <=
    ToGrams(other.value_, other.units_);
}

// Stream output
std::ostream& operator<<(std::ostream& output, const Weight& weight) {
  output << weight.GetValue() << " " << weight.GetUnits();
  return output;
}

