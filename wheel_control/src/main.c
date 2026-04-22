#include <zephyr/kernel.h>
#include <zephyr/drivers/gpio.h>
#include <zephyr/device.h>

/* Motor: Arduino D2 = gpio0 pino 29 */
#define MOTOR_PIN  29

/* LED verde onboard = gpio0 pino 27, ativo em LOW */
#define LED_PIN    27

int main(void)
{
	const struct device *gpio_dev = DEVICE_DT_GET(DT_NODELABEL(gpio0));

	if (!device_is_ready(gpio_dev)) {
		printk("Erro: GPIO nao esta pronto\n");
		return -1;
	}

	gpio_pin_configure(gpio_dev, MOTOR_PIN, GPIO_OUTPUT_INACTIVE);
	gpio_pin_configure(gpio_dev, LED_PIN, GPIO_OUTPUT_INACTIVE | GPIO_ACTIVE_LOW);

	printk("Controle de motor iniciado\n");

	while (1) {
		gpio_pin_set(gpio_dev, MOTOR_PIN, 1);
		gpio_pin_set(gpio_dev, LED_PIN, 1);
		printk("Motor LIGADO\n");
		k_sleep(K_SECONDS(2));

		gpio_pin_set(gpio_dev, MOTOR_PIN, 0);
		gpio_pin_set(gpio_dev, LED_PIN, 0);
		printk("Motor DESLIGADO\n");
		k_sleep(K_SECONDS(2));
	}
}
