// FUN_0c478e42 @ 0xc478e42  (thumb)

void FUN_0c478e42(undefined4 param_1,uint param_2)

{
  byte abStack_18 [4];
  byte abStack_14 [4];
  
  add_valid_device_with_rssi(param_1,0x56,abStack_18,1);
  add_valid_device_with_rssi(param_1,0x57,abStack_14,1);
  abStack_18[0] = abStack_18[0] & 0xf7 | (byte)((param_2 & 1) << 3);
  abStack_14[0] = abStack_14[0] & 0xf7;
  bluelet_register_hid_device(param_1,0x56,abStack_18);
  bluelet_register_hid_device(param_1,0x57,abStack_14);
  return;
}


