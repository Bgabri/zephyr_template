set -e
# set -x

app_dir=app

board=esp32s3_devkitm/esp32s3/procpu

build_args="-b ${board} ${app_dir} -- -DOVERLAY_CONFIG=debug.conf"

if [[ " $@ " =~ " -p " ]]; then
        west build --pristine ${build_args}
else
        west build ${build_args}
fi
echo -e "\033[34m==========================\033[0m"
        echo -e "         Flashing         "
echo -e "\033[34m==========================\033[0m"

sudo west -v flash --esp-device

