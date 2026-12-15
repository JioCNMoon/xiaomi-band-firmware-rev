// peru @ 0xc63f48d  (thumb)

/* WARNING: Possible PIC construction at 0x0c63f806: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63f9be: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63f9cc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c63f9c2) */
/* WARNING: Removing unreachable block (ram,0x0c63f80a) */
/* WARNING: Removing unreachable block (ram,0x0c63f81c) */
/* WARNING: Removing unreachable block (ram,0x0c63f83c) */
/* WARNING: Removing unreachable block (ram,0x0c63f844) */
/* WARNING: Removing unreachable block (ram,0x0c63f9d0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void peru(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  byte bVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_30;
  
  piVar3 = _DAT_0c63f4a8;
  if (*_DAT_0c63f4a8 == 0) {
    return;
  }
  if (*(char *)(*_DAT_0c63f4a8 + 0x2c) == '\0') {
    return;
  }
  puVar4 = (uint *)func_0x0c595db0(param_2);
  if (puVar4 == (uint *)0x0) {
    return;
  }
  iVar11 = *piVar3;
  bVar2 = (byte)((uint)iStack_30 >> 0x18);
  if (*(undefined4 **)(iVar11 + 0x38) == (undefined4 *)0x0) {
    iVar5 = 0;
LAB_0c63f856:
    uVar6 = 0;
    if (*(undefined4 **)(iVar11 + 0x3c) != (undefined4 *)0x0) {
      iVar11 = func_0x0c596428(**(undefined4 **)(iVar11 + 0x3c));
      if (iVar11 < 1) {
        uVar6 = 0;
      }
      else {
        uVar6 = 1;
      }
    }
    func_0x0c63f24c(uVar6);
    uVar17 = puVar4[1];
    uVar18 = puVar4[2];
    uStack_44 = *puVar4;
    uStack_48 = puVar4[8];
    uStack_4c = puVar4[9];
    uStack_50 = puVar4[10];
    uVar6 = func_0x0c595bb0(*(undefined4 *)(*piVar3 + 0x18));
    func_0x0c596248(uVar6,0x120,0x44);
    iStack_30 = (uint)bVar2 << 0x18;
    func_0x0c63f1d8(uVar6,iStack_30,0);
    func_0x0c597238(uVar6,0,0);
    if (iVar5 == 1) {
      uVar10 = 3;
    }
    else {
      uVar10 = 2;
    }
  }
  else {
    iVar5 = func_0x0c596428(**(undefined4 **)(iVar11 + 0x38));
    if (iVar5 < 2) {
      iVar11 = *piVar3;
      goto LAB_0c63f856;
    }
    uVar17 = puVar4[1];
    uVar18 = puVar4[2];
    uStack_44 = *puVar4;
    uStack_48 = puVar4[8];
    uStack_4c = puVar4[9];
    uStack_50 = puVar4[10];
    uVar6 = func_0x0c595bb0(*(undefined4 *)(*piVar3 + 0x18));
    func_0x0c596248(uVar6,0x120,0x44);
    iStack_30 = (uint)bVar2 << 0x18;
    func_0x0c63f1d8(uVar6,iStack_30,0);
    func_0x0c597238(uVar6,0,0);
    uVar10 = 2;
  }
  func_0x0c595fa8(uVar6,uVar10,0);
  func_0x0c597288(uVar6,1,0);
  func_0x0c597760(uVar6,0x444444,0);
  func_0x0c597208(uVar6,0xff,0);
  uVar10 = func_0x0c89d658(uVar6);
  func_0x0c596248(uVar10,0x2b,0x2a);
  func_0x0c595b38(uVar10,2,0);
  func_0x0c597290(uVar10,7,4,0);
  uVar10 = func_0x0c89d658(uVar6);
  func_0x0c596ca0(uVar10,4);
  func_0x0c595b38(uVar10,3,0);
  func_0x0c596670(uVar10,0x2a);
  func_0x0c597290(uVar10,8,0xfffffffc,0);
  iVar11 = func_0x0c597210(uVar6,0);
  iVar7 = func_0x0c597210(uVar6,1);
  if ((iVar11 != 0) && (iVar7 != 0)) {
    func_0x0c5966a0(iVar11,0xffffff,0);
    uVar10 = func_0x0c909348(_DAT_0c63f8d8);
    func_0x0c595d58(iVar11,uVar10,0);
    func_0x0c5966a0(iVar11,0x999999,0);
    func_0x0c5973b8(iVar11,_DAT_0c63f8dc,uStack_48);
    func_0x0c89d674(iVar11);
    func_0x0c5966a0(iVar7,0xf2f2f2,0);
    uVar10 = func_0x0c909348(_DAT_0c63f8d8);
    func_0x0c595d58(iVar7,uVar10,0);
    iVar19 = (int)((longlong)_DAT_0c63f8e0 * (longlong)(int)uVar18 >> 0x22) - ((int)uVar18 >> 0x1f);
    uVar18 = (uStack_44 & 0xfffffff) + (uStack_44 >> 0x1c | (uVar17 & 0xffffff) << 4) +
             (uVar17 >> 0x18) + ((int)uVar17 >> 0x1f & 0xdU);
    uVar12 = uVar18 + (uint)((ulonglong)_DAT_0c63f8e4 * (ulonglong)uVar18 >> 0x23) * -0xf +
             ((int)uVar17 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uStack_44 - uVar12) * (ulonglong)_DAT_0c63f8e8;
    uVar14 = (uint)lVar1;
    iVar11 = _DAT_0c63f8e8 * ((uVar17 - ((int)uVar12 >> 0x1f)) - (uint)(uStack_44 < uVar12)) +
             (uStack_44 - uVar12) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    uVar18 = uVar14 & 3;
    if (iVar11 < 0) {
      uVar18 = (uVar18 - 1 | 0xfffffffc) + 1;
    }
    iVar13 = uVar18 * 0xf + uVar12;
    if (iVar11 < 0) {
      bVar20 = 0xfffffffc < uVar14;
      uVar14 = uVar14 + 3;
      iVar11 = iVar11 + (uint)bVar20;
    }
    uVar15 = uVar14 >> 2 | iVar11 << 0x1e;
    uVar18 = iVar11 >> 2;
    uVar12 = (uVar15 >> 0x1c | (uVar18 & 0xffffff) << 4) + (uVar14 >> 2 & 0xfffffff) +
             (uVar18 >> 0x18) + (iVar11 >> 0x1f & 0xdU);
    uVar14 = uVar12 + (uint)((ulonglong)_DAT_0c63f8e4 * (ulonglong)uVar12 >> 0x23) * -0xf +
             (iVar11 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uVar15 - uVar14) * (ulonglong)_DAT_0c63f8e8;
    uVar12 = (uint)lVar1;
    if ((int)(_DAT_0c63f8e8 * ((uVar18 - ((int)uVar14 >> 0x1f)) - (uint)(uVar15 < uVar14)) +
              (uVar15 - uVar14) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20)) < 0) {
      uVar12 = uVar12 + 3;
    }
    iVar16 = uVar15 + (uVar12 >> 2) * -0x3c;
    iVar11 = func_0x0ca9dcb8(uStack_44,uVar17,0xe10,0);
    if (iVar11 == 0) {
      func_0x0c5973b8(iVar7,_DAT_0c63f8ec,iVar16,iVar13,iVar19);
    }
    else {
      func_0x0c5973b8(iVar7,_DAT_0c63f8f0,iVar11,iVar16,iVar13,iVar19);
    }
    if ((int)uVar17 < (int)(uint)(uStack_44 < 0xe10)) {
      uVar10 = 0x92;
    }
    else {
      uVar10 = 0xc6;
    }
    func_0x0c5964c0(iVar7,uVar10);
    func_0x0c89d674(iVar7);
    uVar10 = func_0x0c596100(iVar7,0,0x5a);
    uVar8 = func_0x0c5971a8(iVar7);
    func_0x0c5971a8(iVar7);
    uVar9 = func_0x0c5974c0();
    func_0x0c596100(iVar7,0,0x5b);
    iVar11 = func_0x0c596ea0(uVar8,uVar9,uVar10);
    if (uStack_48 == uStack_4c) {
      iVar19 = *piVar3;
      if (*(int *)(iVar19 + 0x44) != 0) {
        func_0x0c597748();
        iVar19 = *piVar3;
        *(undefined4 *)(iVar19 + 0x44) = 0;
      }
      if ((iVar5 == 2) && (iVar19 = *(int *)(iVar19 + 0x4c), iVar19 != 0)) goto SUB_0c5964b8;
      uVar10 = func_0x0c5965a8(uVar6);
      func_0x0c5963e8(uVar10,_DAT_0c63f9d4);
      func_0x0c596ac8(uVar10,iVar7,0x14,-0x12 - iVar11,0);
      iVar19 = *piVar3;
      *(undefined4 *)(iVar19 + 0x44) = uVar10;
      *(uint *)(iVar19 + 0x48) = uStack_48;
    }
    if (uStack_48 == uStack_50) {
      iVar19 = *piVar3;
      if (*(int *)(iVar19 + 0x4c) != 0) {
        func_0x0c597748();
        iVar19 = *piVar3;
        *(undefined4 *)(iVar19 + 0x4c) = 0;
      }
      if ((iVar5 == 2) && (iVar19 = *(int *)(iVar19 + 0x44), iVar19 != 0)) goto SUB_0c5964b8;
      uVar10 = func_0x0c5965a8(uVar6);
      func_0x0c5963e8(uVar10,_DAT_0c63f9d8);
      func_0x0c596ac8(uVar10,iVar7,0x14,-0x12 - iVar11,0);
      iVar11 = *piVar3;
      *(undefined4 *)(iVar11 + 0x4c) = uVar10;
      *(uint *)(iVar11 + 0x50) = uStack_48;
    }
    if (iVar5 == 1) {
      iVar11 = *piVar3;
      if (*(int *)(iVar11 + 0x44) != 0) {
        func_0x0c596cf0(*(int *)(iVar11 + 0x44),1);
        iVar11 = *piVar3;
      }
      if (*(int *)(iVar11 + 0x4c) != 0) {
        func_0x0c596cf0(*(int *)(iVar11 + 0x4c),1);
      }
    }
  }
  func_0x0c5960e0(uVar6,0);
  uVar6 = *(undefined4 *)(*piVar3 + 0x24);
  iVar11 = func_0x0c597298(uVar6);
  if (iVar11 == 0) {
    func_0x0c596c78(2,_DAT_0c63f9e4,0x4b,_DAT_0c63f9e0,_DAT_0c63f9dc);
  }
  else {
    iVar11 = func_0x0c596478();
    func_0x0c5973a8(uVar6,iVar11 + -1);
  }
  uVar6 = *(undefined4 *)(*piVar3 + 0x1c);
  iVar11 = func_0x0c597298(uVar6);
  if (iVar11 == 0) {
    func_0x0c596c78(2,_DAT_0c63f9e4,0x4b,_DAT_0c63f9e0,_DAT_0c63f9dc);
  }
  else {
    iVar11 = func_0x0c596478();
    func_0x0c5973a8(uVar6,iVar11 + -1);
  }
  if (iVar5 < 4) {
    return;
  }
  iVar19 = *(int *)(*piVar3 + 0x54);
SUB_0c5964b8:
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964bc)(iVar19,1);
  return;
}


