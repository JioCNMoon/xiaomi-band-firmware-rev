// FUN_0c88e0a0 @ 0xc88e0a0  (FUN_0c3a2658)

void FUN_0c88e0a0(int param_1,int param_2)

{
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  
  piStack_20 = &iStack_30;
  iStack_30 = 0x2cdb1c6c;
  uStack_2c = *(undefined4 *)(param_1 + 0x25c);
  uStack_28 = *(undefined4 *)(param_2 + 0x25c);
  func_0x0c88e374(*(int *)(param_1 + 4) + 0x4c,&iStack_30);
  if (piStack_20 != &iStack_30) {
    if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 0x14))();
    }
    func_0x0c8c8b8c(param_1,param_2);
    return;
  }
  (**(code **)(iStack_30 + 0x10))();
  func_0x0c8c8b8c(param_1,param_2);
  return;
}


