#include <zephyr/kernel.h>
#include <zephyr/logging/log.h>

LOG_MODULE_REGISTER(main, LOG_LEVEL_DBG);

void main(void) {
    LOG_INF("Hello World! %s", CONFIG_BOARD);
    k_msleep(K_FOREVER);
}
