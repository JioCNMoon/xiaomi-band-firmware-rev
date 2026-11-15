// page_same_newguide_sport @ 0xc2d6966  (FUN_0c3a2658)

int page_same_newguide_sport
              (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  uint uStack_1c;
  
  puStack_34 = &uStack_2c;
  iStack_20 = param_2 + -1;
  iStack_24 = 0;
  uStack_3c = 6;
  uStack_38 = 0;
  uStack_2c = 0;
  uStack_40 = 0;
  uStack_1c = 3;
  iStack_28 = param_1;
  func_0x0c2d5330(&uStack_40,param_5);
  iVar1 = iStack_24;
  iVar3 = iStack_28;
  iStack_20 = iStack_20 + 1;
  if ((uStack_1c & 3) != 0) {
    if (iStack_20 == iStack_24) {
      return iStack_24;
    }
    goto LAB_0c2d69f2;
  }
  if ((int)(uStack_1c << 0x1d) < 0) {
    if (iStack_24 != 0) {
      iVar2 = func_0x0c2d0994(uStack_2c,iStack_24);
      if (iVar2 == 0) {
        return iVar1;
      }
      if (iVar3 != 0) {
        func_0x0c2d151c(iVar3,iVar2,iVar1);
      }
      uStack_1c = uStack_1c & 0xfffffffb;
      iStack_20 = iStack_24;
      iStack_28 = iVar2;
      goto LAB_0c2d6a2a;
    }
    uStack_1c = uStack_1c & 0xfffffffb;
    iVar3 = 0x10;
    iStack_20 = iStack_24;
    iStack_28 = iStack_24;
  }
  else {
    if (iStack_20 != iStack_24) goto LAB_0c2d69f2;
LAB_0c2d6a2a:
    if (iStack_24 == 0) {
      iVar3 = 0x10;
    }
    else {
      iVar3 = iStack_24 * 2 + 0x11;
    }
  }
  iStack_28 = func_0x0c2d09c4(uStack_2c,iStack_28,iVar3);
  if (iStack_28 == 0) {
    return iVar1;
  }
LAB_0c2d69f2:
  *(undefined1 *)(iStack_28 + iStack_24) = 0;
  return iVar1;
}


