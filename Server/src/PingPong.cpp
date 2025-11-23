//
// Created by stasv on 23/11/2025.
//

#include "PingPong.h"

#include<iostream>
#include<string>

int PingPong::run() {
    try {
        for (;;) {
            tcp::socket socket(io_context);

            acceptor.accept(socket);

            boost::asio::streambuf buffer;
            boost::system::error_code ec;
            size_t bytes_read = boost::asio::read_until(socket, buffer, '\n', ec);

            if (!ec) {
                std::string received_message{
                    boost::asio::buffers_begin(buffer.data()),
                    boost::asio::buffers_begin(buffer.data()) + bytes_read
                };

                std::cout << "Received message: " << received_message << std::endl;

                std::string message{};
                if (received_message == "PING\n")
                    message = "PONG";
                else
                    message = "Not pong";

                boost::system::error_code ignored_error;
                boost::asio::write(socket, boost::asio::buffer(message), ignored_error);
            } else {
                std::cerr << "Error while reading from buffer" << std::endl;
            }
        }
    } catch (std::exception &e) {
        std::cerr << e.what() << std::endl;
    }

    return 0;
}
