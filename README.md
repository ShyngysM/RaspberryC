# Helpfull stuff!

## Library
https://abyz.me.uk/rpi/pigpio/cif.html

## Examples 
https://abyz.me.uk/rpi/pigpio/examples.html#C%20code

## Compile 
If your program is called foobar.c then build with
gcc -Wall -o foobar foobar.c -lpigpio

## Pinout
https://pinout.xyz/
or just run "pinout" in the terminal

# Configuring SSH on RaspberryPI
Assuming you have a micro-SD with Raspberry PI OS, connect it to your computer and mount the `rootfs` filesystem. There, create an empty file `ssh` in the `boot/` folder:
```shell
boot/ $ touch ssh
```
