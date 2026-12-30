// Error_onRequired @ 0xc88b9e8  (FUN_0c3a2658)

undefined4 Error_onRequired(int param_1)

{
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  iStack_28 = 0x2cdb1d8c;
  iStack_24 = param_1;
  func_0x0c88e374(*(int *)(param_1 + 4) + 0x4c,&iStack_28);
  if (piStack_18 == &iStack_28) {
    (**(code **)(iStack_28 + 0x10))();
  }
  else if (piStack_18 != (int *)0x0) {
    (**(code **)(*piStack_18 + 0x14))();
  }
  func_0x0c8a9cf8(*(undefined4 *)(param_1 + 4));
  return *(undefined4 *)(param_1 + 0x26c);
}


