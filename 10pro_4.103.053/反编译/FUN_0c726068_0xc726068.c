// FUN_0c726068 @ 0xc726068  (thumb)

void FUN_0c726068(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined1 auStack_4b8 [12];
  int iStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  int iStack_18;
  
  uStack_28 = 0x2cdd7a68;
  uStack_1c = *(undefined4 *)(param_1 + 0xc);
  uStack_20 = (uint)*(byte *)(param_1 + 8);
  uStack_24 = *(undefined4 *)(param_1 + 4);
  FUN_0ca4ef40(6,0,0x2cc75a74,0x2cc805e4);
  if (*(int *)(param_1 + 0xc) < 0) {
    return;
  }
  iRam2010c3e0 = *(int *)(param_1 + 4);
  switch((uint)*(byte *)(param_1 + 8)) {
  case 0x31:
    uStack_28 = 0x2cdd7a68;
    FUN_0ca4ef40(6,0,0x2cc7dca4,0x2cc805e4);
    return;
  case 0x32:
    uStack_28 = 0x2cdd7a68;
    FUN_0ca4ef40(6,0,0x2cc7dc6c,0x2cc805e4);
    return;
  case 0x33:
    uStack_28 = 0x2cdd7a68;
    FUN_0ca4ef40(6,0,0x2cc7dc7c,0x2cc805e4);
    return;
  case 0x34:
    uStack_28 = 0x2cdd7a68;
    FUN_0ca4ef40(6,0,0x2cc7dc90,0x2cc805e4);
    return;
  default:
    uStack_28 = 0x2cdd7a68;
    uStack_24 = (uint)*(byte *)(param_1 + 8);
    FUN_0ca4ef40(6,0,0x2cc7dd84,0x2cc805e4);
    return;
  case 0x36:
    uStack_28 = 0x2cdd7a68;
    FUN_0ca4ef40(6,0,0x2cc7dd74,0x2cc805e4);
    bRam2010bf48 = 6;
    break;
  case 0x38:
    uStack_28 = 0x2cdd7a68;
    FUN_0ca4ef40(6,0,0x2cc7dd44,0x2cc805e4);
    bRam2010bf48 = 5;
  }
  iRam2010bf44 = iRam2010c3e0;
  if (bRam2010bf48 == 0x18) {
    func_0x0c595e30(auStack_4b8,0x2010bf40,0x4a0);
    iVar1 = func_0x0c5975d8(iRam2010bf4c);
    iVar2 = func_0x0c5975d8(0x2ccd4d60);
    uVar4 = iVar1 + iVar2 & 0xffff;
    uVar5 = uVar4 + 1 & 0xffff;
    iStack_4ac = ps_record_2(1,uVar5);
    if (iStack_4ac == 0) {
      FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd4a54,0x2ce041d4);
    }
    else {
      func_0x0c596378(iStack_4ac,0x2ccd4d60);
      FUN_0ca4ee80(iStack_4ac,iRam2010bf4c);
      if (uVar5 != 0) {
        uVar5 = 0;
        do {
          if (*(char *)(iStack_4ac + uVar5) == ',') {
            *(undefined1 *)(iStack_4ac + uVar5) = 0x7c;
          }
          bVar6 = uVar5 != uVar4;
          uVar5 = uVar5 + 1;
        } while (bVar6);
      }
      if (iRam2010bf50 != 0) {
        uStack_4a8 = FUN_0ca4e878();
      }
      FUN_0c8f7e84(auStack_4b8);
    }
    return;
  }
  uVar4 = (uint)bRam2010bf48;
  if (uVar4 < 0x18) {
    if (0x13 < uVar4 - 2) {
      if (uVar4 == 1) {
        pcVar3 = (code *)&UNK_0c8f8a69;
      }
      else {
        if (uVar4 != 0) goto LAB_0c8f7f04;
        pcVar3 = (code *)&UNK_0c8f8af9;
      }
      goto LAB_0c8f7f38;
    }
    if (iRam2010c3e0 == iRam20118c14) goto LAB_0c8f7f04;
    if (iRam2010c3e0 != iRam20118c3c) goto LAB_0c8f7ea8;
  }
  else {
    if (uVar4 == 0x20) goto LAB_0c8f7f04;
    if ((iRam2010c3e0 != iRam20118c14) && (iRam2010c3e0 != iRam20118c3c)) {
LAB_0c8f7ea8:
      if (((((iRam20118c64 != iRam2010c3e0) && (iRam20118c8c != iRam2010c3e0)) &&
           (iRam20118cb4 != iRam2010c3e0)) &&
          ((iRam2010c3e0 != iRam20118cdc && (iRam2010c3e0 != iRam20118d04)))) &&
         ((iRam2010c3e0 != iRam20118d2c &&
          ((iRam2010c3e0 != iRam20118d54 && (iRam20118d7c != iRam2010c3e0)))))) {
        uStack_20 = 0x2ce041bc;
        uStack_1c = uVar4;
        iStack_18 = iRam2010c3e0;
        FUN_0ca4ef40(3,0,0x2ccd4a64,0x2ccd4a54);
        return;
      }
    }
    if (uVar4 == 0x26) {
      pcVar3 = (code *)&UNK_0c8f823d;
      goto LAB_0c8f7f38;
    }
  }
  if (uVar4 == 0x24) {
    pcVar3 = (code *)&UNK_0c8f8179;
  }
  else {
    if (uVar4 != 0x25) {
LAB_0c8f7f04:
      uStack_20 = 0x2ce041bc;
      FUN_0ca4ef40(3,0,0x2ccd4a94,0x2ccd4a54);
      return;
    }
    pcVar3 = (code *)&UNK_0c8f8139;
  }
LAB_0c8f7f38:
  (*pcVar3)(0x2010bf40);
  if (bRam2010bf48 == 0x18) {
    if (iRam2010bf4c != 0) {
      FUN_0ca57f88();
      iRam2010bf4c = 0;
    }
    if (iRam2010bf50 != 0) {
      FUN_0ca57f88();
      iRam2010bf50 = 0;
    }
  }
  return;
}


