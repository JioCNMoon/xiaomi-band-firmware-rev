// pty_open_callback @ 0xc2142d4  (thumb)

void pty_open_callback(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (cRam200caaa0 != '\0') {
    hid_device_register_device(0xc,((uint)(param_1 << 0x19) >> 0x10) - 0x4a,param_3,cRam200caaa0,0);
  }
  return;
}


