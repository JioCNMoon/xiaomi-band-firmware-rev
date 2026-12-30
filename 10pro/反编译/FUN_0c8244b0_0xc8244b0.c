// FUN_0c8244b0 @ 0xc8244b0  (thumb)

undefined4 *
FUN_0c8244b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[0x6f];
  *param_1 = 0x2cda8cac;
  if (iVar1 != 0) {
    param_1[0x70] = iVar1;
    FUN_0c688864(iVar1,param_1[0x71] - iVar1,param_3,0x2cda8cac,param_4);
  }
  FUN_0c15cc2c(param_1 + 0x68);
  FUN_0c688864(param_1,0x1cc);
  return param_1;
}


