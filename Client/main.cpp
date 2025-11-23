//
// Created by stasv on 23/11/2025.
//

#include <string>

#include "src/Client.h"

int main() {
    Client cl;
    cl.send_msg("127.0.0.1", "5500", "Bomb");
}