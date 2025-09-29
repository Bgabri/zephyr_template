#include <zephyr/kernel.h>
#include <zephyr/logging/log.h>
#include <zephyr/drivers/gpio.h>

LOG_MODULE_REGISTER(main, LOG_LEVEL_DBG);

void updown() {
    static const struct gpio_dt_spec g_11 = GPIO_DT_SPEC_GET(DT_NODELABEL(g_11), gpios);
    static const struct gpio_dt_spec g_12 = GPIO_DT_SPEC_GET(DT_NODELABEL(g_12), gpios);
    
    gpio_pin_configure_dt(&g_11, GPIO_OUTPUT_ACTIVE);
    gpio_pin_configure_dt(&g_12, GPIO_OUTPUT_INACTIVE);
    LOG_INF("Starting toggle loop on pins %d and %d", 11, 12);

    while (1) {
        gpio_pin_toggle_dt(&g_11);
        gpio_pin_toggle_dt(&g_12);

        k_msleep(50); /* 0.5s delay */
    }
}

int main(void) {
    LOG_INF("Hello World! %s", CONFIG_BOARD);
    updown();
    k_sleep(K_FOREVER);
    return 0;
}
