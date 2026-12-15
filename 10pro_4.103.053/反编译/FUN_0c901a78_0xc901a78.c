// FUN_0c901a78 @ 0xc901a78  (thumb)

void FUN_0c901a78(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  int iVar12;
  uint uVar13;
  undefined2 uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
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
  
  FUN_0ca4ef40(6,0,0x2ccd7594,0x2cc843f0,0x2ce057d8);
  func_0x0c596e18(abStack_5b0,0,0x40);
  iVar2 = FUN_0c901640(0x2ccd754c);
  if (iVar2 == 0) {
    uVar11 = 0;
    iStack_5b4 = 0;
  }
  else {
    iVar3 = FUN_0c1ff7bc();
    if (iVar3 < 1) {
      uVar11 = 0;
      iStack_5b4 = 0;
    }
    else {
      iVar12 = 0;
      iStack_5b4 = 0;
      do {
        while( true ) {
          iVar4 = FUN_0c1ff7dc(iVar2,iVar12);
          if (iVar4 == 0) {
            uVar11 = (undefined2)iStack_5b4;
            goto LAB_0c901b56;
          }
          iVar5 = FUN_0c1ff808(iVar4,0x2cbd5034);
          if ((iVar5 == 0) || (iVar6 = FUN_0c200298(), iVar6 == 0)) break;
          bVar9 = *(byte *)(iVar5 + 0x18);
          if (bVar9 != 6) goto LAB_0c901afc;
          iVar12 = iVar12 + 1;
          iVar4 = iStack_5b4;
          if (iVar3 == iVar12) {
LAB_0c901af2:
            uVar11 = (undefined2)iVar4;
            iStack_5b4 = iVar4;
            goto LAB_0c901b56;
          }
        }
        bVar9 = 0;
LAB_0c901afc:
        abStack_5b0[iStack_5b4 * 8] = bVar9;
        iVar4 = FUN_0c1ff808(iVar4,0x2cc3c42c);
        if ((iVar4 == 0) || (iVar5 = FUN_0c200298(), iVar5 == 0)) {
          bVar9 = 0;
        }
        else {
          bVar9 = *(byte *)(iVar4 + 0x18);
        }
        abStack_5b0[iStack_5b4 * 8 + 1] = bVar9;
        iVar12 = iVar12 + 1;
        uVar8 = 0xf8c0;
        if ((abStack_5b0[iStack_5b4 * 8] & 0xfd) != 1) {
          uVar8 = 0x17c0;
        }
        abStack_5b0[iStack_5b4 * 8 + 2] = 1;
        iVar4 = iStack_5b4 + 1;
        auStack_5ac[iStack_5b4 * 2] = uVar8;
        if (iVar3 == iVar12) goto LAB_0c901af2;
        iStack_5b4 = iVar4;
      } while (iVar4 != 8);
      uVar11 = 8;
    }
LAB_0c901b56:
    FUN_0c1feff0(iVar2);
  }
  func_0x0c596e18(auStack_410,0,1000);
  iVar2 = FUN_0c901640(0x2ccd7570);
  if (iVar2 == 0) {
    uVar17 = 0;
    uVar14 = 0;
  }
  else {
    uVar7 = FUN_0c1ff7bc();
    if ((int)uVar7 < 1) {
      uVar17 = 0;
      uVar7 = uVar17;
    }
    else {
      uVar13 = 0;
      puVar15 = auStack_410;
      do {
        iVar3 = FUN_0c1ff7dc(iVar2,uVar13);
        uVar17 = uVar13;
        if (iVar3 == 0) {
LAB_0c901c26:
          uVar7 = uVar17 & 0xffff;
          goto LAB_0c901c2a;
        }
        iVar12 = FUN_0c1ff808(iVar3,0x2cc3c42c);
        if ((iVar12 == 0) || (iVar4 = FUN_0c200298(), iVar4 == 0)) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(undefined1 *)(iVar12 + 0x18);
        }
        *puVar15 = uVar10;
        iVar12 = FUN_0c1ff808(iVar3,0x2ccceadc);
        if (((iVar12 != 0) && (iVar4 = FUN_0c2002b4(), iVar4 != 0)) &&
           (*(int *)(iVar12 + 0x10) != 0)) {
          uVar8 = FUN_0ca4e878();
          *(undefined4 *)(puVar15 + 4) = uVar8;
        }
        iVar12 = FUN_0c1ff808(iVar3,0x2ccd75ac);
        if ((iVar12 != 0) && (iVar12 = FUN_0c200248(), iVar12 != 0)) {
          iVar12 = 1;
        }
        puVar15[0x10] = (char)iVar12;
        iVar3 = FUN_0c1ff808(iVar3,0x2cbd5034);
        if ((iVar3 == 0) || (iVar12 = FUN_0c200298(), iVar12 == 0)) {
          puVar15[0x11] = 0;
        }
        else {
          puVar15[0x11] = *(undefined1 *)(iVar3 + 0x18);
        }
        uVar17 = uVar13 + 1;
        if (uVar7 == uVar17) goto LAB_0c901c26;
        uVar13 = uVar13 + 1;
        puVar15 = puVar15 + 0x14;
      } while (uVar13 != 0x32);
      uVar17 = uVar13;
      uVar7 = 0x32;
    }
LAB_0c901c2a:
    uVar14 = (undefined2)uVar7;
    FUN_0c1feff0(iVar2);
  }
  func_0x0c596e18(auStack_5ac + 0xf,0,0x160);
  pbStack_55c = abStack_5b0;
  puStack_554 = auStack_410;
  uStack_568 = 0x26;
  uStack_558 = 0x32;
  uStack_550 = 0x201;
  auStack_5ac[0xf] = 0x42e02;
  uStack_560 = uVar11;
  uStack_556 = uVar14;
  iVar2 = FUN_0c8ee6ac(auStack_5ac + 0xf,0);
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2ccd75b8,0x2cc843f0,0x2ce057d8);
  }
  if (uVar17 != 0) {
    puVar15 = auStack_410;
    puVar16 = puVar15 + uVar17 * 0x14;
    do {
      puVar1 = (undefined4 *)(puVar15 + 4);
      puVar15 = puVar15 + 0x14;
      FUN_0ca57f88(*puVar1);
    } while (puVar15 != puVar16);
  }
  FUN_0ca4ef40(6,0,0x2ccd75dc,0x2cc843f0,0x2ce057d8,iStack_5b4,uVar17);
  return;
}


