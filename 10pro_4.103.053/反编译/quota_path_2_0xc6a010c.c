// quota_path_2 @ 0xc6a010c  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f6d6e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f6ab0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f6af4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f6b2c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f6b42: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f6bb0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f6b76: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f6b92: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f6c22: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f6c3e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f6be0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f6c52: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f6bc2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f6c56) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c64) */
/* WARNING: Removing unreachable block (ram,0x0c5f6be4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c42) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c26) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c2c) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b96) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b7a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b9c) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b7e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bb4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b30) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b46) */
/* WARNING: Removing unreachable block (ram,0x0c5f6af8) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ab4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6aba) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ac0) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b58) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ac6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bb6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bba) */
/* WARNING: Removing unreachable block (ram,0x0c5f6adc) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b5e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b66) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b6a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ae0) */
/* WARNING: Removing unreachable block (ram,0x0c5f6d72) */
/* WARNING: Removing unreachable block (ram,0x0c5f6d76) */
/* WARNING: Removing unreachable block (ram,0x0c5f6d7a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6e9e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bc6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b00) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c14) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c1a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b06) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bf6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b6e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bfc) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c02) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bce) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c4a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bd4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b0a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b36) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b4c) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b3a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b0e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ba4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b16) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bda) */
/* WARNING: Removing unreachable block (ram,0x0c5f6be0) */

