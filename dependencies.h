#pragma once


#include <termios.h>
#include <iostream>
#include <fstream>
#include <signal.h>
#include <vector>
#include <string>
#include <string_view>
#include <sys/ioctl.h>
#include <unistd.h>
#include <poll.h>
#include <cerrno>
#include <unordered_map>



#include "terminal.h"
#include "engine.h"
#include "ui.h"
