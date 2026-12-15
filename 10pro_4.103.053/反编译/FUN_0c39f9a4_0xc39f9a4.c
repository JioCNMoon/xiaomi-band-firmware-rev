// FUN_0c39f9a4 @ 0xc39f9a4  (thumb)

undefined4 * FUN_0c39f9a4(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[2];
  *param_1 = 0x2cda45d0;
  param_1[2] = 0;
  if (iVar1 != 0) {
    (*(code *)param_1[3])();
  }
  FUN_0c9c1eac(param_1,0x10);
  return param_1;
}


