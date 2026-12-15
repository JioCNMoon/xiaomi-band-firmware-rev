// FUN_0c4d41fc @ 0xc4d41fc  (thumb)

undefined4 * FUN_0c4d41fc(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = 0x2cdb44e8;
  param_1[1] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  FUN_0c9c1eac(param_1,8);
  return param_1;
}


