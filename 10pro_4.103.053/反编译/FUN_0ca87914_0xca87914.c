// FUN_0ca87914 @ 0xca87914  (thumb)

int FUN_0ca87914(undefined4 *param_1,int param_2,int param_3)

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
  FUN_0ca850e8(&iStack_2c);
  if (*(char *)(param_2 + param_3 + -1) != '\0') goto LAB_0ca8793a;
  iVar1 = FUN_0ca850fc(&iStack_2c,0x2cd03c68,0x2cd03c48,param_2,0,0,auStack_38);
  if (iVar1 == 0) {
    iStack_3c = iStack_2c;
    iVar1 = FUN_0ca85664(1);
    if (iVar1 == 0) {
      FUN_0ca85600(&iStack_2c,0);
      return -0x3c80;
    }
    iVar1 = FUN_0ca85688(param_1);
    if (iVar1 == 0) {
      uStack_34 = *param_1;
      uStack_30 = param_1[1];
      iVar1 = iStack_3c + iStack_28;
      FUN_0ca85a78(&uStack_34);
      iVar1 = FUN_0ca8674c(&iStack_3c,iVar1);
      if (iVar1 != 0) {
        FUN_0ca85640(param_1);
      }
    }
  }
  else if (iVar1 == -0x1080) {
    if (*(char *)(param_2 + param_3 + -1) == '\0') {
      iVar1 = FUN_0ca850fc(&iStack_2c,0x2cbef18c,0x2cd03c88,param_2,0,0,auStack_38);
      if (iVar1 == 0) {
        iStack_3c = iStack_2c;
        iVar1 = FUN_0ca8740c(&iStack_3c,iStack_28 + iStack_2c,param_1);
        goto LAB_0ca87988;
      }
      if (iVar1 != -0x1080) {
        FUN_0ca85600(&iStack_2c);
        return iVar1;
      }
    }
LAB_0ca8793a:
    FUN_0ca85600(&iStack_2c);
    iVar1 = FUN_0ca85664(1);
    if (iVar1 == 0) {
      return -0x3c80;
    }
    iVar1 = FUN_0ca85688(param_1,iVar1);
    if (iVar1 != 0) {
      return iVar1;
    }
    uStack_34 = *param_1;
    uStack_30 = param_1[1];
    iStack_3c = param_2;
    FUN_0ca85a78(&uStack_34);
    iVar1 = FUN_0ca8674c(&iStack_3c,param_3 + param_2);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0ca85640(param_1);
    if (iVar1 == -0x3b62) {
      iStack_3c = param_2;
      iVar1 = FUN_0ca8740c(&iStack_3c,param_3 + param_2,param_1);
      return iVar1;
    }
    return iVar1;
  }
LAB_0ca87988:
  FUN_0ca85600(&iStack_2c);
  return iVar1;
}


