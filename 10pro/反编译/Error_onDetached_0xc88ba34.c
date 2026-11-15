// Error_onDetached @ 0xc88ba34  (FUN_0c3a2658)

void Error_onDetached(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int *piStack_18;
  
  iStack_28 = 0x2cdb1ef4;
  puStack_1c = &uStack_2c;
  uStack_2c = param_3;
  iStack_24 = param_1;
  uStack_20 = param_2;
  piStack_18 = &iStack_28;
  func_0x0c88e374(*(int *)(param_1 + 4) + 0x4c,&iStack_28);
  if (piStack_18 != &iStack_28) {
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    func_0x0c8a9cf8(*(undefined4 *)(param_1 + 4));
    return;
  }
  (**(code **)(iStack_28 + 0x10))();
  func_0x0c8a9cf8(*(undefined4 *)(param_1 + 4));
  return;
}


