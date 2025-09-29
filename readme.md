# free wifi where ever you go?

A zephyr application which exposes the parts of the wifi interface with an api through a serial uart connection.

## getting started
### Setup
```
west init -m git@github.com:evabits/zephyr_template --mr main zephyr_template
cd zephyr_template
west update
```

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
