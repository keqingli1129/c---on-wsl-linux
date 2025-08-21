#include<iostream>
#include<map>
#include<opencv2/opencv.hpp>
#include<opencv2/core.hpp>
#include<opencv2/highgui.hpp>

using namespace std;
void MyFunc();
#define UGLY_MACRO(X);
void GreateFunction() {
    UGLY_MACRO(cout << "Hello from GreateFunction!" << endl);
}

int MultiplyBy10 (int num) { // retval is created
    int retval = 0;
    retval = 10 * num;
    return retval;
}

int main() {
    cout << "Hello, World!" << endl;
    // float number = 3.5f;
    // string str1;
    // const float& a = number;
    // GreateFunction();
    // // a = a + 1;
    // enum MyEnum { VALUE1, VALUE2, VALUE3 };
    // MyEnum e = VALUE1;
    // switch (e) {
    //     case VALUE1:
    //         cout << "Value is 1" << endl;
    //         break;
    //     case VALUE2:
    //         cout << "Value is 2" << endl;
    //         break;
    //     case VALUE3:
    //         cout << "Value is 3" << endl;
    //         break;
    // }
    // map<char, int> myMap { {'a', 1}, {'b', 2}, {'c', 3} };
    // for(const auto& pair : myMap) {
    //     cout << "Key: " << pair.first << ", Value: " << pair.second << endl;
    // }
    // for(const auto& [key, value] : myMap) {
    //     cout << "Key: " << key << ", Value: " << value << endl;
    // }
    // auto tpl = make_tuple(1, "Hello", 3.14);
    // auto [num, str, dbl] = tpl;
    // using Matf = cv::Mat_ <float >;
    // Matf image = Matf :: zeros (10, 10);
    // Matf image_no_copy = image; // Does not copy!
    // image_no_copy.at<float >(5, 5) = 42.42f;
    // cout << image.at<float >(5, 5) << std :: endl;
    // Matf image_copy = image.clone (); // Copies image.
    // image_copy.at <float >(1, 1) = 42.42f;
    // cout << image.at<float >(1, 1) << std :: endl;
    //using Matf = cv::Mat_ <float >;
    // Matf image = Matf :: zeros (10, 10);
    // Matf image_no_copy = image; // Does not copy!
    // image_no_copy.at <float>(5, 5) = 42.42f;
    // std :: cout << image.at <float>(5, 5) << std :: endl;
    // Matf image_copy = image.clone (); // Copies image.
    // image_copy.at <float>(1, 1) = 42.42f;
    // std :: cout << image.at <float>(1, 1) << std :: endl;
    using namespace cv;
    Mat i1= imread("OpenCV_Logo_with_text.png", IMREAD_GRAYSCALE);
    // Mat_<uint8_t> i2 = imread("OpenCV_Logo_with_text.png", IMREAD_GRAYSCALE);
    // std::cout << "i1 type: " << typeid(i1).name() << std::endl;
    // std::cout << "i2 type: " << typeid(i2).name() << std::endl;
    // std :: cout << i1.type() << std :: endl;
    // std:: cout << i2.type() << std:: endl;
    // std :: cout << (i1.type () == i2.type ()) << std :: endl;
    imwrite("output_image.jpg", i1);
    string windows_name = "Output Image";
    namedWindow(windows_name, WINDOW_AUTOSIZE);
    imshow(windows_name, i1);
    waitKey(0);
    return 0;
}       
