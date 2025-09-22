#pragma once
#include<iostream>
#include <vector>
#include "clsUtility.h"
using namespace std;

    class clsString
    {
        string _value;
        string _deletedWord;
        string _addedWord;
        string _delim;
    public:
        string getValue() {
            return _value;
        }
        void setValue(string set) {
            _value = set;
        }
        __declspec(property(get = getValue, put = setValue))string value;
        static string ReplaceWordInString(string word, string deletedWord, string newWord) {
            short pos = pos = word.find(deletedWord);string s = " ";

            while (pos != std::string::npos) {

                s = word.replace(pos, deletedWord.length(), newWord);
                pos = word.find(deletedWord);
            }
            return  s;
        };
        string ReplaceWordInString() {
            return  ReplaceWordInString(_value, _deletedWord, _addedWord);
        }
        static vector<string> Split(string S1, string Delim) {
            vector<string> vString; short pos = 0; string sWord;
            while ((pos = S1.find(Delim)) != std::string::npos)
            {
                sWord = S1.substr(0, pos);
                if (sWord.length() == pos) {
                    vString.push_back(sWord);
                }
                S1.erase(0, pos + Delim.length());
            }
            if (S1 != "")
            {
                vString.push_back(S1);
            }
            return vString;
        }
        vector<string> Split() {
            return Split(_value, _delim);
        }
        static string MakeAllLetersSmall(string word) {
            int  stringLength = word.length() - 1;

            for (int i = 0;i <= stringLength;i++) {

                if (word[i] != ' ')
                {
                    word[i] = tolower(word[i]);
                }
            }
            return word;
        }
        string MakeAllLetersSmall() {
            return  MakeAllLetersSmall(_value);
        }
        static  string MakeAllLetersCaptial(string word) {

            int  stringLength = word.length() - 1;

            for (int i = 0;i <= stringLength;i++) {
                if (word[i] != ' ')
                {
                    word[i] = toupper(word[i]);
                }
            }
            return word;
        }
        string MakeAllLetersCaptial() {
            return  MakeAllLetersCaptial(_value);
        }
        static string makeFirstLetersCaptial(string word) {

            int  stringLength = word.length() - 1;
            bool isFirstLeters = true;
            for (int i = 0;i <= stringLength;i++) {


                if (word[i] != ' ' && isFirstLeters)
                {
                    word[i] = toupper(word[i]);
                }

                isFirstLeters = (word[i] == ' ' ? true : false);
            }
            return word;
        }
        string makeFirstLetersCaptial() {
            return  makeFirstLetersCaptial(_value);
        }
        enum enleteralLoke {
            firstLetersCaptial = 0, AllLetersSmall = 1,
            AllLetersCaptial = 2
        };
        enleteralLoke optionLetetalLocks() {
            int option;
            do {
                cout << "\nto make first letter capital in string choese [0] : ";
                cout << "\nto make all letter small in string choese [1]     : ";
                cout << "\nto make all letter capital in string choese [2]   : \n";
                cin >> option;
            } while (option < 0 && option>2);
            return enleteralLoke(option);
        }
        static string StringLock(string word) {
            int  stringLength = word.length() - 1;
            clsString strin;
            enleteralLoke leteralLok = strin.optionLetetalLocks();

            switch (leteralLok) {
            case 0:  leteralLok == enleteralLoke::firstLetersCaptial;

                return makeFirstLetersCaptial(word);
            case 1: leteralLok == enleteralLoke::AllLetersSmall;


                return MakeAllLetersSmall(word);
            case 2: leteralLok == enleteralLoke::AllLetersCaptial;
                return MakeAllLetersCaptial(word);
            }
        };
        string StringLock() {
            return  StringLock(_value);
        }
        static int countCaptailAndSmallLetter(string word, char letter, bool check = 1) {
            int length = word.length();int count = 0;
            if (check = 1)
            {
                count = 0;
                for (int i = 0;i < length;i++) {
                    if (toupper(word[i]) == toupper(letter))
                    {
                        count++;
                    }
                }
            }
            return count;

            if (check = 0) {
                count = 0;
                for (int i = 0;i < length;i++) {
                    if (word[i] == letter)
                    {
                        count++;
                    }
                }
                return count;
            }
        }

    };


