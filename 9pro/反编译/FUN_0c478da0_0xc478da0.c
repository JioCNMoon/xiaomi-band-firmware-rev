// FUN_0c478da0 @ 0xc478da0  (thumb)

void FUN_0c478da0(undefined4 param_1,undefined1 param_2)

{
  undefined1 auStack_14 [4];
  
  add_valid_device_with_rssi(param_1,0x59,auStack_14,1);
  auStack_14[0] = param_2;
  bluelet_register_hid_device(param_1,0x59,auStack_14);
  return;
}


