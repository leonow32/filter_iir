#include "../_config/_config.h"
#if COMPONENT_FILTER_IIR
#include "iir_demo.h"
#if IIR_USE_DEMO_COMMANDS

namespace iir {

	IIR demo_filter(0, 0.5);

	void test(int argc, char * argv[]) {

		uint16_t new_data;
		if(parse_uint(argv[1], &new_data)) return;

		demo_filter.feed(new_data);
		demo_filter.debug();
	}

}

#endif
#endif
