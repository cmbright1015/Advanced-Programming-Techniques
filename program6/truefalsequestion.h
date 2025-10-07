// Copyright 2025 Caleb Bright
#ifndef TRUEFALSEQUESTION_H_
#define TRUEFALSEQUESTION_H_
#include<string>
#include<iostream>
#include"question.h"
using std::string;
using std::cout;
using std::endl;

namespace csce240_program6 {

// TrueFalseQuestion should be a child of the Question class
class TrueFalseQuestion : public Question {
 public:
// The class should have a private bool data member that holds whether the
// answer to the question is true or false. Add an accessor and mutator
// function for this data member
  bool GetAnswer() const;
  void SetAnswer(bool answer);
// Create an explicit constructor that allows the question and answer to be
// initialized when an object is instantiated. The question and answer
// parameters should have default arguments of "?" and true, respectively.
  explicit TrueFalseQuestion(const string& question = "?", bool answer = true);
// Add a virtual Print function (see the Question class for the prototype)
// This fuction should create 1 or 2 lines of output to the standard output
// device, using cout.
// The first line of output should be "Question: " followed by the value of
// the question data member.
// If the Print function's argument is true, it should output a second line
// that is "Correct Answer: " followed by "true" or "false" depending on the
// value of the private data member.
  virtual void Print(bool show_answer = false) const override;
 private:
  bool answer_;
};

}  // end namespace csce240_program6
#endif  // _ACCT_CMBRIGHT_CSCE240_PROGRAM6_TRUEFALSEQUESTION_H_
