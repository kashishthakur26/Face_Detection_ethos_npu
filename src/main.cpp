#include <opencv2/opencv.hpp>
#include <cstdio>

int main(int argc, char* argv[])
{
    if (argc < 2) {
        std::fprintf(stderr, "usage: %s <image>\n", argv[0]);
        return 1;
    }

    cv::Mat img = cv::imread(argv[1], cv::IMREAD_COLOR);   // BGR, 8-bit
    if (img.empty()) {
        std::fprintf(stderr, "cannot read %s\n", argv[1]);
        return 1;
    }

    std::printf("size=%dx%d channels=%d type=%d\n",
                img.cols, img.rows, img.channels(), img.type());

    cv::imshow("face_det", img);
    cv::waitKey(0);
    return 0;
}