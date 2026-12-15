// FUN_0c66a25c @ 0xc66a25c  (thumb)

void FUN_0c66a25c(int param_1)

{
  short *psVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_1b0 [80];
  undefined1 auStack_160 [80];
  undefined1 auStack_110 [80];
  undefined1 auStack_c0 [80];
  undefined1 auStack_70 [80];
  
  if (puRam20107028 == (undefined4 *)0x0) {
    return;
  }
  if (puRam20107028[0xb] == 0) {
    return;
  }
  piVar8 = (int *)puRam20107028[0xe];
  cVar2 = *(char *)((int)puRam20107028 + 0x31);
  if (piVar8 == (int *)0x0) {
    iVar9 = 0;
    iVar10 = 0;
  }
  else {
    iVar10 = *piVar8;
    if (iVar10 < 1) {
      iVar9 = 0;
    }
    else {
      iVar9 = piVar8[1];
    }
  }
  FUN_0c667f08(auStack_1b0,*puRam20107028);
  FUN_0c669ce8(auStack_160,*puRam20107028);
  FUN_0c667880(auStack_110,*puRam20107028);
  FUN_0c6689a8(auStack_c0,*puRam20107028);
  FUN_0c669180(auStack_70,*puRam20107028);
  puVar6 = puRam20107028;
  uVar4 = FUN_0c894748(*puRam20107028,auStack_1b0);
  puVar6[3] = uVar4;
  puVar6 = puRam20107028;
  if (iVar10 < 1) {
    puRam20107028[4] = 0;
    puVar6[5] = 0;
    if (iVar9 != 0) goto LAB_0c66a2fa;
LAB_0c66a3c8:
    piVar8 = (int *)puVar6[0xf];
    if (((piVar8 != (int *)0x0) && (iVar9 = *piVar8, iVar9 - 1U < 0x1e)) && (piVar8[1] != 0)) {
      iVar10 = iVar9;
      if (iVar9 < 7) {
        iVar10 = 7;
      }
      iVar10 = iVar10 + -7;
      if (iVar10 < iVar9) {
        iVar5 = iVar10 * 0x2c + piVar8[1];
        do {
          psVar1 = (short *)(iVar5 + 10);
          iVar10 = iVar10 + 1;
          iVar5 = iVar5 + 0x2c;
          if (*psVar1 != 0) goto LAB_0c66a302;
        } while (iVar9 != iVar10);
      }
    }
LAB_0c66a3fa:
    puVar6[6] = 0;
  }
  else {
    if (iVar9 == 0) {
      puRam20107028[4] = 0;
      puVar6[5] = 0;
      goto LAB_0c66a3c8;
    }
    if (*(int *)(iVar9 + 0x14) != 0) {
      uVar4 = FUN_0c894748(*puRam20107028,auStack_160);
      puVar6[4] = uVar4;
      puVar6 = puRam20107028;
      if (cVar2 == '\0') {
        puRam20107028[5] = 0;
        goto LAB_0c66a2fa;
      }
      uVar4 = FUN_0c894748(*puRam20107028,auStack_110);
      puVar6[5] = uVar4;
      puVar6 = puRam20107028;
      if (*(int *)(iVar9 + 0x14) != 0) goto LAB_0c66a302;
      if (puRam20107028 != (undefined4 *)0x0) goto LAB_0c66a3c8;
      goto LAB_0c66a3fa;
    }
    puRam20107028[4] = 0;
    puVar6[5] = 0;
LAB_0c66a2fa:
    if (*(int *)(iVar9 + 0x14) == 0) goto LAB_0c66a3c8;
LAB_0c66a302:
    uVar4 = FUN_0c894748(*puVar6,auStack_c0);
    puVar6[6] = uVar4;
    puVar6 = puRam20107028;
  }
  uVar4 = FUN_0c894748(*puVar6,auStack_70);
  puVar3 = puRam20107028;
  puVar6[2] = uVar4;
  if (param_1 == 1) {
    iVar9 = puVar3[4];
joined_r0x0c66a43c:
    if (iVar9 != 0) goto LAB_0c66a336;
  }
  else {
    if (param_1 == 2) {
      iVar9 = puVar3[5];
      goto joined_r0x0c66a43c;
    }
    if (param_1 == 3) {
      iVar9 = puVar3[6];
      goto joined_r0x0c66a43c;
    }
    if (param_1 == 4) {
      iVar9 = puVar3[2];
      goto joined_r0x0c66a43c;
    }
  }
  iVar9 = puVar3[3];
LAB_0c66a336:
  iVar10 = FUN_0c895cfc(*puVar3,iVar9);
  if (iVar10 < 0) {
    FUN_0c894cf0(*puRam20107028);
  }
  else {
    FUN_0c894fec();
  }
  FUN_0c895348(*puRam20107028);
  uVar7 = *puRam20107028;
  uVar4 = FUN_0c899f14(uVar7);
  iVar10 = FUN_0c895424(uVar7);
  if (iVar10 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5a980,0x2cc57734,0x2cdcc3b4);
  }
  else {
    FUN_0c885c28(iVar10,uVar4);
    FUN_0c885e8c(iVar10,1);
    FUN_0c88626c(iVar10,5);
    FUN_0c886028(iVar10,0);
    FUN_0c886488(iVar10,1);
    func_0x0c597290(iVar10,8,0xfffffffc,0);
  }
  uVar4 = *puRam20107028;
  puRam20107028[7] = iVar9;
  func_0x0c595e50(uVar4,0xc66a131,0);
  return;
}


