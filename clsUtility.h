#pragma once
#include<iostream>
#include<string>
#include<iomanip>
#include <vector>
#include<cctype>
#include "clsDate.h"
using namespace std;
class clsUtility
{
public:
  
   static void Swap(int& A, int& B) {


        int temp;
        temp = A;
        A = B;
        B = temp;

    }
   static void Swap(string& A, string& B) {


       string temp;
       temp = A;
       A = B;
       B = temp;

   }
    bool checkPrime(int number) {
        if (number <= 3) return 1;
        for (int i = 2;i <= number / 2;i++) {

            if (number % i == 0) { return 0; }
        }
        return 1;
    }
    void addArryElements(int number, int arr[100], int& arr2length) {

        arr2length++;
        arr[arr2length - 1] = number;
    }
    void PrintArrayElement(int arr[100], int number) {

        for (int i = 0;i < number;i++) {
            cout << arr[i] << "  ";

        }
    }
    static void Srand() {
        srand((unsigned)time(NULL));
    }
    static int RandomNumber(int from, int to) {

        int number = rand() % (to - from + 1) + from;
        return number;
    }
    void SetScreenColor(bool Right)
    {
        if (Right)
            system("color 2F");
        else
        {
            system("color 4F");
            cout << "\a";
        }
    }
    static  int SimpleCalculator(int Number2, char operation)
    {
        int result = 0;
        switch (operation)
        {
        case 1:operation == '+';

            result = result + Number2;
            return result;

        case 2:operation == '-';

            result = result - Number2;
            return result;
        case 3:operation == '*';

            result = result + result * Number2;
            return result;
        case 4:operation == '/';
            if (Number2 == 0)  cout << "Invalid operation : division by zero is not allowed Avoid division by zero.";
            else result = result + result / Number2;
        case 5:operation == '=';
            return result;
        default:
            return 0;
        }
    }
    void print2DiArray(int array[3][3], short Row, short Col) {

        for (int i = 0;i < Row;i++) {
            for (int j = 0;j < Col;j++) {


                cout << setw(6) << array[i][j];

            }

            cout << endl;
        }


    }

    int printMaxNumberInMatrix(int array[3][3], int Row, int Col) {

        int max = array[0][0];
        for (int i = 0;i < Row;i++) {
            for (int j = 0;j < Col;j++) {

                if (array[i][j] > max)
                {
                    max = array[i][j];
                }
            }
        }
        cout << "\nmax number = "; return max;
    }
    int printMinNumberInMatrix(int array[3][3], int Row, int Col) {

        int min = array[0][0];
        for (int i = 0;i < Row;i++) {
            for (int j = 0;j < Col;j++) {

                if (array[i][j] < min)
                {
                    min = array[i][j];
                }
            }
        }
        cout << "\nmin number = "; return min;
    }
    void fillArray(int array[3][3], int addElement, int row, int col) {
        for (int i = 0;i < row;i++) {

            for (int j = 0;j < col;j++) {
                array[i][j] = addElement;

            }

        }
    }
    static  void ShuffleArray(int arr[100], int arrLength)
    {

        for (int i = 0; i < arrLength; i++)
        {
            Swap(arr[RandomNumber(1, arrLength) - 1], arr[RandomNumber(1, arrLength) - 1]);
        }

    }

    static  void ShuffleArray(string arr[100], int arrLength)
    {

        for (int i = 0; i < arrLength; i++)
        {
            Swap(arr[RandomNumber(1, arrLength) - 1], arr[RandomNumber(1, arrLength) - 1]);
        }

    }

    static string NumberToText(int Number)
    {

        if (Number == 0)
        {
            return "";
        }

        if (Number >= 1 && Number <= 19)
        {
            string arr[] = { "", "One","Two","Three","Four","Five","Six","Seven",
        "Eight","Nine","Ten","Eleven","Twelve","Thirteen","Fourteen",
          "Fifteen","Sixteen","Seventeen","Eighteen","Nineteen" };

            return  arr[Number] + " ";

        }

        if (Number >= 20 && Number <= 99)
        {
            string arr[] = { "","","Twenty","Thirty","Forty","Fifty","Sixty","Seventy","Eighty","Ninety" };
            return  arr[Number / 10] + " " + NumberToText(Number % 10);
        }

        if (Number >= 100 && Number <= 199)
        {
            return  "One Hundred " + NumberToText(Number % 100);
        }

        if (Number >= 200 && Number <= 999)
        {
            return   NumberToText(Number / 100) + "Hundreds " + NumberToText(Number % 100);
        }

        if (Number >= 1000 && Number <= 1999)
        {
            return  "One Thousand " + NumberToText(Number % 1000);
        }

        if (Number >= 2000 && Number <= 999999)
        {
            return   NumberToText(Number / 1000) + "Thousands " + NumberToText(Number % 1000);
        }

        if (Number >= 1000000 && Number <= 1999999)
        {
            return  "One Million " + NumberToText(Number % 1000000);
        }

        if (Number >= 2000000 && Number <= 999999999)
        {
            return   NumberToText(Number / 1000000) + "Millions " + NumberToText(Number % 1000000);
        }

        if (Number >= 1000000000 && Number <= 1999999999)
        {
            return  "One Billion " + NumberToText(Number % 1000000000);
        }
        else
        {
            return   NumberToText(Number / 1000000000) + "Billions " + NumberToText(Number % 1000000000);
        }


    }


};

