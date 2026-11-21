#include "terminal.h"
#include "renderer.h"
#include "file_reader.h"

#include <termios.h>
#include <iostream>
#include <fstream>
#include <signal.h>
#include <vector>
#include <string>
#include <string_view>
#include <sys/ioctl.h>
