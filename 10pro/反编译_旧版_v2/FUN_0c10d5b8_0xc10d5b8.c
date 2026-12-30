// FUN_0c10d5b8 @ 0xc10d5b8  (FUN_0c3a2658)

uint FUN_0c10d5b8(int *param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  code *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  int unaff_r5;
  int iVar12;
  char *pcVar13;
  int unaff_r6;
  int iVar14;
  int iVar15;
  uint unaff_r8;
  byte *unaff_r9;
  int *piVar16;
  int *unaff_r10;
  undefined4 uVar17;
  undefined8 uVar18;
  code **ppcVar19;
  code *pcStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  int *piStack_60;
  uint uStack_5c;
  byte *pbStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  code *apcStack_1c [2];
  
  if ((((param_1 != (int *)0x0) && (unaff_r6 = *param_1, unaff_r6 != 0)) &&
      (unaff_r5 = param_1[2], unaff_r5 != 0)) &&
     (param_4 = (code *)(int)(short)param_1[8], param_4 == (code *)0x0)) {
    pcVar9 = *(code **)(*(int *)(unaff_r6 + 0x10) + 0x50);
    if (pcVar9 != (code *)0x0) {
      apcStack_1c[0] = param_4;
      iVar3 = (*pcVar9)(*(undefined4 *)(unaff_r6 + 0x18),apcStack_1c,1);
      if (iVar3 == 0) {
        *(undefined4 *)(unaff_r6 + 0x18) = 0;
        func_0x0c0fa7e4(unaff_r6);
        if (apcStack_1c[0] != (code *)0x0) {
          func_0x0c0fa7e4();
        }
      }
      unaff_r5 = param_1[2];
    }
    apcStack_1c[0] = (code *)0x0;
    pcVar9 = *(code **)(*(int *)(unaff_r5 + 0x10) + 0x50);
    if ((pcVar9 != (code *)0x0) &&
       (iVar3 = (*pcVar9)(*(undefined4 *)(unaff_r5 + 0x18),apcStack_1c,1), iVar3 == 0)) {
      *(undefined4 *)(unaff_r5 + 0x18) = 0;
      func_0x0c0fa7e4(unaff_r5);
      if (apcStack_1c[0] != (code *)0x0) {
        func_0x0c0fa7e4();
      }
    }
    if (param_1[1] != 0) {
      func_0x0c138ff8();
    }
    if (param_1[3] != 0) {
      func_0x0c138ff8();
    }
    func_0x0c1268fc(param_1 + 4);
    uVar4 = func_0x0c138ff8(param_1);
    return uVar4;
  }
  uVar17 = 0xc10d655;
  iVar3 = func_0x0c124180(0x2cb26e6c,0x343,0);
  uStack_30 = *(undefined4 *)(unaff_r5 + 100);
  iStack_2c = unaff_r5;
  uStack_24 = uVar17;
  if (iVar3 != 0) {
    iVar12 = iVar3 + 0x10;
    puStack_28 = auStack_20;
    uVar4 = func_0x0c12693c(iVar12);
    if (-1 < (int)uVar4) {
      *(undefined1 *)(iVar3 + 0x22) = 1;
      if (*(short *)(iVar3 + 0x20) < 1) {
        func_0x0c12697c(iVar12);
        FUN_0c10d5b8(iVar3);
      }
      else {
        func_0x0c12697c(iVar12);
      }
      uVar4 = 0;
    }
    return uVar4;
  }
  puStack_28 = auStack_20;
  uVar18 = func_0x0c124180(0x2cb26e6c,0x7d1,0);
  iVar15 = (int)((ulonglong)uVar18 >> 0x20);
  iStack_50 = *(int *)(unaff_r5 + 100);
  iVar3 = iStack_50;
  iVar12 = unaff_r5;
  iVar14 = unaff_r6;
  iStack_4c = unaff_r5;
  iStack_48 = unaff_r6;
  puStack_44 = &uStack_30;
  if (((int)uVar18 == 0) || (iVar12 = *(int *)((int)uVar18 + 0x18), iVar12 == 0)) {
LAB_0c10d736:
    func_0x0c124180(0x2cb26e6c,0x616,0);
  }
  else {
    iVar14 = iVar12 + 0x10;
    unaff_r8 = func_0x0c12693c(iVar14);
    if ((int)unaff_r8 < 0) {
      return unaff_r8;
    }
    iVar3 = iVar15;
    if (iVar15 != 0) {
      unaff_r9 = (byte *)0x0;
      unaff_r10 = (int *)(iVar15 + 0xc);
      do {
        unaff_r10 = unaff_r10 + 1;
        if (*unaff_r10 != 0) {
          iVar5 = *(int *)(iVar12 + (int)unaff_r9 * 8);
          if ((iVar5 == 0) || (param_4 = *(code **)(iVar5 + 0x10), param_4 == (code *)0x0)) {
            func_0x0c124180(0x2cb26e6c,0x62e,0);
            goto LAB_0c10d736;
          }
          param_4 = *(code **)(param_4 + 0x40);
          if (param_4 != (code *)0x0) {
            unaff_r8 = (*param_4)();
          }
        }
        if (unaff_r9 != (byte *)0x0) {
          if (*(int *)(iVar15 + 0xc) != 0) {
            func_0x0c138ff8();
          }
          func_0x0c138ff8(iVar15);
          sVar2 = *(short *)(iVar12 + 0x20) + -1;
          *(short *)(iVar12 + 0x20) = sVar2;
          if ((sVar2 < 1) && (*(char *)(iVar12 + 0x22) != '\0')) {
            FUN_0c10d5b8(iVar12);
            return unaff_r8;
          }
          func_0x0c12697c(iVar14);
          return unaff_r8;
        }
        unaff_r9 = (byte *)0x1;
      } while( true );
    }
  }
  uVar17 = 0xc10d74f;
  iVar3 = func_0x0c124180(0x2cb26e6c,0x621,iVar3);
  uStack_6c = *(undefined4 *)(iVar12 + 100);
  ppcVar19 = &pcStack_70;
  uVar10 = *(uint *)(iVar3 + 0x10);
  iVar5 = *(int *)(uVar10 + 0x18);
  iVar15 = iVar5 + 0x10;
  pcStack_70 = param_4;
  iStack_68 = iVar12;
  iStack_64 = iVar14;
  piStack_60 = &iStack_50;
  uStack_5c = unaff_r8;
  pbStack_58 = unaff_r9;
  uStack_54 = uVar17;
  uVar4 = func_0x0c12693c(iVar15);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  if ((iVar5 == 0) || (unaff_r9 = *(byte **)(iVar3 + 0x14), unaff_r9 == (byte *)0x0)) {
LAB_0c10d7de:
    func_0x0c124180(0x2cb26e6c,0x3cd,0);
  }
  else {
    uVar10 = (uint)*unaff_r9;
    if (uVar10 < 2) {
      uVar10 = *(uint *)(iVar5 + uVar10 * 8);
      if ((uVar10 != 0) && (uVar10 = *(uint *)(uVar10 + 0x10), uVar10 != 0)) {
        if (*(code **)(uVar10 + 4) != (code *)0x0) {
          uVar4 = (**(code **)(uVar10 + 4))(unaff_r9 + 8);
        }
        sVar2 = *(short *)(iVar5 + 0x20) + -1;
        *(short *)(iVar5 + 0x20) = sVar2;
        if ((sVar2 < 1) && (*(char *)(iVar5 + 0x22) != '\0')) {
          FUN_0c10d5b8(iVar5);
        }
        else {
          func_0x0c12697c(iVar15);
        }
        func_0x0c138ff8(unaff_r9);
        *(undefined4 *)(iVar3 + 0x14) = 0;
        return uVar4;
      }
      func_0x0c124180(0x2cb26e6c,0x3d3,0);
      goto LAB_0c10d7de;
    }
  }
  uVar17 = 0;
  uVar18 = func_0x0c124180(0x2cb26e6c,0x3d0,0);
  pcVar13 = (char *)((ulonglong)uVar18 >> 0x20);
  uVar11 = *(undefined4 *)(iVar3 + 100);
  if ((((int)uVar18 == 0) || (piVar16 = *(int **)((int)uVar18 + 0x18), piVar16 == (int *)0x0)) ||
     (pcVar13 == (char *)0x0)) {
    func_0x0c124180(0x2cb26e6c,0x9c4,0);
LAB_0c10d8c6:
    uVar4 = 0xfffffffe;
  }
  else {
    iVar12 = *piVar16;
    iVar14 = piVar16[1];
    pcVar7 = pcVar13;
    uVar4 = uVar10;
    if ((iVar14 == 0) || (iVar6 = func_0x0c4c85b0(iVar14), iVar6 == 0)) {
LAB_0c10d830:
      pcVar9 = *(code **)(*(int *)(iVar12 + 0x10) + 0x6c);
      if ((pcVar9 != (code *)0x0) &&
         (iVar3 = (*pcVar9)(iVar12,pcVar7,uVar17,uVar10,uVar4,uVar11,iVar3,iVar15,ppcVar19,iVar5,
                            unaff_r9,unaff_r10), -1 < iVar3)) {
        return 0;
      }
    }
    else {
      iVar14 = func_0x0c130c48(iVar14,pcVar13,iVar6);
      if (iVar14 == 0) {
        cVar1 = pcVar13[iVar6];
        pcVar8 = pcVar13 + iVar6;
        while ((pcVar7 = pcVar8, cVar1 == '/' && (pcVar7 = pcVar8 + 1, pcVar8[1] == '/'))) {
          pcVar8 = pcVar8 + 2;
          cVar1 = *pcVar8;
        }
        goto LAB_0c10d830;
      }
    }
    iVar3 = piVar16[2];
    iVar12 = piVar16[3];
    if ((iVar12 != 0) && (iVar14 = func_0x0c4c85b0(iVar12), iVar14 != 0)) {
      iVar12 = func_0x0c130c48(iVar12,pcVar13,iVar14);
      if (iVar12 != 0) goto LAB_0c10d8c6;
      pcVar13 = pcVar13 + iVar14;
      cVar1 = *pcVar13;
      while (cVar1 == '/') {
        pcVar13 = pcVar13 + 1;
        cVar1 = *pcVar13;
      }
    }
    pcVar9 = *(code **)(*(int *)(iVar3 + 0x10) + 0x6c);
    if (pcVar9 != (code *)0x0) {
      uVar4 = (*pcVar9)(iVar3,pcVar13,uVar17,uVar10);
      return uVar4 & (int)uVar4 >> 0x1f;
    }
    uVar4 = 0xffffffda;
  }
  return uVar4;
}


