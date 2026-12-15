// FUN_0c4920f4 @ 0xc4920f4  (thumb)

undefined4 *
FUN_0c4920f4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[0x2b];
  *param_1 = 0x2cdb0930;
  if (iVar1 != 0) {
    param_1[0x2c] = iVar1;
    FUN_0c9c1eac(iVar1,param_1[0x2d] - iVar1,param_3,0x2cdb0930,param_4);
  }
  FUN_0c447cf0(param_1);
  FUN_0c9c1eac(param_1,0xb8);
  return param_1;
}


