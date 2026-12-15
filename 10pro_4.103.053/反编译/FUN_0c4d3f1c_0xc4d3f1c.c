// FUN_0c4d3f1c @ 0xc4d3f1c  (thumb)

undefined4 * FUN_0c4d3f1c(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[6];
  *param_1 = 0x2cdb44fc;
  if (piVar1 != param_1 + 2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    return param_1;
  }
  (**(code **)(*piVar1 + 0x10))();
  return param_1;
}


