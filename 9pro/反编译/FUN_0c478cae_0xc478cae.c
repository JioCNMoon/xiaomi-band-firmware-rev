// FUN_0c478cae @ 0xc478cae  (thumb)

void FUN_0c478cae(int param_1,uint param_2)

{
  byte abStack_14 [4];
  
  add_valid_device_with_rssi(param_1,0x49,abStack_14,1);
  if ((int)((uint)abStack_14[0] << 0x19) < 0) {
    wear_state_subscribe(param_1,0);
    FUN_0c05b24c(param_1,0);
    abStack_14[0] = abStack_14[0] & 0x3f;
    bluelet_register_hid_device(param_1,0x49,abStack_14);
    abStack_14[0] = abStack_14[0] | 0x40;
    if (*(char *)(param_1 + 0xc1) != '\0') {
      FUN_0c05b24c(param_1,1);
    }
    if (*(char *)(param_1 + 0x59) != '\0') {
      wear_state_subscribe(param_1,1);
    }
  }
  abStack_14[0] = abStack_14[0] & 0x7f | (byte)((param_2 & 1) << 7);
  bluelet_register_hid_device(param_1,0x49,abStack_14);
  return;
}


