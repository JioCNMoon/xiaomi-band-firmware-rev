// FUN_0c39f974 @ 0xc39f974  (thumb)

undefined4 * FUN_0c39f974(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[2];
  *param_1 = 0x2cda45d0;
  param_1[2] = 0;
  if (iVar1 != 0) {
    (*(code *)param_1[3])();
  }
  return param_1;
}


