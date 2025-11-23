//
// Created by stasv on 23/11/2025.
//

#pragma once

#include <boost/asio.hpp>
#include <string>

using boost::asio::ip::tcp;

class Client {

public:
    void send_msg(std::string srv_addr, std::string srv_port, std::string msg);
};
