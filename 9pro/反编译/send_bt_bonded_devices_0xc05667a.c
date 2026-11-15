// send_bt_bonded_devices @ 0xc05667a  (thumb)

void send_bt_bonded_devices(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (((uint)bRam20097bad & param_3 << sRam200b56b9) != 0) {
    bRam20097bad = bRam20097bad & ~(byte)(param_3 << sRam200b56b9);
    func_0x0c478b64();
  }
  return;
}


