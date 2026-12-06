#pragma once

/* Host-test stand-in for ESP-IDF's esp_crt_bundle.h (mbedtls component). */
static inline int esp_crt_bundle_attach(void *conf) { (void)conf; return 0; }
