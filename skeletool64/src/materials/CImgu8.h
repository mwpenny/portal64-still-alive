#ifndef __CIMG_U8_H__
#define __CIMG_U8_H__

#include <string>

// This is a massive header file and I don't
// want it to drive my compile times up by being
// included in every file. That is whey I created
// The CImgu8 class. You should not include this header
// file from other header files.
#define cimg_display 0
#define cimg_use_png
#define cimg_use_tiff
#include <CImg.h>

class CImgu8 {
public:
    CImgu8(const std::string& filename);
    CImgu8(const cimg_library::CImg<unsigned char>& img);
    cimg_library::CImg<unsigned char> mImg;
};

#endif