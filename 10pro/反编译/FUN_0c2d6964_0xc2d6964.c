// FUN_0c2d6964 @ 0xc2d6964  (thumb)

int FUN_0c2d6964(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  
  puStack_3c = &uStack_34;
  iStack_28 = param_2 + -1;
  iStack_2c = 0;
  uStack_44 = 6;
  uStack_40 = 0;
  uStack_34 = 0;
  uStack_48 = 0;
  uStack_24 = 3;
  iStack_30 = param_1;
  FUN_0c2d5330(&uStack_48,param_3);
  iVar1 = iStack_2c;
  iVar3 = iStack_30;
  iStack_28 = iStack_28 + 1;
  if ((uStack_24 & 3) != 0) {
    if (iStack_28 == iStack_2c) {
      return iStack_2c;
    }
    goto LAB_0c2d69f2;
  }
  if ((int)(uStack_24 << 0x1d) < 0) {
    if (iStack_2c != 0) {
      iVar2 = FUN_0c2d0994(uStack_34,iStack_2c);
      if (iVar2 == 0) {
        return iVar1;
      }
      if (iVar3 != 0) {
        FUN_0c2d151c(iVar3,iVar2,iVar1);
      }
      uStack_24 = uStack_24 & 0xfffffffb;
      iStack_28 = iStack_2c;
      iStack_30 = iVar2;
      goto LAB_0c2d6a2a;
    }
    uStack_24 = uStack_24 & 0xfffffffb;
    iVar3 = 0x10;
    iStack_28 = iStack_2c;
    iStack_30 = iStack_2c;
  }
  else {
    if (iStack_28 != iStack_2c) goto LAB_0c2d69f2;
LAB_0c2d6a2a:
    if (iStack_2c == 0) {
      iVar3 = 0x10;
    }
    else {
      iVar3 = iStack_2c * 2 + 0x11;
    }
  }
  iStack_30 = FUN_0c2d09c4(uStack_34,iStack_30,iVar3);
  if (iStack_30 == 0) {
    return iVar1;
  }
LAB_0c2d69f2:
  *(undefined1 *)(iStack_30 + iStack_2c) = 0;
  return iVar1;
}


