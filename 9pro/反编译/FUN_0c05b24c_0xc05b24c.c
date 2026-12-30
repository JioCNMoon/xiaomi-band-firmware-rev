// FUN_0c05b24c @ 0xc05b24c  (thumb)

undefined4 FUN_0c05b24c(int param_1,int param_2)

{
  undefined8 uVar1;
  byte abStack_14 [4];
  
  add_valid_device_with_rssi(param_1,0x43,abStack_14,1);
  abStack_14[0] = abStack_14[0] & 0xf8;
  bluelet_register_hid_device(param_1,0x43,abStack_14);
  *(undefined4 *)(param_1 + 0xbc) = 0x420ba058;
  add_valid_device_with_rssi(param_1,0x42,abStack_14,1);
  abStack_14[0] = abStack_14[0] & 0x4f | 0xa0;
  bluelet_register_hid_device(param_1,0x42,abStack_14);
  add_valid_device_with_rssi(param_1,0x7d,abStack_14,1);
  if (param_2 == 0) {
    FUN_0c481da0();
    abStack_14[0] = abStack_14[0] & 0xfd;
  }
  else {
    abStack_14[0] = abStack_14[0] | 2;
    if (*(char *)(param_1 + 0xc0) == '\0') {
      FUN_0c0426ac(0,param_1 + 0x90,&UNK_0c0db4a1,param_1,*(uint *)(param_1 + 0xb0) / 100,0);
    }
    else {
      FUN_0c481da0();
    }
    uVar1 = FUN_0c043d90();
    *(undefined8 *)(param_1 + 400) = uVar1;
  }
  bluelet_register_hid_device(param_1,0x7d,abStack_14);
  return 0;
}


