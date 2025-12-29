#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file("fatma.html");

    // ???? HTML ?????
    file << "<!DOCTYPE html>\n";
    file << "<html lang='en'>\n";
    file << "<head>\n";
    file << "  <meta charset='UTF-8'>\n";
    file << "  <meta name='viewport' content='width=device-width, initial-scale=1.0'>\n";
    file << "  <title>Fatma</title>\n";
    file << "  <style>\n";
    file << "    body {\n";
    file << "      background-image: url('data:image/png;base64,iVBORw0KGgoAAAANSUhEUgAAAAUAromantic_background.jpg');\n";
    file << "      background-size: cover;\n";
    file << "      display: flex;\n";
    file << "      justify-content: center;\n";
    file << "      align-items: center;\n";
    file << "      height: 100vh;\n";
    file << "      flex-direction: column;\n";
    file << "      font-family: Arial, sans-serif;\n";
    file << "      color: white;\n";
    file << "      text-align: center;\n";
    file << "    }\n";
    file << "    button {\n";
    file << "      padding: 10px 20px;\n";
    file << "      font-size: 16px;\n";
    file << "      margin-top: 20px;\n";
    file << "      cursor: pointer;\n";
    file << "      border: none;\n";
    file << "      border-radius: 5px;\n";
    file << "      background-color: rgba(255,255,255,0.3);\n";
    file << "      color: white;\n";
    file << "    }\n";
    file << "  </style>\n";
    file << "</head>\n";
    file << "<body>\n";
    file << "  <h1>Fatma</h1>\n";
    file << "  <p>?????? ???? ??? ???? ??</p>\n";
    file << "  <audio id='loveSong' src='data:audio/mpeg;base64,//uQx...' preload='auto'></audio>\n";
    file << "  <button onclick='document.getElementById(\"loveSong\").play()'>??? ???????</button>\n";
    file << "</body>\n";
    file << "</html>\n";

    file.close();
    cout << "?? ????? ??? fatma.html ?????! ????? ?? ???????.\n";

    return 0;
}

