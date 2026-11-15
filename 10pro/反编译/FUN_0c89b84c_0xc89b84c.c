// FUN_0c89b84c @ 0xc89b84c  (FUN_0c3a2658)

void FUN_0c89b84c(int param_1,undefined4 param_2)

{
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  uStack_24 = *(undefined4 *)(param_1 + 0x10);
  iStack_28 = 0x2cdb28a8;
  uStack_20 = param_2;
  func_0x0c88e374(*(int *)(param_1 + 8) + 0x4c,&iStack_28);
  if (piStack_18 != &iStack_28) {
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    func_0x0c8a9cf8(*(undefined4 *)(param_1 + 8));
    return;
  }
  (**(code **)(iStack_28 + 0x10))();
  func_0x0c8a9cf8(*(undefined4 *)(param_1 + 8));
  return;
}


