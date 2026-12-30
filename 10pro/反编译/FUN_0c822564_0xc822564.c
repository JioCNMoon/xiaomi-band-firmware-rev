// FUN_0c822564 @ 0xc822564  (thumb)

undefined4 *
FUN_0c822564(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[2];
  *param_1 = 0x2cda8b74;
  if (iVar1 != 0) {
    param_1[3] = iVar1;
    FUN_0c688864(iVar1,param_1[4] - iVar1,param_3,0x2cda8b74,param_4);
  }
  FUN_0c688864(param_1,0x18);
  return param_1;
}


