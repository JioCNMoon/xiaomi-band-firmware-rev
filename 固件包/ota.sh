set +e
setprop ota.progress.current 30
setprop ota.progress.next 95

setprop ota.progress.status 1
setprop ota.progress.size 171755520
echo "install vela_resource.bin"
time " dd if=/ota/vela_resource.bin of=/dev/resource bs=32768 verify"
if [ $? -ne 0 ]
then
    echo "dd vela_resource.bin failed"
    reboot
fi
setprop ota.progress.current 95
setprop ota.progress.next 95

setprop ota.progress.status 1
setprop ota.progress.size 451468
echo "install vela_bl2.bin"
time " dd if=/ota/vela_bl2.bin of=/dev/bl2 bs=32768 verify"
if [ $? -ne 0 ]
then
    echo "dd vela_bl2.bin failed"
    reboot
fi
setprop ota.progress.current 95
setprop ota.progress.next 100

setprop ota.progress.status 1
setprop ota.progress.size 13795728
echo "install vela_ap.bin"
time " dd if=/ota/vela_ap.bin of=/dev/ap bs=32768 verify"
if [ $? -ne 0 ]
then
    echo "dd vela_ap.bin failed"
    reboot
fi
setprop ota.progress.current 100
setprop ota.progress.status 0