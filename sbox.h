#ifndef SBOX_H_
#define SBOX_H_
#if COMPONENT_CIPHER_SBOX

#include "../uCosmos/uCosmos.h"
#include "../_config/sbox_config.h"

#if SBOX_CONFIG_VERSION < 261217
	#error "The version of the configuration file stored in the repository is not supported. Please copy `cipher_sbox/template/sbox_config.h` to your `_config` folder"
#endif

namespace sbox {
	void encrypt(uint8_t * ciphertext, const uint8_t * plaintext,  size_t length);
	void decrypt(uint8_t * plaintext,  const uint8_t * ciphertext, size_t length);
}

#endif
#endif
