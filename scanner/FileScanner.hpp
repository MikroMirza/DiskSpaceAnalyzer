#pragma once

#include <iostream>
#include <string>

class FileScanner{
    private:
    std::string path;
    public:
        FileScanner();
        explicit FileScanner(const std::string& path);
        void switchPath(const std::string& path);
};
