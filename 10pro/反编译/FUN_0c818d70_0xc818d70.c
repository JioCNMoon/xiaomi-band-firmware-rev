// FUN_0c818d70 @ 0xc818d70  (thumb)

undefined4 * FUN_0c818d70(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[8];
  *param_1 = 0x2cda7ed4;
  if (piVar1 != param_1 + 4) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    FUN_0c688864(param_1,0x28);
    return param_1;
  }
  (**(code **)(*piVar1 + 0x10))();
  FUN_0c688864(param_1,0x28);
  return param_1;
}


