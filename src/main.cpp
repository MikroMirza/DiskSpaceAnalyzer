#include <QApplication>
#include <QLabel>
#include <QMainWindow>
#include <iostream>

int main(int argc, char *argv[]){
    QApplication app(argc, argv);

    QMainWindow window;

    window.setWindowTitle("DiskScope");
    window.resize(1000, 650);

    auto *label = new QLabel("Welcome to DiskScope!");
    label->setAlignment(Qt::AlignCenter);

    window.setCentralWidget(label);

    window.show();

    return app.exec();
}