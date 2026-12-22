#include "Image.h"
#include "math.h"
const int W = 800;
const int H = 600;

void setpixel(ColorImage& image, int x, int y, int r, int g, int b) {
	if (x < 0 || x >= image.GetWidth() || y < 0 || y >= image.GetHeight()) { return;
	}
	image(x, y).r = r;
	image(x, y).g = g;
	image(x, y).b = b;
	image(x, y).a = 255;
}
void clear(ColorImage& image, int r, int g, int b) {

	for (int x = 0; x < image.GetWidth(); x++) {

		for (int y = 0; y < image.GetHeight(); y++) {

			setpixel(image, x, y, r, g, b);
		}
	}
}
void fillRect(ColorImage& image, int left, int top, int width, int height, int r, int g, int b) {
	for (int x = left; x < left + width; x++) {
		for (int y = top; y < top + height; y++) {

			setpixel(image, x, y, r, g, b);
		}
	}
}
int main() {
	

	ColorImage image(W,H);



	clear(image, 10, 15, 40);

	setpixel(image, 400, 300, 255, 0, 0);

	fillRect(image, 100, 350, 80, 250, 120, 120, 130);



	image.Save("output.png");

	return 0;
}
	


	/*GrayscaleImage img;
	img.Load("read.png");
	
	SaveHist(img, "before.png");
	
	for(int x=0;x<img.GetWidth()/2;x++) {
		for(int y=0; y<img.GetHeight(); y++) {
			img(x,y)=(pow(img(x,y)/255.f,0.8f))*255;
		}
	}
	
	SaveHist(img, "after.png");
	
	img.Save("test2.png");*/

