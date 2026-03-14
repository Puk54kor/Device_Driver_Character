#include"headers.h"
#include "declarations.h"
#include "Fileopern.h"
int Majorno;
static int __init initfunc(void)
{

	printk(KERN_INFO "hello,kernel\n");
	printk(KERN_INFO "%s begin\n",__func__);
        Majorno = register_chrdev(MAJORNO, DEVICENAME, &fops);
	if (Majorno == -1)
        {
        	printk(KERN_ERR "Failed to register major number\n");
	        goto OUT;
   	 }
	return 0;
	OUT:
	printk(KERN_ERR "Error init function() failure %s end\n",__func__);
        return -1;
}
module_init(initfunc);
