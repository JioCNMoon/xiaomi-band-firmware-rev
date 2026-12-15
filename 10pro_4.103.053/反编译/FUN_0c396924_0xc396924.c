// FUN_0c396924 @ 0xc396924  (thumb)

undefined4 *
FUN_0c396924(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[2];
  *param_1 = 0x2cda4508;
  if (iVar1 != 0) {
    param_1[3] = iVar1;
    FUN_0c9c1eac(iVar1,param_1[4] - iVar1,param_3,0x2cda4508,param_4);
  }
  return param_1;
}


