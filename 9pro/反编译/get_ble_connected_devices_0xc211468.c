// get_ble_connected_devices @ 0xc211468  (thumb)

void get_ble_connected_devices
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (cRam200b9718 == '\x01') {
    if (iRam200cac18 != 0) {
      func_0x0c3cbc80(iRam200cac18,0x5265bf6,param_3,1,param_4);
      func_0x0c3cc9fc(iRam200cac18,0);
    }
  }
  else {
    iRam200cac18 = func_0x0c3cbc10(0x2c697ebb);
    if (iRam200cac18 == 0) {
      func_0x0c06b0e8(3,0x2c68a9a5,0x2c697b8a,0x2c699644);
    }
  }
  return;
}


