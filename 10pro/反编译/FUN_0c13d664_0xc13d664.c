// FUN_0c13d664 @ 0xc13d664  (thumb)

int FUN_0c13d664(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = FUN_0c10ace8(param_1,&uStack_44,&uStack_48);
  if (iVar1 == 0) {
    if ((param_6 != 0) && (param_5 == 0)) {
      FUN_0c0f979c(uStack_44);
      iVar1 = -0x16;
      goto LAB_0c13d6d4;
    }
    puStack_30 = &uStack_40;
    iStack_38 = param_5;
    uStack_2c = 1;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    iStack_34 = param_6;
    uStack_40 = param_2;
    uStack_3c = param_3;
    iVar1 = FUN_0c13d8a0(uStack_48,&iStack_38,param_4);
    FUN_0c0f979c(uStack_44);
  }
  if (-1 < iVar1) {
    return iVar1;
  }
LAB_0c13d6d4:
  piVar2 = (int *)FUN_0c1245bc();
  *piVar2 = -iVar1;
  return -1;
}


