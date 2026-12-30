// FUN_0c478dc6 @ 0xc478dc6  (thumb)

void FUN_0c478dc6(undefined4 param_1,byte param_2)

{
  byte abStack_14 [4];
  
  add_valid_device_with_rssi(param_1,0x7c,abStack_14,1);
  abStack_14[0] = abStack_14[0] & 0xfc | param_2 & 3 | 2;
  bluelet_register_hid_device(param_1,0x7c,abStack_14);
  return;
}


