set +e
setprop ota.progress.current 30
setprop ota.progress.next 96

echo "install vela_resource.bin"
time " dd if=/ota/vela_resource.bin of=/dev/resource bs=32768 verify"
if [ $? -ne 0 ]
then
    echo "dd vela_resource.bin failed"
    setprop ota.progress.current -1
    exit
fi
setprop ota.progress.current 96
setprop ota.progress.next 100

echo "install vela_ap.bin"
time " dd if=/ota/vela_ap.bin of=/dev/ap bs=32768 verify"
if [ $? -ne 0 ]
then
    echo "dd vela_ap.bin failed"
    setprop ota.progress.current -1
    exit
fi
setprop ota.progress.current 100
