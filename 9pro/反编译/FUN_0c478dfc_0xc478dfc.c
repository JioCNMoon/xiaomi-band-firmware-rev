// FUN_0c478dfc @ 0xc478dfc  (thumb)

void FUN_0c478dfc(undefined4 param_1,int param_2)

{
  byte abStack_18 [4];
  undefined1 auStack_14 [4];
  
  add_valid_device_with_rssi(param_1,0x53,abStack_18,1);
  auStack_14[0] = 1;
  bluelet_register_hid_device(param_1,0x55,auStack_14);
  abStack_18[0] = (byte)(param_2 << 3) & 0x1e | 2 | abStack_18[0] & 0xe1;
  bluelet_register_hid_device(param_1,0x53,abStack_18);
  return;
}


