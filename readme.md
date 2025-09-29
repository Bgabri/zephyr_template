# Zephyr Template
A minimal template to get quickly started with a zephyr project.

## getting started
### Setup
```
west init -m git@github.com:evabits/zephyr_template --mr main zephyr_template
cd zephyr_template
west update
```
****
### building
```
west build -b esp32s3_devkitm/esp32s3/procpu app
```

A debugging config is also provided, the debugging out put can be read through the tx and rx uart pins on the esp.
```
west build -b esp32s3_devkitm/esp32s3/procpu app -DOVERLAY_CONFIG=debug.conf
```

### flashing
```
west -v flash --esp-device
```