void quota_path_2(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined4 unaff_r4;
  undefined4 uVar11;
  undefined1 auStack_68 [40];
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  uint uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    uStack_18 = 0x2cdcf4f4;
    FUN_0ca4ef40(3,0,0x2cc5df54,0x2cc65e90);
    return;
  }
  if (param_3 == 0) {
    return;
  }
  if (iRam20108b60 == 0) {
    return;
  }
  if (*(int *)(iRam20108b60 + 8) == 0) {
    return;
  }
  pcVar9 = *(char **)(iRam20108b60 + 0x28);
  if ((pcVar9 != (char *)0x0) && (pcVar9 = (char *)func_0x0c595db0(), pcVar9 != (char *)0x0)) {
    if (*pcVar9 == '\x01') {
      pcVar9 = (char *)(uint)((byte)pcVar9[1] - 1 < 3);
    }
    else {
      pcVar9 = (char *)0x0;
    }
  }
  if ((char *)(uint)*(byte *)(iRam20108b60 + 0x2c) != pcVar9) {
    if (*(char *)(iRam20108b60 + 0x2d) != '\0') {
      return;
    }
    iVar10 = func_0x0c596d60(&UNK_0c6a0801);
    if (iVar10 == 1) {
      *(undefined1 *)(iRam20108b60 + 0x2d) = 1;
      return;
    }
    uStack_18 = 0x2cdcf4dc;
    FUN_0ca4ef40(3,0,0x2cc65a1c,0x2cc65e90);
    return;
  }
  FUN_0c69ff14();
  FUN_0c69ffa8();
  if (((((iRam20108b60 != 0) && (*(int *)(iRam20108b60 + 8) != 0)) &&
       (*(int *)(iRam20108b60 + 0x20) != 0)) &&
      ((*(int *)(iRam20108b60 + 0x28) != 0 &&
       (pcVar9 = (char *)func_0x0c595db0(), pcVar9 != (char *)0x0)))) &&
     ((*pcVar9 == '\x01' && ((byte)pcVar9[1] - 1 < 3)))) {
    FUN_0c69fffc();
  }
  if ((((iRam20108b60 == 0) || (*(int *)(iRam20108b60 + 8) == 0)) ||
      ((*(int *)(iRam20108b60 + 0x24) == 0 ||
       (((*(int *)(iRam20108b60 + 0x28) == 0 ||
         (uStack_14 = unaff_r4, pcVar9 = (char *)func_0x0c595db0(), pcVar9 == (char *)0x0)) ||
        (*pcVar9 != '\x01')))))) ||
     (((2 < (byte)pcVar9[1] - 1 ||
       (uVar7 = func_0x0c596428(*(undefined4 *)(iRam20108b60 + 0x24)), 3 < uVar7)) ||
      (iVar10 = FUN_0c8a0c78(*(undefined4 *)(iRam20108b60 + 8),3), iVar10 == 0)))) {
    return;
  }
  if (uVar7 != 0) {
    uVar7 = uVar7 * 5 + 0x23 & 0xff;
    uVar11 = FUN_0c6a58f8(uVar7);
    FUN_0ca46938(auStack_68,0x50,uVar11,uVar7);
    FUN_0c5f78b4(iVar10,auStack_68);
    return;
  }
  iVar8 = FUN_0ca41974(uRam2cdc3e48);
  uStack_20 = uStack_14;
  iVar5 = *(int *)(iVar10 + 0x40);
  if (iVar8 == 0) {
    if (iVar5 != 0) {
      func_0x0c595c20();
      func_0x0c596cf0(*(undefined4 *)(iVar10 + 0x40),1);
      goto LAB_0c5f78d6;
    }
    if (*(char *)(iVar10 + 0x66) == '\0') {
      return;
    }
  }
  else {
    if (iVar5 == 0) {
      if (*(char *)(iVar10 + 99) == '\0') {
        uVar11 = func_0x0c597170();
      }
      else {
        uVar11 = FUN_0c89d658(*(undefined4 *)(iVar10 + 0x38));
      }
      *(undefined4 *)(iVar10 + 0x40) = uVar11;
      uVar7 = func_0x0c596100(iVar10,0xa0000,0x59);
      uStack_24 = uVar7;
      uStack_24 = func_0x0c596100(iVar10,0xa0000,0x58);
      uStack_28 = CONCAT22(CONCAT11(uStack_28._3_1_,(char)(uStack_24 >> 0x10)),(short)uStack_24);
      uVar11 = func_0x0c596100(iVar10,0xa0000,0x5c);
      uStack_24 = uVar11;
      uStack_24 = func_0x0c596100(iVar10,0xa0000,0x5a);
      func_0x0c595d58(*(undefined4 *)(iVar10 + 0x40),uStack_24,0);
      func_0x0c596868(*(undefined4 *)(iVar10 + 0x40),uVar7 & 0xff,0);
      func_0x0c5966a0(*(undefined4 *)(iVar10 + 0x40),uStack_28,0);
      func_0x0c597100(*(undefined4 *)(iVar10 + 0x40),uVar11,0);
      func_0x0c5964c0(*(undefined4 *)(iVar10 + 0x40),0x20000064);
      iVar5 = *(int *)(iVar10 + 0x40);
    }
    func_0x0c595c20(iVar5,iVar8);
    func_0x0c5964b8(*(undefined4 *)(iVar10 + 0x40),1);
LAB_0c5f78d6:
    if (*(char *)(iVar10 + 0x66) == '\0') {
      if ((*(int *)(iVar10 + 0x40) == 0) ||
         (iVar5 = func_0x0c596490(*(int *)(iVar10 + 0x40),1), iVar5 != 0)) {
        return;
      }
      iVar5 = func_0x0c596100(iVar10,0x90000,0x5a);
      uVar11 = *(undefined4 *)(iVar10 + 0x40);
      cVar2 = *(char *)(iVar10 + 100);
      cVar3 = *(char *)(iVar10 + 99);
      uStack_24 = iVar5;
      uStack_24 = func_0x0c596100(uVar11,0,0x5a);
      func_0x0c596670(uVar11,*(undefined4 *)(uStack_24 + 0xc));
      if (cVar2 == '\0') {
        func_0x0c596ca0(uVar11,1);
      }
      else {
        uVar6 = func_0x0c597418(0x3e);
        func_0x0c5966e0(uVar11,uVar6,0);
        FUN_0c90948c(uVar11);
      }
      if (cVar3 != '\0') {
        FUN_0c89d674(uVar11);
      }
      iVar8 = *(int *)(iVar10 + 0x40);
      iVar10 = *(int *)(iVar5 + 0xc) + 2;
      goto SUB_0c597290;
    }
  }
  iVar5 = *(int *)(iVar10 + 0x38);
  if (iVar5 == 0) {
    return;
  }
  if (*(char *)(iVar10 + 0x67) == '\0') {
    FUN_0c5f6a14();
    iVar5 = *(int *)(iVar10 + 0x38);
  }
  func_0x0c596248(iVar5,*(undefined4 *)(iVar10 + 0x44),0x200007d1);
  bVar1 = *(byte *)(iVar10 + 0x66);
  uVar7 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    iVar5 = *(int *)(iVar10 + 0x3c);
    if (iVar5 != 0) {
      cVar2 = *(char *)(iVar10 + 100);
      cVar3 = *(char *)(iVar10 + 0x62);
      uStack_28 = func_0x0c596100(iVar5,uVar7,0x5a);
      func_0x0c596670(iVar5,*(undefined4 *)(uStack_28 + 0xc));
      if (cVar2 == '\0') {
        func_0x0c596ca0(iVar5,1);
      }
      else {
        uVar11 = func_0x0c597418(0x3e);
        func_0x0c5966e0(iVar5,uVar11,uVar7);
        FUN_0c90948c(iVar5);
      }
      if (cVar3 != '\0') {
        FUN_0c89d674(iVar5);
      }
    }
  }
  else if (*(int *)(iVar10 + 0x3c) != 0) {
    uVar11 = func_0x0c596100(iVar10,0x90000,0x5a);
    uStack_28 = uVar11;
    func_0x0c595d58(*(undefined4 *)(iVar10 + 0x3c),uVar11,0);
    func_0x0c596ca0(*(undefined4 *)(iVar10 + 0x3c),0);
    uVar6 = func_0x0c596100(*(undefined4 *)(iVar10 + 0x3c),0,0x5b);
    uStack_28 = uVar6;
    iVar5 = func_0x0c596100(*(undefined4 *)(iVar10 + 0x3c),0,0x5c);
    uStack_38 = 0;
    uStack_3c = *(undefined4 *)(iVar10 + 0x44);
    iStack_40 = iVar5;
    uStack_28 = iVar5;
    func_0x0c596f78(auStack_30,0x2cd03408,uVar11,uVar6);
    uVar4 = func_0x0c5971a8(*(undefined4 *)(iVar10 + 0x3c));
    uStack_38 = 0;
    uStack_3c = *(undefined4 *)(iVar10 + 0x44);
    iStack_40 = iVar5;
    func_0x0c596f78(&uStack_28,uVar4,uVar11,uVar6);
    if (iStack_2c < (int)uStack_24) {
      uVar6 = *(undefined4 *)(iVar10 + 0x3c);
      uVar11 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar6,uVar11,0);
    }
    FUN_0c5f68f0(*(undefined4 *)(iVar10 + 0x3c),*(undefined4 *)(iVar10 + 0x44),0x2cc44ce4,
                 *(undefined1 *)(iVar10 + 0x62));
  }
  iVar5 = *(int *)(iVar10 + 0x40);
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    if (iVar5 != 0) {
      iVar5 = func_0x0c596490(iVar5,1);
      if (iVar5 != 0) {
        iVar5 = *(int *)(iVar10 + 0x40);
        goto LAB_0c5f6d56;
      }
      FUN_0c5f68f0(*(undefined4 *)(iVar10 + 0x40),*(undefined4 *)(iVar10 + 0x44),0x2cd03408,
                   *(undefined1 *)(iVar10 + 99));
    }
  }
  else {
LAB_0c5f6d56:
    if ((iVar5 != 0) && (iVar5 = func_0x0c596490(iVar5,1), iVar5 == 0)) {
      uVar11 = *(undefined4 *)(iVar10 + 0x40);
      cVar2 = *(char *)(iVar10 + 100);
      cVar3 = *(char *)(iVar10 + 99);
      uStack_28 = func_0x0c596100(uVar11,0,0x5a);
      func_0x0c596670(uVar11,*(undefined4 *)(uStack_28 + 0xc));
      if (cVar2 == '\0') {
        func_0x0c596ca0(uVar11,1);
      }
      else {
        uVar6 = func_0x0c597418(0x3e);
        func_0x0c5966e0(uVar11,uVar6,0);
        FUN_0c90948c(uVar11);
      }
      if (cVar3 != '\0') {
        FUN_0c89d674(uVar11);
      }
    }
  }
  iVar8 = *(int *)(iVar10 + 0x3c);
  if (iVar8 == 0) {
    func_0x0c5974f0(*(undefined4 *)(iVar10 + 0x38));
    func_0x0c5974f0(*(undefined4 *)(iVar10 + 0x38));
    iVar5 = func_0x0c596fa0(*(undefined4 *)(iVar10 + 0x38));
    uVar7 = *(byte *)(iVar10 + 0x65) - 1;
    iVar5 = iVar5 + *(int *)(iVar10 + 0x50) * 2;
    if ((uVar7 < 2) && (*(int *)(iVar10 + 0x34) != 0)) {
      func_0x0c5974f0();
      iVar8 = func_0x0c596fa0(*(undefined4 *)(iVar10 + 0x34));
      iVar5 = iVar5 + iVar8 + 2;
    }
    func_0x0c596670(iVar10,iVar5);
    uStack_14 = uStack_20;
    uStack_18 = uVar7;
    func_0x0c5974f0(iVar10);
    (*(code *)0x2c3a19)(0);
    return;
  }
  iVar10 = 0;
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar8,1,0,iVar10);
  return;
}


