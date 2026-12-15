// FUN_0c50317c @ 0xc50317c  (thumb)

undefined4 * FUN_0c50317c(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  *param_1 = 0x2cdb9ba0;
  param_1[1] = 0;
  if (iVar1 != 0) {
    FUN_0c50b810(iVar1);
    FUN_0c9c1eac(iVar1,0x44);
  }
  FUN_0c9c1eac(param_1,8);
  return param_1;
}


