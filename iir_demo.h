#ifndef IIR_COMMANDS_H_
#define IIR_COMMANDS_H_

#include "_config/iir_config.h"

namespace filter_iir {
	void value_get_cmd(int argc, char * argv[]);
	void value_set_cmd(int argc, char * argv[]);
	void coef_get_cmd(int argc, char * argv[]);
	void coef_set_cmd(int argc, char * argv[]);
	void feed_cmd(int argc, char * argv[]);
}

#endif
