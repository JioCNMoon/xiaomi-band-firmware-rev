// FUN_0c726164 @ 0xc726164  (thumb)

void FUN_0c726164(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_4b8 [12];
  int iStack_4ac;
  undefined4 uStack_4a8;
  
  uRam2010c87c = 0xc725f59;
  iRam2010c3f0 = 0x2cd68e90;
  iRam2010c3f4 = 0x2cc7de90;
  iRam2010c3e8 = 0;
  uRam2010c3f8 = 0;
  bRam2010c3ec = 0x26;
  func_0x0c596e18(0x2010c7f9,0,0x80);
  uVar1 = func_0x0c596e18(0x2010c3f9,0,0x400);
  FUN_0ca46938(uVar1,0x400,0x2cbe8de4,*param_1);
  FUN_0ca46938(0x2010c7f9,0x80,0x2cbe8de4,param_1[1]);
  if (bRam2010c3ec == 0x18) {
    func_0x0c595e30(auStack_4b8,0x2010c3e4,0x4a0);
    iVar2 = func_0x0c5975d8(iRam2010c3f0);
    iVar3 = func_0x0c5975d8(0x2ccd4d60);
    uVar5 = iVar2 + iVar3 & 0xffff;
    uVar6 = uVar5 + 1 & 0xffff;
    iStack_4ac = ps_record_2(1,uVar6);
    if (iStack_4ac == 0) {
      FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd4a54,0x2ce041d4);
    }
    else {
      func_0x0c596378(iStack_4ac,0x2ccd4d60);
      FUN_0ca4ee80(iStack_4ac,iRam2010c3f0);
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
      if (iRam2010c3f4 != 0) {
        uStack_4a8 = FUN_0ca4e878();
      }
      FUN_0c8f7e84(auStack_4b8);
    }
    return;
  }
  uVar5 = (uint)bRam2010c3ec;
  if (uVar5 < 0x18) {
    if (0x13 < uVar5 - 2) {
      if (uVar5 == 1) {
        pcVar4 = (code *)&UNK_0c8f8a69;
      }
      else {
        if (uVar5 != 0) goto LAB_0c8f7f04;
        pcVar4 = (code *)&UNK_0c8f8af9;
      }
      goto LAB_0c8f7f38;
    }
    if (iRam2010c3e8 == iRam20118c14) goto LAB_0c8f7f04;
    if (iRam2010c3e8 != iRam20118c3c) goto LAB_0c8f7ea8;
  }
  else {
    if (uVar5 == 0x20) goto LAB_0c8f7f04;
    if ((iRam2010c3e8 != iRam20118c14) && (iRam2010c3e8 != iRam20118c3c)) {
LAB_0c8f7ea8:
      if (((((iRam20118c64 != iRam2010c3e8) && (iRam20118c8c != iRam2010c3e8)) &&
           (iRam20118cb4 != iRam2010c3e8)) &&
          ((iRam2010c3e8 != iRam20118cdc && (iRam2010c3e8 != iRam20118d04)))) &&
         ((iRam2010c3e8 != iRam20118d2c &&
          ((iRam2010c3e8 != iRam20118d54 && (iRam20118d7c != iRam2010c3e8)))))) {
        FUN_0ca4ef40(3,0,0x2ccd4a64,0x2ccd4a54);
        return;
      }
    }
    if (uVar5 == 0x26) {
      pcVar4 = (code *)&UNK_0c8f823d;
      goto LAB_0c8f7f38;
    }
  }
  if (uVar5 == 0x24) {
    pcVar4 = (code *)&UNK_0c8f8179;
  }
  else {
    if (uVar5 != 0x25) {
LAB_0c8f7f04:
      FUN_0ca4ef40(3,0,0x2ccd4a94,0x2ccd4a54);
      return;
    }
    pcVar4 = (code *)&UNK_0c8f8139;
  }
LAB_0c8f7f38:
  (*pcVar4)(0x2010c3e4);
  if (bRam2010c3ec == 0x18) {
    if (iRam2010c3f0 != 0) {
      FUN_0ca57f88();
      iRam2010c3f0 = 0;
    }
    if (iRam2010c3f4 != 0) {
      FUN_0ca57f88();
      iRam2010c3f4 = 0;
    }
  }
  return;
}


