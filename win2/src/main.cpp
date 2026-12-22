/*
 * Fine, now i try add more elementes and
 * conections.
 *
 * resept the string in the EditText and
 * sabe the result in a pdf doc middle a button
 */


#include <QApplication>
#include <QVBoxLayout>
#include <QPushButton>
#include <QPlainTextEdit>
#include <QPrinter>
#include <QPrintDialog>
#include <QTextDocument>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    QPlainTextEdit editor;// editor

    /* set a text line in the editor */
    editor.setPlainText("Texto a imprimir\nSegunda linea");

    /* definition off button */
    QPushButton *btn = new QPushButton("Imprimir",&editor);

    /* define the connect click events with the button */
    QObject::connect(btn, &QPushButton::clicked, [&editor]() {
        QTextDocument doc; // make a document of text

        doc.setPlainText(editor.toPlainText());  //import the text in editor to doc.

        QPrinter printer; // make printer
        QPrintDialog dialog(&printer); // set dialog with printer
        if (dialog.exec() == QDialog::Accepted) { // when dialog.exec() resept the event Accepted execute doc.print();
            doc.print(&printer); // print the content in doc using the printer method.
            /* This put the string in the archive doc */
        }
    });

    QVBoxLayout *layout = new QVBoxLayout(&editor); //define editor incide layout 
    layout->addWidget(btn);                          //and add button next
    editor.show();                                  //show windows in the screen
    return app.exec();
}
/*
Comand of copilation:

g++ -std=c++17 $(pkg-config --cflags Qt6Widgets Qt6PrintSupport) main.cpp -o prog $(pkg-config --libs Qt6Widgets Qt6PrintSupport)

*/
