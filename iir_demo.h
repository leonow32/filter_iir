#ifndef IIR_COMMANDS_H_
#define IIR_COMMANDS_H_

#include "iir.h"
#include "../uCosmos/uCosmos.h"

namespace filter_iir {
	void test(int argc, char * argv[]);
	void value_get_cmd(int argc, char * argv[]);
	void value_set_cmd(int argc, char * argv[]);
	void coef_get_cmd(int argc, char * argv[]);
	void coef_set_cmd(int argc, char * argv[]);
	void feed_cmd(int argc, char * argv[]);
}

#endif
