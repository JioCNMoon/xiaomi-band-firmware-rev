// FUN_0c40d298 @ 0xc40d298  (thumb)

undefined4 *
FUN_0c40d298(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = 0x2cdab7e8;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = 0;
  uVar2 = param_4;
  iVar1 = FUN_0c9c1e5c(0x2c);
  if (iVar1 != 0) {
    FUN_0c4108a4(iVar1,param_2,param_3,param_4,uVar2);
  }
  param_1[4] = iVar1;
  return param_1;
}


