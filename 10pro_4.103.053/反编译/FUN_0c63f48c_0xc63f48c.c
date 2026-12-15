// FUN_0c63f48c @ 0xc63f48c  (thumb)

/* WARNING: Possible PIC construction at 0x0c63f806: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63f9be: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63f9cc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c63f9c2) */
/* WARNING: Removing unreachable block (ram,0x0c63f80a) */
/* WARNING: Removing unreachable block (ram,0x0c63f81c) */
/* WARNING: Removing unreachable block (ram,0x0c63f83c) */
/* WARNING: Removing unreachable block (ram,0x0c63f844) */
/* WARNING: Removing unreachable block (ram,0x0c63f9d0) */

void FUN_0c63f48c(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_30;
  
  if (iRam201067c0 == 0) {
    return;
  }
  if (*(char *)(iRam201067c0 + 0x2c) == '\0') {
    return;
  }
  puVar2 = (uint *)func_0x0c595db0(param_2);
  if (puVar2 == (uint *)0x0) {
    return;
  }
  if (*(undefined4 **)(iRam201067c0 + 0x38) == (undefined4 *)0x0) {
    iVar3 = 0;
LAB_0c63f856:
    puVar10 = *(undefined4 **)(iRam201067c0 + 0x3c);
    if (puVar10 != (undefined4 *)0x0) {
      iVar5 = func_0x0c596428(*puVar10);
      if (iVar5 < 1) {
        puVar10 = (undefined4 *)0x0;
      }
      else {
        puVar10 = (undefined4 *)0x1;
      }
    }
    FUN_0c63f24c(puVar10);
    uVar17 = puVar2[1];
    uVar18 = puVar2[2];
    uStack_44 = *puVar2;
    uStack_48 = puVar2[8];
    uStack_4c = puVar2[9];
    uStack_50 = puVar2[10];
    uVar4 = func_0x0c595bb0(*(undefined4 *)(iRam201067c0 + 0x18));
    func_0x0c596248(uVar4,0x120,0x44);
    uStack_30 = uStack_30 & 0xff000000;
    FUN_0c63f1d8(uVar4,uStack_30,0);
    func_0x0c597238(uVar4,0,0);
    if (iVar3 == 1) {
      uVar11 = 3;
    }
    else {
      uVar11 = 2;
    }
  }
  else {
    iVar3 = func_0x0c596428(**(undefined4 **)(iRam201067c0 + 0x38));
    if (iVar3 < 2) goto LAB_0c63f856;
    uVar17 = puVar2[1];
    uVar18 = puVar2[2];
    uStack_44 = *puVar2;
    uStack_48 = puVar2[8];
    uStack_4c = puVar2[9];
    uStack_50 = puVar2[10];
    uVar4 = func_0x0c595bb0(*(undefined4 *)(iRam201067c0 + 0x18));
    func_0x0c596248(uVar4,0x120,0x44);
    uStack_30 = uStack_30 & 0xff000000;
    FUN_0c63f1d8(uVar4,uStack_30,0);
    func_0x0c597238(uVar4,0,0);
    uVar11 = 2;
  }
  func_0x0c595fa8(uVar4,uVar11,0);
  func_0x0c597288(uVar4,1,0);
  func_0x0c597760(uVar4,0x444444,0);
  func_0x0c597208(uVar4,0xff,0);
  uVar11 = FUN_0c89d658(uVar4);
  func_0x0c596248(uVar11,0x2b,0x2a);
  func_0x0c595b38(uVar11,2,0);
  func_0x0c597290(uVar11,7,4,0);
  uVar11 = FUN_0c89d658(uVar4);
  func_0x0c596ca0(uVar11,4);
  func_0x0c595b38(uVar11,3,0);
  func_0x0c596670(uVar11,0x2a);
  func_0x0c597290(uVar11,8,0xfffffffc,0);
  iVar5 = func_0x0c597210(uVar4,0);
  iVar6 = func_0x0c597210(uVar4,1);
  if ((iVar5 != 0) && (iVar6 != 0)) {
    func_0x0c5966a0(iVar5,0xffffff,0);
    uVar11 = FUN_0c909348(0x2011a3e8);
    func_0x0c595d58(iVar5,uVar11,0);
    func_0x0c5966a0(iVar5,0x999999,0);
    func_0x0c5973b8(iVar5,0x2cc51f68,uStack_48);
    FUN_0c89d674(iVar5);
    func_0x0c5966a0(iVar6,0xf2f2f2,0);
    uVar11 = FUN_0c909348(0x2011a3e8);
    func_0x0c595d58(iVar6,uVar11,0);
    uVar12 = ((uStack_44 & 0xfffffff) + (uStack_44 >> 0x1c | (uVar17 & 0xffffff) << 4) +
              (uVar17 >> 0x18) + ((int)uVar17 >> 0x1f & 0xdU)) % 0xf +
             ((int)uVar17 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uStack_44 - uVar12) * 0xeeeeeeef;
    uVar14 = (uint)lVar1;
    iVar5 = ((uVar17 - ((int)uVar12 >> 0x1f)) - (uint)(uStack_44 < uVar12)) * -0x11111111 +
            (uStack_44 - uVar12) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    uVar7 = uVar14 & 3;
    if (iVar5 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    iVar13 = uVar7 * 0xf + uVar12;
    if (iVar5 < 0) {
      bVar19 = 0xfffffffc < uVar14;
      uVar14 = uVar14 + 3;
      iVar5 = iVar5 + (uint)bVar19;
    }
    uVar15 = uVar14 >> 2 | iVar5 << 0x1e;
    uVar7 = iVar5 >> 2;
    uVar14 = ((uVar15 >> 0x1c | (uVar7 & 0xffffff) << 4) + (uVar14 >> 2 & 0xfffffff) +
              (uVar7 >> 0x18) + (iVar5 >> 0x1f & 0xdU)) % 0xf + (iVar5 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uVar15 - uVar14) * 0xeeeeeeef;
    uVar12 = (uint)lVar1;
    if ((int)(((uVar7 - ((int)uVar14 >> 0x1f)) - (uint)(uVar15 < uVar14)) * -0x11111111 +
              (uVar15 - uVar14) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20)) < 0) {
      uVar12 = uVar12 + 3;
    }
    iVar16 = uVar15 + (uVar12 >> 2) * -0x3c;
    iVar5 = FUN_0ca9dcb8(uStack_44,uVar17,0xe10,0);
    if (iVar5 == 0) {
      func_0x0c5973b8(iVar6,0x2cc51f5c,iVar16,iVar13,(int)uVar18 / 10);
    }
    else {
      func_0x0c5973b8(iVar6,0x2cc51f70,iVar5,iVar16,iVar13,(int)uVar18 / 10);
    }
    if ((int)uVar17 < (int)(uint)(uStack_44 < 0xe10)) {
      uVar11 = 0x92;
    }
    else {
      uVar11 = 0xc6;
    }
    func_0x0c5964c0(iVar6,uVar11);
    FUN_0c89d674(iVar6);
    uVar11 = func_0x0c596100(iVar6,0,0x5a);
    uVar8 = func_0x0c5971a8(iVar6);
    func_0x0c5971a8(iVar6);
    uVar9 = func_0x0c5974c0();
    func_0x0c596100(iVar6,0,0x5b);
    iVar5 = func_0x0c596ea0(uVar8,uVar9,uVar11);
    if (uStack_48 == uStack_4c) {
      iVar13 = iRam201067c0;
      if (*(int *)(iRam201067c0 + 0x44) != 0) {
        func_0x0c597748();
        iVar13 = iRam201067c0;
        *(undefined4 *)(iRam201067c0 + 0x44) = 0;
      }
      if ((iVar3 == 2) && (iVar13 = *(int *)(iVar13 + 0x4c), iVar13 != 0)) goto SUB_0c5964b8;
      uVar11 = func_0x0c5965a8(uVar4);
      func_0x0c5963e8(uVar11,0x2cc52108);
      func_0x0c596ac8(uVar11,iVar6,0x14,-0x12 - iVar5,0);
      iVar13 = iRam201067c0;
      *(undefined4 *)(iRam201067c0 + 0x44) = uVar11;
      *(uint *)(iVar13 + 0x48) = uStack_48;
    }
    if (uStack_48 == uStack_50) {
      iVar13 = iRam201067c0;
      if (*(int *)(iRam201067c0 + 0x4c) != 0) {
        func_0x0c597748();
        iVar13 = iRam201067c0;
        *(undefined4 *)(iRam201067c0 + 0x4c) = 0;
      }
      if ((iVar3 == 2) && (iVar13 = *(int *)(iVar13 + 0x44), iVar13 != 0)) goto SUB_0c5964b8;
      uVar11 = func_0x0c5965a8(uVar4);
      func_0x0c5963e8(uVar11,0x2cc5213c);
      func_0x0c596ac8(uVar11,iVar6,0x14,-0x12 - iVar5,0);
      iVar5 = iRam201067c0;
      *(undefined4 *)(iRam201067c0 + 0x4c) = uVar11;
      *(uint *)(iVar5 + 0x50) = uStack_48;
    }
    if (iVar3 == 1) {
      if (*(int *)(iRam201067c0 + 0x44) != 0) {
        func_0x0c596cf0(*(int *)(iRam201067c0 + 0x44),1);
      }
      if (*(int *)(iRam201067c0 + 0x4c) != 0) {
        func_0x0c596cf0(*(int *)(iRam201067c0 + 0x4c),1);
      }
    }
  }
  func_0x0c5960e0(uVar4,0);
  uVar4 = *(undefined4 *)(iRam201067c0 + 0x24);
  iVar5 = func_0x0c597298(uVar4);
  if (iVar5 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdc9744,0x2cbda5e4);
  }
  else {
    iVar5 = func_0x0c596478();
    func_0x0c5973a8(uVar4,iVar5 + -1);
  }
  uVar4 = *(undefined4 *)(iRam201067c0 + 0x1c);
  iVar5 = func_0x0c597298(uVar4);
  if (iVar5 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdc9744,0x2cbda5e4);
  }
  else {
    iVar5 = func_0x0c596478();
    func_0x0c5973a8(uVar4,iVar5 + -1);
  }
  if (iVar3 < 4) {
    return;
  }
  iVar13 = *(int *)(iRam201067c0 + 0x54);
SUB_0c5964b8:
  (*(code *)0x1c029345)(iVar13,1);
  return;
}


