// FUN_0c4a767c @ 0xc4a767c  (thumb)

undefined4 *
FUN_0c4a767c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[0x2f];
  *param_1 = 0x2cdb13b8;
  if (iVar1 != 0) {
    param_1[0x30] = iVar1;
    FUN_0c9c1eac(iVar1,param_1[0x31] - iVar1,param_3,0x2cdb13b8,param_4);
  }
  FUN_0c447cf0(param_1);
  FUN_0c9c1eac(param_1,0xd8);
  return param_1;
}


