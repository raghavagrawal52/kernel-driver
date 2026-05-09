#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/init.h>

#define DRIVER_AUTHOR "raghav"
#define DRIVER_DESC "a simple driver"

static int driver_data __initdata = 3;

static int __init driver_init(void){
  printk(KERN_INFO "Hello, World %d\n", driver_data);
  return 0;
}

static void __exit driver_exit(void) {
  printk(KERN_INFO "Goodbye, World \n");
}

module_init(driver_init);
module_exit(driver_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR(DRIVER_AUTHOR);
MODULE_DESCRIPTION(DRIVER_DESC);
