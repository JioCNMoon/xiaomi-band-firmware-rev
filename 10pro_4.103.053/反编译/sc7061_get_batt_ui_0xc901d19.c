// sc7061_get_batt_ui @ 0xc901d19  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sc7061_get_batt_ui(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte bVar9;
  undefined1 uVar10;
  char *pcVar11;
  undefined2 uVar12;
  int iVar13;
  undefined2 uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  int iStack_5b4;
  byte abStack_5b0 [4];
  undefined4 auStack_5ac [17];
  undefined2 uStack_568;
  undefined2 uStack_560;
  byte *pbStack_55c;
  undefined1 uStack_558;
  undefined2 uStack_556;
  undefined1 *puStack_554;
  undefined2 uStack_550;
  undefined1 auStack_410 [1004];
  
  if ((param_1 == 0) || (pcVar11 = *(char **)(param_1 + 0x114), pcVar11 == (char *)0x0)) {
    func_0x0ca4ef40(3,0,_DAT_0c901d58,_DAT_0c901d54);
    return;
  }
  if ((*pcVar11 != '\x02') || (pcVar11[1] != '.')) {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c901cf0,_DAT_0c901cec,_DAT_0c901ce8);
  func_0x0c596e18(abStack_5b0,0,0x40);
  iVar3 = func_0x0c901640(_DAT_0c901cf4);
  if (iVar3 == 0) {
    uVar12 = 0;
    iStack_5b4 = 0;
  }
  else {
    iVar4 = func_0x0c1ff7bc();
    uVar2 = _DAT_0c901d08;
    if (iVar4 < 1) {
      uVar12 = 0;
      iStack_5b4 = 0;
    }
    else {
      iVar13 = 0;
      iStack_5b4 = 0;
      do {
        while( true ) {
          iVar5 = func_0x0c1ff7dc(iVar3,iVar13);
          if (iVar5 == 0) {
            uVar12 = (undefined2)iStack_5b4;
            goto LAB_0c901b56;
          }
          iVar6 = func_0x0c1ff808(iVar5,uVar2);
          if ((iVar6 == 0) || (iVar7 = func_0x0c200298(), iVar7 == 0)) break;
          bVar9 = *(byte *)(iVar6 + 0x18);
          if (bVar9 != 6) goto LAB_0c901afc;
          iVar13 = iVar13 + 1;
          iVar5 = iStack_5b4;
          if (iVar4 == iVar13) {
LAB_0c901af2:
            uVar12 = (undefined2)iVar5;
            iStack_5b4 = iVar5;
            goto LAB_0c901b56;
          }
        }
        bVar9 = 0;
LAB_0c901afc:
        abStack_5b0[iStack_5b4 * 8] = bVar9;
        iVar5 = func_0x0c1ff808(iVar5,_DAT_0c901cf8);
        if ((iVar5 == 0) || (iVar6 = func_0x0c200298(), iVar6 == 0)) {
          bVar9 = 0;
        }
        else {
          bVar9 = *(byte *)(iVar5 + 0x18);
        }
        abStack_5b0[iStack_5b4 * 8 + 1] = bVar9;
        iVar13 = iVar13 + 1;
        uVar8 = 0xf8c0;
        if ((abStack_5b0[iStack_5b4 * 8] & 0xfd) != 1) {
          uVar8 = 0x17c0;
        }
        abStack_5b0[iStack_5b4 * 8 + 2] = 1;
        iVar5 = iStack_5b4 + 1;
        auStack_5ac[iStack_5b4 * 2] = uVar8;
        if (iVar4 == iVar13) goto LAB_0c901af2;
        iStack_5b4 = iVar5;
      } while (iVar5 != 8);
      uVar12 = 8;
    }
LAB_0c901b56:
    func_0x0c1feff0(iVar3);
  }
  func_0x0c596e18(auStack_410,0,1000);
  iVar3 = func_0x0c901640(_DAT_0c901cfc);
  if (iVar3 == 0) {
    iVar4 = 0;
    uVar14 = 0;
  }
  else {
    iVar13 = func_0x0c1ff7bc();
    uVar2 = _DAT_0c901cf8;
    if (iVar13 < 1) {
      uVar14 = 0;
      iVar4 = 0;
    }
    else {
      iVar5 = 0;
      puVar15 = auStack_410;
      do {
        iVar6 = func_0x0c1ff7dc(iVar3,iVar5);
        iVar4 = iVar5;
        if (iVar6 == 0) {
LAB_0c901c26:
          uVar14 = (undefined2)iVar4;
          goto LAB_0c901c2a;
        }
        iVar4 = func_0x0c1ff808(iVar6,uVar2);
        if ((iVar4 == 0) || (iVar7 = func_0x0c200298(), iVar7 == 0)) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(undefined1 *)(iVar4 + 0x18);
        }
        *puVar15 = uVar10;
        iVar4 = func_0x0c1ff808(iVar6,_DAT_0c901d00);
        if (((iVar4 != 0) && (iVar7 = func_0x0c2002b4(), iVar7 != 0)) &&
           (*(int *)(iVar4 + 0x10) != 0)) {
          uVar8 = func_0x0ca4e878();
          *(undefined4 *)(puVar15 + 4) = uVar8;
        }
        iVar4 = func_0x0c1ff808(iVar6,_DAT_0c901d04);
        uVar10 = 0;
        if (iVar4 != 0) {
          iVar4 = func_0x0c200248();
          uVar10 = 0;
          if (iVar4 != 0) {
            uVar10 = 1;
          }
        }
        puVar15[0x10] = uVar10;
        iVar4 = func_0x0c1ff808(iVar6,_DAT_0c901d08);
        if ((iVar4 == 0) || (iVar6 = func_0x0c200298(), iVar6 == 0)) {
          puVar15[0x11] = 0;
        }
        else {
          puVar15[0x11] = *(undefined1 *)(iVar4 + 0x18);
        }
        iVar4 = iVar5 + 1;
        if (iVar13 == iVar4) goto LAB_0c901c26;
        iVar5 = iVar5 + 1;
        puVar15 = puVar15 + 0x14;
      } while (iVar5 != 0x32);
      uVar14 = 0x32;
      iVar4 = iVar5;
    }
LAB_0c901c2a:
    func_0x0c1feff0(iVar3);
  }
  func_0x0c596e18(auStack_5ac + 0xf,0,0x160);
  pbStack_55c = abStack_5b0;
  puStack_554 = auStack_410;
  uStack_568 = 0x26;
  uStack_558 = 0x32;
  uStack_550 = 0x201;
  auStack_5ac[0xf] = _DAT_0c901d0c;
  uStack_560 = uVar12;
  uStack_556 = uVar14;
  iVar3 = func_0x0c8ee6ac(auStack_5ac + 0xf,0);
  if (iVar3 < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c901d14,_DAT_0c901cec,_DAT_0c901ce8);
  }
  if (iVar4 != 0) {
    puVar15 = auStack_410;
    puVar16 = puVar15 + iVar4 * 0x14;
    do {
      puVar1 = (undefined4 *)(puVar15 + 4);
      puVar15 = puVar15 + 0x14;
      func_0x0ca57f88(*puVar1);
    } while (puVar15 != puVar16);
  }
  func_0x0ca4ef40(6,0,_DAT_0c901d10,_DAT_0c901cec,_DAT_0c901ce8,iStack_5b4,iVar4);
  return;
}


