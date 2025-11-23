//
// Created by stasv on 23/11/2025.
//

#pragma once

#include <boost/asio.hpp>


using boost::asio::ip::tcp;

class PingPong {
    boost::asio::io_context io_context;

    tcp::acceptor acceptor = tcp::acceptor(io_context, tcp::endpoint(tcp::v4(), 5500));

public:

    int run();
};
