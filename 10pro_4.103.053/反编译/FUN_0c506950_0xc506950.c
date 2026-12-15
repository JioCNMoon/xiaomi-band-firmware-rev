// FUN_0c506950 @ 0xc506950  (thumb)

undefined4 * FUN_0c506950(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = 0x2cdb9cbc;
  (*(code *)param_1[9])(param_1[8]);
  piVar1 = (int *)param_1[6];
  *param_1 = 0x2cdb9c9c;
  if (piVar1 != param_1 + 2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    return param_1;
  }
  (**(code **)(*piVar1 + 0x10))();
  return param_1;
}


