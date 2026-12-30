// lc_proto_send_thread_init @ 0xc0575a8  (thumb)

undefined4 lc_proto_send_thread_init(int param_1,byte param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  byte abStack_14 [4];
  
  add_valid_device_with_rssi(param_1,0x41,abStack_14,1);
  abStack_14[0] = abStack_14[0] & 0xfc | param_2 & 3;
  bluelet_register_hid_device(param_1,0x41,abStack_14);
  switch(abStack_14[0] & 3) {
  case 0:
    uVar1 = 0x40000000;
    break;
  case 1:
    uVar1 = 0x40800000;
    break;
  case 2:
    uVar1 = 0x41000000;
    break;
  default:
    uVar1 = 0x41800000;
  }
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  uVar2 = FUN_0c486028();
  FUN_0c06b0e8(6,0x2c5dd154,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return 0;
}


