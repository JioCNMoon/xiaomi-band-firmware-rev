// FUN_0c89bce4 @ 0xc89bce4  (thumb)

undefined4 * FUN_0c89bce4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  param_1[3] = 0;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = 0x2cdb24f4;
  iVar1 = FUN_0c689664(0x28);
  if (iVar1 != 0) {
    FUN_0c89e81c(iVar1,param_2,param_3);
  }
  param_1[4] = iVar1;
  return param_1;
}


