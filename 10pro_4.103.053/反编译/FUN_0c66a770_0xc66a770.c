// FUN_0c66a770 @ 0xc66a770  (thumb)

void FUN_0c66a770(undefined4 param_1,int param_2)

{
  short *psVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_1b0 [80];
  undefined1 auStack_160 [80];
  undefined1 auStack_110 [80];
  undefined1 auStack_c0 [80];
  undefined1 auStack_70 [88];
  
  if (param_2 != 0x12) {
    return;
  }
  if ((piRam20107028 == (int *)0x0) || (*piRam20107028 == 0)) {
    return;
  }
  iVar5 = FUN_0c895d3c();
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else if (iVar5 == piRam20107028[4]) {
    iVar5 = 1;
  }
  else if (iVar5 == piRam20107028[5]) {
    iVar5 = 2;
  }
  else if (iVar5 == piRam20107028[6]) {
    iVar5 = 3;
  }
  else {
    iVar5 = (uint)(piRam20107028[2] == iVar5) << 2;
  }
  FUN_0c895248(*piRam20107028);
  if (piRam20107028 == (int *)0x0) {
    return;
  }
  if (piRam20107028[0xb] == 0) {
    return;
  }
  piVar7 = (int *)piRam20107028[0xe];
  cVar2 = *(char *)((int)piRam20107028 + 0x31);
  if (piVar7 == (int *)0x0) {
    iVar8 = 0;
    iVar9 = 0;
  }
  else {
    iVar9 = *piVar7;
    if (iVar9 < 1) {
      iVar8 = 0;
    }
    else {
      iVar8 = piVar7[1];
    }
  }
  FUN_0c667f08(auStack_1b0,*piRam20107028);
  FUN_0c669ce8(auStack_160,*piRam20107028);
  FUN_0c667880(auStack_110,*piRam20107028);
  FUN_0c6689a8(auStack_c0,*piRam20107028);
  FUN_0c669180(auStack_70,*piRam20107028);
  piVar7 = piRam20107028;
  iVar3 = FUN_0c894748(*piRam20107028,auStack_1b0);
  piVar7[3] = iVar3;
  piVar7 = piRam20107028;
  if (iVar9 < 1) {
    piRam20107028[4] = 0;
    piVar7[5] = 0;
    if (iVar8 != 0) goto LAB_0c66a2fa;
LAB_0c66a3c8:
    piVar6 = (int *)piVar7[0xf];
    if (((piVar6 != (int *)0x0) && (iVar8 = *piVar6, iVar8 - 1U < 0x1e)) && (piVar6[1] != 0)) {
      iVar9 = iVar8;
      if (iVar8 < 7) {
        iVar9 = 7;
      }
      iVar9 = iVar9 + -7;
      if (iVar9 < iVar8) {
        iVar3 = iVar9 * 0x2c + piVar6[1];
        do {
          psVar1 = (short *)(iVar3 + 10);
          iVar9 = iVar9 + 1;
          iVar3 = iVar3 + 0x2c;
          if (*psVar1 != 0) goto LAB_0c66a302;
        } while (iVar8 != iVar9);
      }
    }
LAB_0c66a3fa:
    piVar7[6] = 0;
  }
  else {
    if (iVar8 == 0) {
      piRam20107028[4] = 0;
      piVar7[5] = 0;
      goto LAB_0c66a3c8;
    }
    if (*(int *)(iVar8 + 0x14) != 0) {
      iVar9 = FUN_0c894748(*piRam20107028,auStack_160);
      piVar7[4] = iVar9;
      piVar7 = piRam20107028;
      if (cVar2 == '\0') {
        piRam20107028[5] = 0;
        goto LAB_0c66a2fa;
      }
      iVar9 = FUN_0c894748(*piRam20107028,auStack_110);
      piVar7[5] = iVar9;
      piVar7 = piRam20107028;
      if (*(int *)(iVar8 + 0x14) != 0) goto LAB_0c66a302;
      if (piRam20107028 != (int *)0x0) goto LAB_0c66a3c8;
      goto LAB_0c66a3fa;
    }
    piRam20107028[4] = 0;
    piVar7[5] = 0;
LAB_0c66a2fa:
    if (*(int *)(iVar8 + 0x14) == 0) goto LAB_0c66a3c8;
LAB_0c66a302:
    iVar8 = FUN_0c894748(*piVar7,auStack_c0);
    piVar7[6] = iVar8;
    piVar7 = piRam20107028;
  }
  iVar8 = FUN_0c894748(*piVar7,auStack_70);
  piVar6 = piRam20107028;
  piVar7[2] = iVar8;
  if (iVar5 == 1) {
    iVar5 = piVar6[4];
joined_r0x0c66a43c:
    if (iVar5 != 0) goto LAB_0c66a336;
  }
  else {
    if (iVar5 == 2) {
      iVar5 = piVar6[5];
      goto joined_r0x0c66a43c;
    }
    if (iVar5 == 3) {
      iVar5 = piVar6[6];
      goto joined_r0x0c66a43c;
    }
    if (iVar5 == 4) {
      iVar5 = piVar6[2];
      goto joined_r0x0c66a43c;
    }
  }
  iVar5 = piVar6[3];
LAB_0c66a336:
  iVar8 = FUN_0c895cfc(*piVar6,iVar5);
  if (iVar8 < 0) {
    FUN_0c894cf0(*piRam20107028);
  }
  else {
    FUN_0c894fec();
  }
  FUN_0c895348(*piRam20107028);
  iVar8 = *piRam20107028;
  uVar4 = FUN_0c899f14(iVar8);
  iVar8 = FUN_0c895424(iVar8);
  if (iVar8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5a980,0x2cc57734,0x2cdcc3b4);
  }
  else {
    FUN_0c885c28(iVar8,uVar4);
    FUN_0c885e8c(iVar8,1);
    FUN_0c88626c(iVar8,5);
    FUN_0c886028(iVar8,0);
    FUN_0c886488(iVar8,1);
    func_0x0c597290(iVar8,8,0xfffffffc,0);
  }
  iVar8 = *piRam20107028;
  piRam20107028[7] = iVar5;
  func_0x0c595e50(iVar8,0xc66a131,0);
  return;
}


