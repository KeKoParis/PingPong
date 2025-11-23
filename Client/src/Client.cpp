//
// Created by stasv on 23/11/2025.
//

#include "Client.h"

#include <vector>
#include <iostream>

void Client::send_msg(std::string srv_addr, std::string srv_port, std::string msg) {
    msg += '\n';
    boost::asio::io_context io_context_;
    tcp::resolver resolver_{io_context_};

    tcp::resolver::results_type endpoints = resolver_.resolve(srv_addr, srv_port);
    tcp::socket socket(io_context_);
    boost::asio::connect(socket, endpoints);
    try {
        std::vector<char> buff(1024);
        boost::system::error_code ec;

        boost::asio::write(socket, boost::asio::buffer(msg), ec);
        if (ec)
            throw std::runtime_error("Message not sent" + ec.message());

        size_t len = socket.read_some(boost::asio::buffer(buff), ec);

        if (ec == boost::asio::error::eof)
            return;
        if (ec)
            throw boost::system::system_error(ec);

        std::cout.write(buff.data(), len);
    } catch (std::exception &e) {
        std::cerr << e.what() << std::endl;
    }
}
