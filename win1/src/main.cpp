
/*
 * Now i are using Qt6 because form me
 * is more simple using Qt6 that are
 * more documented for C++ too Slint.
 */

#include <QApplication>
#include <QWidget>


/*
 * Realy, only is necesary see
 * the last example in Slint to
 * view that 
 */
int main(int argc, char *argv[]) {
    QApplication app(argc,argv); //int the app
    QWidget window;//define windows
    window.setWindowTitle("Second Window");//set tittle
    window.resize(420, 420);//define the size of window
    window.show();//show the window in the screen
    return app.exec(); //suport the firts thread resept the events.
}
