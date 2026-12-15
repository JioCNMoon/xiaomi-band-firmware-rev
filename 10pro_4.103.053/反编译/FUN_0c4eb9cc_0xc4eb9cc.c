// FUN_0c4eb9cc @ 0xc4eb9cc  (thumb)

undefined4 * FUN_0c4eb9cc(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[2];
  *param_1 = 0x2cdb4c40;
  param_1[2] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  FUN_0c9c1eac(param_1,0xc);
  return param_1;
}


