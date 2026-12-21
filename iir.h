#ifndef FILTER_IIR_H_
#define FILTER_IIR_H_
#include "_config/_config.h"
#if COMPONENT_FILTER_IIR
#include "uCosmos/uCosmos.h"
#include "_config/iir_config.h"
#include <type_traits>

#if IIR_CONFIG_VERSION < 261218
	#error "The version of the configuration file stored in the repository is not supported. Please copy `filter_iir/template/iir_config.h` to your `_config` folder."
#endif

namespace filter_iir {
	
	template<typename T = float>
	class FilterIIR {
		static_assert(std::is_same<T, float>::value || std::is_same<T, double>::value, "FilterIIR supports only float and double");

		private:
			T value;
			T coef;

		public:
			constexpr FilterIIR(T value_init, T coef_init) {
				// LOGI("%s(value=%f, coef=%f)", __func__, value_init, coef_init);
				value_set(value_init);
				coef_set(coef_init);
			}

			constexpr void value_set(T new_value) {
				value = new_value;
			}

			constexpr T value_get(void) const {
				return value;
			}

			constexpr void coef_set(T new_coef) {
				if(new_coef < 0 || new_coef > 1) LOGE("coef_set(%f) - coef value must be in range 0...1", new_coef);
				coef = new_coef;
			}

			constexpr T coef_get(void) const {
				return coef;
			}

			constexpr void feed(T data) {
				value = value*(T(1)-coef) + data*coef;
			}
	};
}

#endif
#endif
