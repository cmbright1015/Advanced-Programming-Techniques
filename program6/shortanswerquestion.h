// Copyright 2025 Caleb Bright
#ifndef SHORTANSWERQUESTION_H_
#define SHORTANSWERQUESTION_H_
#include"question.h"
#include<string>
#include<iostream>
using std::string;

namespace csce240_program6 {
// ShortAnswerQuestion should be a child of the Question class
class ShortAnswerQuestion : public Question {
 public:
// The class should have a private string data member that holds the correct
// answer to the question (can be any string). Add an accessor and mutator
// function for this data member.
  string GetAnswer() const;
  void SetAnswer(const string& answer);
// Create an explicit constructor that allows the question and answer to be
// initialized when instantiated. The question and answer parameters should
// have default arguments of "?" and "", respectively.
  explicit ShortAnswerQuestion(const string& question = "?", const string&
    answer = "");
// Add a virtual Print function (see the Question class for the prototype)
// This fuction should create 1 or 2 lines of output to the standard output
// device, using cout.
// The first line of output should be "Question: " followed by the value of
// the question data member.
// If the Print function's argument is true, it should output a second line
// that is "Correct Answer: " followed by the value of the correct answer
// private data member.
  virtual void Print(bool show_answer = false) const override;

 private:
  string answer_;
};

}  // end namespace csce240_program6

#endif  // _ACCT_CMBRIGHT_CSCE240_PROGRAM6_SHORTANSWERQUESTION_H_
