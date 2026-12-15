// FUN_0c481610 @ 0xc481610  (thumb)

undefined4 *
FUN_0c481610(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[0x2e];
  *param_1 = 0x2cdafde0;
  if (iVar1 != 0) {
    param_1[0x2f] = iVar1;
    FUN_0c9c1eac(iVar1,param_1[0x30] - iVar1,param_3,0x2cdafde0,param_4);
  }
  iVar1 = param_1[0x2b];
  if (iVar1 != 0) {
    param_1[0x2c] = iVar1;
    FUN_0c9c1eac(iVar1,param_1[0x2d] - iVar1);
  }
  FUN_0c447cf0(param_1);
  FUN_0c9c1eac(param_1,0xd0);
  return param_1;
}


