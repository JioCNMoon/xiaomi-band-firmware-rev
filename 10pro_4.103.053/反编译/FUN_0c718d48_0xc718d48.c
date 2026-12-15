// FUN_0c718d48 @ 0xc718d48  (thumb)

void FUN_0c718d48(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_4b8 [12];
  int iStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  int iStack_18;
  uint uStack_14;
  
  bVar1 = bRam2010a73d;
  uVar5 = (uint)bRam2010a73d;
  if (iRam2010a740 != 0) {
    func_0x0c596ec8();
    iRam2010a740 = 0;
  }
  iStack_18 = 0x2cdd6dd0;
  uStack_14 = uVar5;
  FUN_0ca4ef40(6,0,0x2cc7d9f4,0x2cc87ddc);
  uStack_30 = 0x2cdd6e00;
  bRam2010b870 = bVar1;
  uStack_2c = uVar5;
  FUN_0ca4ef40(6,0,0x2cc7d970,0x2cc87ddc);
  uStack_30 = 0x2cdd6e00;
  iStack_28 = iRam2010b874;
  uStack_20 = 0x2010bc7d;
  uStack_2c = iRam2010b86c;
  uStack_24 = 0x2010b87d;
  FUN_0ca4ef40(6,0,0x2cc7d988,0x2cc87ddc);
  if ((bRam2010b870 - 0x23 < 2) && (iRam2010b86c == 0)) {
    uStack_30 = 0x2cdd6e00;
    FUN_0ca4ef40(3,0,0x2cc7d9d8,0x2cc87ddc);
    return;
  }
  if (bRam2010b870 == 0x18) {
    func_0x0c595e30(auStack_4b8,0x2010b868,0x4a0);
    iVar2 = func_0x0c5975d8(iRam2010b874);
    iVar3 = func_0x0c5975d8(0x2ccd4d60);
    uVar5 = iVar2 + iVar3 & 0xffff;
    uVar6 = uVar5 + 1 & 0xffff;
    iStack_4ac = ps_record_2(1,uVar6);
    if (iStack_4ac == 0) {
      FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd4a54,0x2ce041d4);
    }
    else {
      func_0x0c596378(iStack_4ac,0x2ccd4d60);
      FUN_0ca4ee80(iStack_4ac,iRam2010b874);
      if (uVar6 != 0) {
        uVar6 = 0;
        do {
          if (*(char *)(iStack_4ac + uVar6) == ',') {
            *(undefined1 *)(iStack_4ac + uVar6) = 0x7c;
          }
          bVar7 = uVar6 != uVar5;
          uVar6 = uVar6 + 1;
        } while (bVar7);
      }
      if (iRam2010b878 != 0) {
        uStack_4a8 = FUN_0ca4e878();
      }
      FUN_0c8f7e84(auStack_4b8);
    }
    return;
  }
  uStack_1c = (uint)bRam2010b870;
  if (uStack_1c < 0x18) {
    if (0x13 < uStack_1c - 2) {
      if (uStack_1c == 1) {
        pcVar4 = (code *)&UNK_0c8f8a69;
      }
      else {
        if (uStack_1c != 0) goto LAB_0c8f7f04;
        pcVar4 = (code *)&UNK_0c8f8af9;
      }
      goto LAB_0c8f7f38;
    }
    if (iRam2010b86c == iRam20118c14) goto LAB_0c8f7f04;
    if (iRam2010b86c != iRam20118c3c) goto LAB_0c8f7ea8;
  }
  else {
    if (uStack_1c == 0x20) goto LAB_0c8f7f04;
    if ((iRam2010b86c != iRam20118c14) && (iRam2010b86c != iRam20118c3c)) {
LAB_0c8f7ea8:
      if (((((iRam20118c64 != iRam2010b86c) && (iRam20118c8c != iRam2010b86c)) &&
           (iRam20118cb4 != iRam2010b86c)) &&
          ((iRam2010b86c != iRam20118cdc && (iRam2010b86c != iRam20118d04)))) &&
         ((iRam2010b86c != iRam20118d2c &&
          ((iRam2010b86c != iRam20118d54 && (iRam20118d7c != iRam2010b86c)))))) {
        iStack_18 = iRam2010b86c;
        uStack_20 = 0x2ce041bc;
        FUN_0ca4ef40(3,0,0x2ccd4a64,0x2ccd4a54);
        return;
      }
    }
    if (uStack_1c == 0x26) {
      pcVar4 = (code *)&UNK_0c8f823d;
      goto LAB_0c8f7f38;
    }
  }
  if (uStack_1c == 0x24) {
    pcVar4 = (code *)&UNK_0c8f8179;
  }
  else {
    if (uStack_1c != 0x25) {
LAB_0c8f7f04:
      uStack_20 = 0x2ce041bc;
      FUN_0ca4ef40(3,0,0x2ccd4a94,0x2ccd4a54);
      return;
    }
    pcVar4 = (code *)&UNK_0c8f8139;
  }
LAB_0c8f7f38:
  (*pcVar4)(0x2010b868);
  if (bRam2010b870 == 0x18) {
    if (iRam2010b874 != 0) {
      FUN_0ca57f88();
      iRam2010b874 = 0;
    }
    if (iRam2010b878 != 0) {
      FUN_0ca57f88();
      iRam2010b878 = 0;
    }
  }
  return;
}


