//CSC 134
//M6BONUS2: PPM Graphics
//Robert Dover
//12/07/2026
//Creates a PPM image with a color gradient.

#include <iostream>
#include <fstream>
using namespace std;


int main()
{
ofstream outputFile("output.ppm");

int width = 200;
int height = 200;

// PPM header
outputFile << "P3" << endl;
outputFile << width << " " << height << endl;
outputFile << "255" << endl;

// Generate image
for (int y = 0; y < height; y++)
{
for (int x = 0; x < width; x++)
{
int red = x * 255 / width;
int green = y * 255 / height;
int blue = 128;

outputFile << red << " "
<< green << " "
<< blue << " ";
}

outputFile << endl;
}

outputFile.close();

cout << "PPM image created." << endl;

return 0;
}