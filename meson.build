project('cline_2026', 'c', version : '4.1.30', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('threads'), dependency('m')]

executable('cline_2026', 'bin/main.c', 'src/input.c', 'src/events.c', 'src/options.c', dependencies : deps, install : true)
