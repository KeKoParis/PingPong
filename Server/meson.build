project('Sockets', 'cpp',
        version : '1.0.0',
        default_options : ['warning_level=3', 'cpp_std=c++20'])

comp = meson.get_compiler('cpp')
ws2_lib = comp.find_library('ws2_32', required: true)

dep = ['main.cpp',
       'src/PingPong.cpp']

Sockets = executable('Sockets', dep, install : true, dependencies: ws2_lib)

test('test', Sockets)