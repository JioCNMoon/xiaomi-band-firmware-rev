// FUN_0c88bae4 @ 0xc88bae4  (thumb)

void FUN_0c88bae4(int param_1)

{
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  iStack_28 = 0x2cdb2158;
  uStack_24 = *(undefined4 *)(param_1 + 0x25c);
  FUN_0c88e374(*(int *)(param_1 + 4) + 0x4c,&iStack_28);
  if (piStack_18 != &iStack_28) {
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    FUN_0c8a9cf8(*(undefined4 *)(param_1 + 4));
    return;
  }
  (**(code **)(iStack_28 + 0x10))();
  FUN_0c8a9cf8(*(undefined4 *)(param_1 + 4));
  return;
}


