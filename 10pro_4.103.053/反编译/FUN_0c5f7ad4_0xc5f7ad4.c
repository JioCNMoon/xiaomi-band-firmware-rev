// FUN_0c5f7ad4 @ 0xc5f7ad4  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f6ab0: Changing call to branch */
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
/* WARNING: Removing unreachable block (ram,0x0c5f6bce) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c4a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c64) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bd4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bda) */
/* WARNING: Removing unreachable block (ram,0x0c5f6be0) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b00) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c14) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c1a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c2c) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b06) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bf6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b6e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b7e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b9c) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bfc) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c02) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b0a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b0e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ba4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b16) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b30) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b36) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b3a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b4c) */

void FUN_0c5f7ad4(int param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  bVar3 = *(byte *)(param_1 + 0x66);
  *(char *)(param_1 + 0x66) = (char)param_2;
  if (bVar3 == param_2) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x38);
  if (iVar8 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x67) == '\0') {
    FUN_0c5f6a14();
    iVar8 = *(int *)(param_1 + 0x38);
  }
  func_0x0c596248(iVar8,*(undefined4 *)(param_1 + 0x44),0x200007d1);
  bVar3 = *(byte *)(param_1 + 0x66);
  uVar9 = bVar3 & 1;
  if ((bVar3 & 1) == 0) {
    iVar8 = *(int *)(param_1 + 0x3c);
    if (iVar8 != 0) {
      cVar1 = *(char *)(param_1 + 100);
      cVar2 = *(char *)(param_1 + 0x62);
      iStack_28 = func_0x0c596100(iVar8,uVar9,0x5a);
      func_0x0c596670(iVar8,*(undefined4 *)(iStack_28 + 0xc));
      if (cVar1 == '\0') {
        func_0x0c596ca0(iVar8,1);
      }
      else {
        uVar6 = func_0x0c597418(0x3e);
        func_0x0c5966e0(iVar8,uVar6,uVar9);
        FUN_0c90948c(iVar8);
      }
      if (cVar2 != '\0') {
        FUN_0c89d674(iVar8);
      }
    }
  }
  else if (*(int *)(param_1 + 0x3c) != 0) {
    iVar8 = func_0x0c596100(param_1,0x90000,0x5a);
    iStack_28 = iVar8;
    func_0x0c595d58(*(undefined4 *)(param_1 + 0x3c),iVar8,0);
    func_0x0c596ca0(*(undefined4 *)(param_1 + 0x3c),0);
    iVar4 = func_0x0c596100(*(undefined4 *)(param_1 + 0x3c),0,0x5b);
    iStack_28 = iVar4;
    iVar5 = func_0x0c596100(*(undefined4 *)(param_1 + 0x3c),0,0x5c);
    iStack_28 = iVar5;
    func_0x0c596f78(auStack_30,0x2cd03408,iVar8,iVar4,iVar5,*(undefined4 *)(param_1 + 0x44),0);
    uVar6 = func_0x0c5971a8(*(undefined4 *)(param_1 + 0x3c));
    func_0x0c596f78(&iStack_28,uVar6,iVar8,iVar4,iVar5,*(undefined4 *)(param_1 + 0x44),0);
    if (iStack_2c < iStack_24) {
      uVar7 = *(undefined4 *)(param_1 + 0x3c);
      uVar6 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar7,uVar6,0);
    }
    FUN_0c5f68f0(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x44),0x2cc44ce4,
                 *(undefined1 *)(param_1 + 0x62));
  }
  iVar8 = *(int *)(param_1 + 0x40);
  if ((int)((uint)bVar3 << 0x1e) < 0) {
    if (iVar8 == 0) goto LAB_0c5f6d64;
    iVar8 = func_0x0c596490(iVar8,1);
    if (iVar8 == 0) {
      FUN_0c5f68f0(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),0x2cd03408,
                   *(undefined1 *)(param_1 + 99));
      goto LAB_0c5f6d64;
    }
    iVar8 = *(int *)(param_1 + 0x40);
  }
  if ((iVar8 != 0) && (iVar8 = func_0x0c596490(iVar8,1), iVar8 == 0)) {
    uVar6 = *(undefined4 *)(param_1 + 0x40);
    cVar1 = *(char *)(param_1 + 100);
    cVar2 = *(char *)(param_1 + 99);
    iStack_28 = func_0x0c596100(uVar6,0,0x5a);
    func_0x0c596670(uVar6,*(undefined4 *)(iStack_28 + 0xc));
    if (cVar1 == '\0') {
      func_0x0c596ca0(uVar6,1);
    }
    else {
      uVar7 = func_0x0c597418(0x3e);
      func_0x0c5966e0(uVar6,uVar7,0);
      FUN_0c90948c(uVar6);
    }
    if (cVar2 != '\0') {
      FUN_0c89d674(uVar6);
    }
  }
LAB_0c5f6d64:
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x0c597290(*(int *)(param_1 + 0x3c),1,0);
    if (((*(int *)(param_1 + 0x40) != 0) && (*(int *)(param_1 + 0x3c) != 0)) &&
       (iVar8 = func_0x0c596490(*(int *)(param_1 + 0x40),1), iVar8 == 0)) {
      func_0x0c596ac8(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x3c),0xd,0,2);
    }
  }
  func_0x0c5974f0(*(undefined4 *)(param_1 + 0x38));
  func_0x0c5974f0(*(undefined4 *)(param_1 + 0x38));
  iVar8 = func_0x0c596fa0(*(undefined4 *)(param_1 + 0x38));
  iVar8 = iVar8 + *(int *)(param_1 + 0x50) * 2;
  if ((*(byte *)(param_1 + 0x65) - 1 < 2) && (*(int *)(param_1 + 0x34) != 0)) {
    func_0x0c5974f0();
    iVar4 = func_0x0c596fa0(*(undefined4 *)(param_1 + 0x34));
    iVar8 = iVar8 + iVar4 + 2;
  }
  func_0x0c596670(param_1,iVar8);
  func_0x0c5974f0(param_1);
  (*(code *)0x2c3a19)(0);
  return;
}


