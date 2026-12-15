// FUN_0c503156 @ 0xc503156  (thumb)

undefined4 *
FUN_0c503156(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[1];
  *param_1 = 0x2cdb9ba0;
  param_1[1] = param_4;
  if (iVar1 != 0) {
    FUN_0c50b810(iVar1);
    FUN_0c9c1eac(iVar1,0x44);
  }
  return param_1;
}


