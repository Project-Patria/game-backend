project(
  'patria', 'cpp',
  version: '0.0.1',
  license: 'GPL-2.0-or-later',
  default_options : ['cpp_std=c++23']
)

subdir('src')

libnlohmann_json_dep = dependency('nlohmann_json')
libwebsocketpp_dep = dependency('websocketpp')

executable(
  'patria-server',
  source: sources,
  dependencies: [libnlohmann_json_dep, libwebsocketpp_dep],
  install: true
)
