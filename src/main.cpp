#include <QApplication>
#include "my_widget.h"

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    MyWidget window;
    window.resize(300, 200);
    window.show();

    return app.exec();
}
