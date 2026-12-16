/*
 * Fine, now i try make a GUI with slint lib
 * that is more resently lib that Qt and is
 * writed in Rust.
 *
 * I know that more people think Rust is a Holy languages
 * and for others is bullshit (like this repository :-) )
 * but i think that all languages have good thinks, and
 * is a good lang, i aren't a stupyd fanboy of Rust,
 * but, is good lang and use Rust with C or C++ is a good
 * idea.
 *
 * So if see a project that use Rust and you want use C or C++
 * do it, is fine that your memory is safe.
 *
 * Slint use our lang to create the enviroment and translate to
 * C++.
 *
 * The .slint anchives are in iu/  in this project.
 */


#include "panel.h"
#include <algorithm>
#include <string_view>


int main(int argc, char **argv) {
    auto ui = Panel::create();
    slint::ComponentWeakHandle<Panel> weak(ui);

    ui->on_cambiar([weak](int paso) {
        if (auto panel = weak.lock()) {
            int delta = std::clamp(paso, -100, 100);
            (*panel)->set_total(std::clamp((*panel)->get_total() + delta, 0, 100));
        }
    });


    if (argc == 2 && std::string_view(argv[1]) == "--prueba") {
        ui->invoke_cambiar(-1);
        if (ui->get_total() != 0)return 1;
        ui->invoke_cambiar(1);
        if (ui->get_total() != 1)return 1;
        ui->invoke_cambiar(100);
        return ui->get_total() == 100 ? 0 : 3;
    }
    ui->run();
    return 0;
}
