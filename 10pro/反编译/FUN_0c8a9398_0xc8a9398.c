// FUN_0c8a9398 @ 0xc8a9398  (FUN_0c3a2658)

undefined4 * FUN_0c8a9398(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[8];
  *param_1 = 0x2cdb2b68;
  if (piVar1 != param_1 + 4) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    return param_1;
  }
  (**(code **)(*piVar1 + 0x10))();
  return param_1;
}


