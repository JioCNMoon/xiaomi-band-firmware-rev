// wear_state_subscribe @ 0xc056a58  (thumb)

undefined4 wear_state_subscribe(int param_1,int param_2)

{
  byte abStack_14 [4];
  
  add_valid_device_with_rssi(param_1,0x40,abStack_14,1);
  abStack_14[0] = abStack_14[0] & 0xf | 0x10;
  bluelet_register_hid_device(param_1,0x40,abStack_14);
  add_valid_device_with_rssi(param_1,0x7d,abStack_14,1);
  if (param_2 == 0) {
    func_0x0c481da0();
    abStack_14[0] = abStack_14[0] & 0xfb;
  }
  else {
    abStack_14[0] = abStack_14[0] | 4;
    if (*(char *)(param_1 + 0x58) == '\0') {
      dots_sample(0,param_1 + 0x28,&UNK_0c0db14d,param_1,*(uint *)(param_1 + 0x48) / 100,0);
    }
    else {
      func_0x0c481da0();
    }
  }
  bluelet_register_hid_device(param_1,0x7d,abStack_14);
  return 0;
}


