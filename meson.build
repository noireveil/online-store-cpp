project('online_store', 'cpp',
  version : '1.0',
  default_options : ['warning_level=3', 'cpp_std=c++17'])

# Source files
src_files = [
  'src/Bank.cpp',
  'src/BankAccount.cpp',
  'src/BankTransaction.cpp',
  'src/Buyer.cpp',
  'src/Item.cpp',
  'src/Order.cpp',
  'src/Seller.cpp',
  'src/Store.cpp',
  'src/Utils.cpp',
  'main.cpp'  # main.cpp berada di root directory
]

# Include directories
inc = include_directories('include')

# Executable
exe = executable('online_store',
  src_files,
  include_directories : inc,
  install : true)

# Cross-platform run target
if host_machine.system() == 'windows'
  # Windows: gunakan cmd
  run_target('run',
    command : ['cmd', '/c', 'cd', meson.project_source_root(), '&&', exe.full_path()]
  )
else
  # Linux/Unix: gunakan sh
  run_target('run',
    command : ['sh', '-c', 'cd ' + meson.project_source_root() + ' && ' + exe.full_path()]
  )
endif
