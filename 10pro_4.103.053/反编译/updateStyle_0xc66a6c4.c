// updateStyle @ 0xc66a6c4  (thumb)

void updateStyle(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  short *psVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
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
  
  if ((puRam20107028 == (undefined4 *)0x0) || (*(char *)(puRam20107028 + 0xc) == '\0')) {
    return;
  }
  iVar8 = func_0x0c596428(param_2);
  puVar10 = puRam20107028;
  uVar5 = *(ushort *)((int)puRam20107028 + 0x31);
  bVar4 = *(byte *)((int)puRam20107028 + 0x33);
  pbVar1 = (byte *)(puRam20107028 + 0xd);
  *(ushort *)((int)puRam20107028 + 0x33) = uVar5;
  if (iVar8 == 1) {
    if (((uint)bVar4 == (uVar5 & 1)) && ((uint)*pbVar1 != ((uint)uVar5 << 0x17) >> 0x1f)) {
      return;
    }
    iVar8 = FUN_0c895d3c(*puVar10);
    if (iVar8 == 0) {
      iVar8 = 0;
    }
    else if (iVar8 == puRam20107028[4]) {
      iVar8 = 1;
    }
    else if (iVar8 == puRam20107028[5]) {
      iVar8 = 2;
    }
    else if (iVar8 == puRam20107028[6]) {
      iVar8 = 3;
    }
    else {
      iVar8 = (uint)(puRam20107028[2] == iVar8) << 2;
    }
    FUN_0c895248(*puRam20107028);
  }
  else if (iVar8 == 2) {
    FUN_0c895248(*puVar10);
    iVar8 = 0;
  }
  else {
    if (iVar8 != 4) {
      return;
    }
    FUN_0c895248(*puVar10);
    iVar8 = 1;
  }
  if (puRam20107028 == (undefined4 *)0x0) {
    return;
  }
  if (puRam20107028[0xb] == 0) {
    return;
  }
  piVar12 = (int *)puRam20107028[0xe];
  cVar3 = *(char *)((int)puRam20107028 + 0x31);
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
  FUN_0c667f08(auStack_1b0,*puRam20107028);
  FUN_0c669ce8(auStack_160,*puRam20107028);
  FUN_0c667880(auStack_110,*puRam20107028);
  FUN_0c6689a8(auStack_c0,*puRam20107028);
  FUN_0c669180(auStack_70,*puRam20107028);
  puVar10 = puRam20107028;
  uVar7 = FUN_0c894748(*puRam20107028,auStack_1b0);
  puVar10[3] = uVar7;
  puVar10 = puRam20107028;
  if (iVar14 < 1) {
    puRam20107028[4] = 0;
    puVar10[5] = 0;
    if (iVar13 != 0) goto LAB_0c66a2fa;
LAB_0c66a3c8:
    piVar12 = (int *)puVar10[0xf];
    if (((piVar12 != (int *)0x0) && (iVar13 = *piVar12, iVar13 - 1U < 0x1e)) && (piVar12[1] != 0)) {
      iVar14 = iVar13;
      if (iVar13 < 7) {
        iVar14 = 7;
      }
      iVar14 = iVar14 + -7;
      if (iVar14 < iVar13) {
        iVar9 = iVar14 * 0x2c + piVar12[1];
        do {
          psVar2 = (short *)(iVar9 + 10);
          iVar14 = iVar14 + 1;
          iVar9 = iVar9 + 0x2c;
          if (*psVar2 != 0) goto LAB_0c66a302;
        } while (iVar13 != iVar14);
      }
    }
LAB_0c66a3fa:
    puVar10[6] = 0;
  }
  else {
    if (iVar13 == 0) {
      puRam20107028[4] = 0;
      puVar10[5] = 0;
      goto LAB_0c66a3c8;
    }
    if (*(int *)(iVar13 + 0x14) != 0) {
      uVar7 = FUN_0c894748(*puRam20107028,auStack_160);
      puVar10[4] = uVar7;
      puVar10 = puRam20107028;
      if (cVar3 == '\0') {
        puRam20107028[5] = 0;
        goto LAB_0c66a2fa;
      }
      uVar7 = FUN_0c894748(*puRam20107028,auStack_110);
      puVar10[5] = uVar7;
      puVar10 = puRam20107028;
      if (*(int *)(iVar13 + 0x14) != 0) goto LAB_0c66a302;
      if (puRam20107028 != (undefined4 *)0x0) goto LAB_0c66a3c8;
      goto LAB_0c66a3fa;
    }
    puRam20107028[4] = 0;
    puVar10[5] = 0;
LAB_0c66a2fa:
    if (*(int *)(iVar13 + 0x14) == 0) goto LAB_0c66a3c8;
LAB_0c66a302:
    uVar7 = FUN_0c894748(*puVar10,auStack_c0);
    puVar10[6] = uVar7;
    puVar10 = puRam20107028;
  }
  uVar7 = FUN_0c894748(*puVar10,auStack_70);
  puVar6 = puRam20107028;
  puVar10[2] = uVar7;
  if (iVar8 == 1) {
    iVar8 = puVar6[4];
joined_r0x0c66a43c:
    if (iVar8 != 0) goto LAB_0c66a336;
  }
  else {
    if (iVar8 == 2) {
      iVar8 = puVar6[5];
      goto joined_r0x0c66a43c;
    }
    if (iVar8 == 3) {
      iVar8 = puVar6[6];
      goto joined_r0x0c66a43c;
    }
    if (iVar8 == 4) {
      iVar8 = puVar6[2];
      goto joined_r0x0c66a43c;
    }
  }
  iVar8 = puVar6[3];
LAB_0c66a336:
  iVar13 = FUN_0c895cfc(*puVar6,iVar8);
  if (iVar13 < 0) {
    FUN_0c894cf0(*puRam20107028);
  }
  else {
    FUN_0c894fec();
  }
  FUN_0c895348(*puRam20107028);
  uVar11 = *puRam20107028;
  uVar7 = FUN_0c899f14(uVar11);
  iVar13 = FUN_0c895424(uVar11);
  if (iVar13 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5a980,0x2cc57734,0x2cdcc3b4);
  }
  else {
    FUN_0c885c28(iVar13,uVar7);
    FUN_0c885e8c(iVar13,1);
    FUN_0c88626c(iVar13,5);
    FUN_0c886028(iVar13,0);
    FUN_0c886488(iVar13,1);
    func_0x0c597290(iVar13,8,0xfffffffc,0);
  }
  uVar7 = *puRam20107028;
  puRam20107028[7] = iVar8;
  func_0x0c595e50(uVar7,0xc66a131,0);
  return;
}


