#include "ui-window.h"

#include <QApplication>

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);
    UiWindow     window;
    window.show();
    return app.exec();
}
