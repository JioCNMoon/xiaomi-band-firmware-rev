// system_device_onDetached @ 0xc89b2bc  (FUN_0c3a2658)

undefined4 system_device_onDetached(int param_1)

{
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  iStack_28 = 0x2cdb271c;
  uStack_24 = *(undefined4 *)(param_1 + 0x10);
  func_0x0c88e374(*(int *)(param_1 + 8) + 0x4c,&iStack_28);
  if (piStack_18 != &iStack_28) {
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    return 0;
  }
  (**(code **)(iStack_28 + 0x10))();
  return 0;
}


