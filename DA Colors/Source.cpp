#include <iostream>
#include "PicReader.h"
#include "Pixel.h"
#include <fstream>

using namespace std;
int main()
{
    vector<Pixel> pixels;
    PicReader reader;
    pixels = reader.readPic("colors.txt");

    for (Pixel p : pixels) 
    {
        cout << p;
        cout << endl; 
    }
   
}