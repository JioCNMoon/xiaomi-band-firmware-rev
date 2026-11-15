// ble_start_beacon @ 0xc056ae4  (thumb)

void ble_start_beacon(undefined4 param_1)

{
  undefined1 auStack_c [4];
  
  auStack_c[0] = 0xb0;
  bluelet_register_hid_device(param_1,0x7e,auStack_c);
  return;
}


