// FUN_0c1992d0 @ 0xc1992d0  (thumb)

int FUN_0c1992d0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (param_3 == 0) {
    return -0x3d00;
  }
  FUN_0c196b0c(&iStack_2c);
  if (*(char *)(param_2 + param_3 + -1) != '\0') goto LAB_0c1992f6;
  iVar1 = FUN_0c196b20(&iStack_2c,0x2cb32b6c,0x2cb32b4c,param_2,0,0,auStack_38);
  if (iVar1 == 0) {
    iStack_3c = iStack_2c;
    iVar1 = FUN_0c19707c(1);
    if (iVar1 == 0) {
      FUN_0c197020(&iStack_2c,0);
      return -0x3c80;
    }
    iVar1 = FUN_0c1970a0(param_1);
    if (iVar1 == 0) {
      uStack_34 = *param_1;
      uStack_30 = param_1[1];
      iVar1 = iStack_3c + iStack_28;
      FUN_0c197464(&uStack_34);
      iVar1 = FUN_0c19810c(&iStack_3c,iVar1);
      if (iVar1 != 0) {
        FUN_0c19705c(param_1);
      }
    }
  }
  else if (iVar1 == -0x1080) {
    if (*(char *)(param_2 + param_3 + -1) == '\0') {
      iVar1 = FUN_0c196b20(&iStack_2c,0x2cb32ba8,0x2cb32b8c,param_2,0,0,auStack_38);
      if (iVar1 == 0) {
        iStack_3c = iStack_2c;
        iVar1 = FUN_0c198dc8(&iStack_3c,iStack_28 + iStack_2c,param_1);
        goto LAB_0c199344;
      }
      if (iVar1 != -0x1080) {
        FUN_0c197020(&iStack_2c);
        return iVar1;
      }
    }
LAB_0c1992f6:
    FUN_0c197020(&iStack_2c);
    iVar1 = FUN_0c19707c(1);
    if (iVar1 == 0) {
      return -0x3c80;
    }
    iVar1 = FUN_0c1970a0(param_1,iVar1);
    if (iVar1 != 0) {
      return iVar1;
    }
    uStack_34 = *param_1;
    uStack_30 = param_1[1];
    iStack_3c = param_2;
    FUN_0c197464(&uStack_34);
    iVar1 = FUN_0c19810c(&iStack_3c,param_3 + param_2);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0c19705c(param_1);
    if (iVar1 == -0x3b62) {
      iStack_3c = param_2;
      iVar1 = FUN_0c198dc8(&iStack_3c,param_3 + param_2,param_1);
      return iVar1;
    }
    return iVar1;
  }
LAB_0c199344:
  FUN_0c197020(&iStack_2c);
  return iVar1;
}


