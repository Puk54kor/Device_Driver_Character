#include"headers.h"
#include"declarations.h"
static void __exit clean(void)
{
     printk(KERN_INFO "%s begin\n",__func__);
     unregister_chrdev(Majorno, DEVICENAME);
     printk(KERN_INFO "%s end\n",__func__);
     printk(KERN_INFO "bye for now\n");
}
module_exit(clean);
