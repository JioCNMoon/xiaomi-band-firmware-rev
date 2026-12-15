// updateStyle @ 0xc66a6c5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void updateStyle(undefined4 param_1,undefined4 param_2)

{
  short *psVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_1b0 [80];
  undefined1 auStack_160 [80];
  undefined1 auStack_110 [80];
  undefined1 auStack_c0 [80];
  undefined1 auStack_70 [88];
  
  piVar12 = _DAT_0c66a76c;
  if ((*_DAT_0c66a76c == 0) || (*(char *)(*_DAT_0c66a76c + 0x30) == '\0')) {
    return;
  }
  iVar6 = func_0x0c596428(param_2);
  puVar10 = (undefined4 *)*piVar12;
  uVar4 = *(ushort *)((int)puVar10 + 0x31);
  bVar3 = *(byte *)((int)puVar10 + 0x33);
  *(ushort *)((int)puVar10 + 0x33) = uVar4;
  if (iVar6 == 1) {
    if (((uint)bVar3 == (uVar4 & 1)) &&
       ((uint)*(byte *)(puVar10 + 0xd) != -((int)((uint)uVar4 << 0x17) >> 0x1f))) {
      return;
    }
    iVar6 = func_0x0c895d3c(*puVar10);
    if (iVar6 == 0) {
      puVar10 = (undefined4 *)*piVar12;
      iVar6 = 0;
    }
    else {
      puVar10 = (undefined4 *)*piVar12;
      if (iVar6 == puVar10[4]) {
        iVar6 = 1;
      }
      else if (iVar6 == puVar10[5]) {
        iVar6 = 2;
      }
      else if (iVar6 == puVar10[6]) {
        iVar6 = 3;
      }
      else {
        iVar6 = (uint)(puVar10[2] == iVar6) << 2;
      }
    }
    func_0x0c895248(*puVar10);
  }
  else if (iVar6 == 2) {
    func_0x0c895248(*puVar10);
    iVar6 = 0;
  }
  else {
    if (iVar6 != 4) {
      return;
    }
    func_0x0c895248(*puVar10);
    iVar6 = 1;
  }
  puVar10 = _DAT_0c66a47c;
  puVar8 = (undefined4 *)*_DAT_0c66a47c;
  if (puVar8 == (undefined4 *)0x0) {
    return;
  }
  if (puVar8[0xb] == 0) {
    return;
  }
  piVar12 = (int *)puVar8[0xe];
  cVar2 = *(char *)((int)puVar8 + 0x31);
  if (piVar12 == (int *)0x0) {
    iVar13 = 0;
    iVar14 = 0;
  }
  else {
    iVar14 = *piVar12;
    if (iVar14 < 1) {
      iVar13 = 0;
    }
    else {
      iVar13 = piVar12[1];
    }
  }
  func_0x0c667f08(auStack_1b0,*puVar8);
  func_0x0c669ce8(auStack_160,*(undefined4 *)*puVar10);
  func_0x0c667880(auStack_110,*(undefined4 *)*puVar10);
  func_0x0c6689a8(auStack_c0,*(undefined4 *)*puVar10);
  func_0x0c669180(auStack_70,*(undefined4 *)*puVar10);
  puVar8 = (undefined4 *)*puVar10;
  uVar5 = func_0x0c894748(*puVar8,auStack_1b0);
  puVar8[3] = uVar5;
  puVar8 = (undefined4 *)*puVar10;
  if (iVar14 < 1) {
    puVar8[4] = 0;
    puVar8[5] = 0;
    if (iVar13 != 0) goto LAB_0c66a2fa;
LAB_0c66a3c8:
    piVar12 = (int *)puVar8[0xf];
    if (((piVar12 != (int *)0x0) && (iVar13 = *piVar12, iVar13 - 1U < 0x1e)) && (piVar12[1] != 0)) {
      iVar14 = iVar13;
      if (iVar13 < 7) {
        iVar14 = 7;
      }
      iVar14 = iVar14 + -7;
      if (iVar14 < iVar13) {
        iVar7 = iVar14 * 0x2c + piVar12[1];
        do {
          psVar1 = (short *)(iVar7 + 10);
          iVar14 = iVar14 + 1;
          iVar7 = iVar7 + 0x2c;
          if (*psVar1 != 0) goto LAB_0c66a302;
        } while (iVar13 != iVar14);
      }
    }
LAB_0c66a3fa:
    puVar8[6] = 0;
  }
  else {
    if (iVar13 == 0) {
      puVar8[4] = 0;
      puVar8[5] = 0;
      goto LAB_0c66a3c8;
    }
    if (*(int *)(iVar13 + 0x14) != 0) {
      uVar5 = func_0x0c894748(*puVar8,auStack_160);
      puVar8[4] = uVar5;
      if (cVar2 == '\0') {
        puVar8 = (undefined4 *)*puVar10;
        puVar8[5] = 0;
        goto LAB_0c66a2fa;
      }
      puVar8 = (undefined4 *)*puVar10;
      uVar5 = func_0x0c894748(*puVar8,auStack_110);
      puVar8[5] = uVar5;
      puVar8 = (undefined4 *)*puVar10;
      if (*(int *)(iVar13 + 0x14) != 0) goto LAB_0c66a302;
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c66a3c8;
      goto LAB_0c66a3fa;
    }
    puVar8[4] = 0;
    puVar8[5] = 0;
LAB_0c66a2fa:
    if (*(int *)(iVar13 + 0x14) == 0) goto LAB_0c66a3c8;
LAB_0c66a302:
    uVar5 = func_0x0c894748(*puVar8,auStack_c0);
    puVar8[6] = uVar5;
    puVar8 = (undefined4 *)*puVar10;
  }
  uVar5 = func_0x0c894748(*puVar8,auStack_70);
  puVar9 = (undefined4 *)*puVar10;
  puVar8[2] = uVar5;
  if (iVar6 == 1) {
    iVar6 = puVar9[4];
joined_r0x0c66a43c:
    if (iVar6 != 0) goto LAB_0c66a336;
  }
  else {
    if (iVar6 == 2) {
      iVar6 = puVar9[5];
      goto joined_r0x0c66a43c;
    }
    if (iVar6 == 3) {
      iVar6 = puVar9[6];
      goto joined_r0x0c66a43c;
    }
    if (iVar6 == 4) {
      iVar6 = puVar9[2];
      goto joined_r0x0c66a43c;
    }
  }
  iVar6 = puVar9[3];
LAB_0c66a336:
  iVar13 = func_0x0c895cfc(*puVar9,iVar6);
  if (iVar13 < 0) {
    func_0x0c894cf0(*(undefined4 *)*puVar10);
  }
  else {
    func_0x0c894fec();
  }
  func_0x0c895348(*(undefined4 *)*puVar10);
  uVar11 = *(undefined4 *)*puVar10;
  uVar5 = func_0x0c899f14(uVar11);
  iVar13 = func_0x0c895424(uVar11);
  if (iVar13 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c66a48c,_DAT_0c66a488,_DAT_0c66a484);
  }
  else {
    func_0x0c885c28(iVar13,uVar5);
    func_0x0c885e8c(iVar13,1);
    func_0x0c88626c(iVar13,5);
    func_0x0c886028(iVar13,0);
    func_0x0c886488(iVar13,1);
    func_0x0c597290(iVar13,8,0xfffffffc,0);
  }
  uVar5 = _DAT_0c66a480;
  puVar10 = (undefined4 *)*puVar10;
  puVar10[7] = iVar6;
  func_0x0c595e50(*puVar10,uVar5,0);
  return;
}


