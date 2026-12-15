// mifind_device_init @ 0xc3f6675  (thumb)

undefined4 mifind_device_init(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  uStack_18 = 0;
  uStack_14 = 0x20;
  iStack_10 = param_1 + 0xc;
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 4),&uStack_18);
  return 0;
}


