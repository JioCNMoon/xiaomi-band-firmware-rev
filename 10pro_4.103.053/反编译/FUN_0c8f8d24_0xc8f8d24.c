// FUN_0c8f8d24 @ 0xc8f8d24  (thumb)

void FUN_0c8f8d24(int param_1)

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
  undefined4 uStack_20;
  uint uStack_1c;
  int iStack_18;
  
  if (*(char *)(param_1 + 8) == '\x18') {
    func_0x0c595e30(auStack_4b8,param_1,0x4a0);
    iVar1 = func_0x0c5975d8(*(undefined4 *)(param_1 + 0xc));
    iVar2 = func_0x0c5975d8(0x2ccd4d60);
    uVar4 = iVar1 + iVar2 & 0xffff;
    uVar5 = uVar4 + 1 & 0xffff;
    iStack_4ac = ps_record_2(1,uVar5);
    if (iStack_4ac == 0) {
      FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd4a54,0x2ce041d4);
    }
    else {
      func_0x0c596378(iStack_4ac,0x2ccd4d60);
      FUN_0ca4ee80(iStack_4ac,*(undefined4 *)(param_1 + 0xc));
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
      if (*(int *)(param_1 + 0x10) != 0) {
        uStack_4a8 = FUN_0ca4e878();
      }
      FUN_0c8f7e84(auStack_4b8);
    }
    return;
  }
  uStack_1c = (uint)*(byte *)(param_1 + 8);
  if (uStack_1c < 0x18) {
    if (0x13 < uStack_1c - 2) {
      if (uStack_1c == 1) {
        pcVar3 = (code *)0xc8f8a69;
      }
      else {
        if (uStack_1c != 0) goto LAB_0c8f7f04;
        pcVar3 = (code *)0xc8f8af9;
      }
      goto LAB_0c8f7f38;
    }
    iStack_18 = *(int *)(param_1 + 4);
    if (iStack_18 == iRam20118c14) goto LAB_0c8f7f04;
    if (iStack_18 != iRam20118c3c) goto LAB_0c8f7ea8;
  }
  else {
    if (uStack_1c == 0x20) goto LAB_0c8f7f04;
    iStack_18 = *(int *)(param_1 + 4);
    if ((iStack_18 != iRam20118c14) && (iStack_18 != iRam20118c3c)) {
LAB_0c8f7ea8:
      if (((((iRam20118c64 != iStack_18) && (iRam20118c8c != iStack_18)) &&
           (iRam20118cb4 != iStack_18)) &&
          ((iStack_18 != iRam20118cdc && (iStack_18 != iRam20118d04)))) &&
         ((iStack_18 != iRam20118d2c && ((iStack_18 != iRam20118d54 && (iRam20118d7c != iStack_18)))
          ))) {
        uStack_20 = 0x2ce041bc;
        FUN_0ca4ef40(3,0,0x2ccd4a64,0x2ccd4a54);
        return;
      }
    }
    if (uStack_1c == 0x26) {
      pcVar3 = (code *)0xc8f823d;
      goto LAB_0c8f7f38;
    }
  }
  if (uStack_1c == 0x24) {
    pcVar3 = (code *)0xc8f8179;
  }
  else {
    if (uStack_1c != 0x25) {
LAB_0c8f7f04:
      uStack_20 = 0x2ce041bc;
      FUN_0ca4ef40(3,0,0x2ccd4a94,0x2ccd4a54);
      return;
    }
    pcVar3 = (code *)0xc8f8139;
  }
LAB_0c8f7f38:
  (*pcVar3)(param_1);
  if (*(char *)(param_1 + 8) == '\x18') {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


