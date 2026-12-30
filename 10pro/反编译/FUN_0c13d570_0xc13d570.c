// FUN_0c13d570 @ 0xc13d570  (thumb)

int FUN_0c13d570(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int *param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  iVar1 = FUN_0c10ace8(param_1,&uStack_44,&uStack_48);
  if (iVar1 == 0) {
    uStack_38 = param_5;
    uStack_40 = param_2;
    uStack_3c = param_3;
    iStack_28 = iVar1;
    iStack_24 = iVar1;
    iStack_20 = iVar1;
    if (param_6 == (int *)0x0) {
      puStack_30 = &uStack_40;
      uStack_2c = 1;
      iStack_34 = iVar1;
      iVar1 = FUN_0c13d7f8(uStack_48,&uStack_38,param_4);
      if (-1 < iVar1) {
        FUN_0c0f979c(uStack_44);
        return iVar1;
      }
    }
    else {
      iStack_34 = *param_6;
      puStack_30 = &uStack_40;
      uStack_2c = 1;
      iVar1 = FUN_0c13d7f8(uStack_48,&uStack_38,param_4);
      if (-1 < iVar1) {
        *param_6 = iStack_34;
        FUN_0c0f979c(uStack_44);
        return iVar1;
      }
    }
    FUN_0c0f979c(uStack_44);
  }
  else if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0c1245bc();
  *piVar2 = -iVar1;
  return -1;
}


