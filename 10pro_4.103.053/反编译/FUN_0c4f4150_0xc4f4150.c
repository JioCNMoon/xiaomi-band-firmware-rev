// FUN_0c4f4150 @ 0xc4f4150  (thumb)

undefined4 *
FUN_0c4f4150(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[1];
  *param_1 = 0x2cdb964c;
  if (iVar1 != 0) {
    param_1[2] = iVar1;
    FUN_0c9c1eac(iVar1,param_1[3] - iVar1,param_3,0x2cdb964c,param_4);
  }
  FUN_0c9c1eac(param_1,0x18);
  return param_1;
}


