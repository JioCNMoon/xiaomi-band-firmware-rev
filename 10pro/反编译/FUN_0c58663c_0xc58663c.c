// FUN_0c58663c @ 0xc58663c  (thumb)

void FUN_0c58663c(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int *unaff_r4;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int *unaff_r7;
  int *piVar16;
  int iVar17;
  uint uVar18;
  char *pcVar19;
  char *pcVar20;
  uint uVar21;
  
  func_0x0c4c7e50();
  func_0x0c4c7c88();
  unaff_r7[2] = unaff_r7[0x10];
  unaff_r7[4] = unaff_r7[0xd];
  unaff_r7[3] = unaff_r7[0xe];
  iVar10 = unaff_r4[3];
  if (iVar10 == 0) {
    FUN_0c130d20(4,0x2cbe05e0,0x2cbe03c0,0x2cd3b840);
    goto LAB_0c586668;
  }
  unaff_r7[1] = unaff_r7[0xf] - unaff_r7[4] & 0xffff;
  if (0xb < iVar10) {
    iVar10 = 0xc;
  }
  unaff_r7[8] = iVar10;
  iVar12 = iVar10 * 2 + -2;
  unaff_r7[0xb] = iVar10 * 2 + -1;
  iVar11 = (int)(short)((short)unaff_r7[1] + (short)iVar12 * -4);
  unaff_r7[10] = iVar12;
  FUN_0c130d20(6,0x2cbe0624,0x2cbe03c0,0x2cd3b840);
  iVar10 = unaff_r7[0xb] * 6;
  *unaff_r7 = iVar10;
  puVar4 = (undefined1 *)func_0x0c4c7a40(iVar10);
  unaff_r7[6] = (int)puVar4;
  func_0x0c4c9520(puVar4,0,iVar10);
  uVar13 = unaff_r7[8];
  uVar18 = uVar13 - 1;
  if (uVar18 == 0) {
    sVar9 = 0;
    iVar10 = 0;
    uVar13 = 0;
LAB_0c586798:
    puVar4 = (undefined1 *)(unaff_r7[6] + iVar10 * 6);
    do {
      *puVar4 = 1;
      *(short *)(puVar4 + 2) = (short)((iVar11 * *(int *)(*unaff_r4 + uVar13 * 0xc)) / 100) + sVar9;
      iVar10 = uVar13 * 0xc;
      uVar13 = uVar13 + 1;
      uVar18 = unaff_r7[8];
      *(short *)(puVar4 + 4) = sVar9 + (short)((iVar11 * *(int *)(*unaff_r4 + iVar10 + 4)) / 100);
      puVar4 = puVar4 + 6;
      sVar9 = sVar9 + 4;
    } while (uVar13 < uVar18);
  }
  else {
    iVar10 = 0;
    if (uVar13 <= uVar18) {
      uVar18 = uVar13;
    }
    uVar13 = 0;
    unaff_r7[5] = uVar18;
    sVar8 = 0;
    do {
      *puVar4 = 1;
      *(short *)(puVar4 + 2) = (short)((iVar11 * *(int *)(*unaff_r4 + iVar10)) / 100) + sVar8;
      iVar12 = *(int *)(*unaff_r4 + iVar10 + 4);
      sVar9 = sVar8 + 8;
      puVar4[6] = 0;
      *(short *)(puVar4 + 4) = sVar8 + (short)((iVar11 * iVar12) / 100);
      iVar12 = *unaff_r4 + iVar10;
      iVar10 = iVar10 + 0xc;
      *(short *)(puVar4 + 8) = (short)((iVar11 * *(int *)(iVar12 + 4)) / 100) + sVar8 + 4;
      uVar13 = uVar13 + 1;
      uVar18 = unaff_r7[5];
      *(short *)(puVar4 + 10) = sVar8 + 4 + (short)((iVar11 * *(int *)(*unaff_r4 + iVar10)) / 100);
      puVar4 = puVar4 + 0xc;
      sVar8 = sVar9;
    } while (uVar13 < uVar18);
    if (uVar13 < (uint)unaff_r7[8]) {
      iVar10 = uVar13 * 2;
      goto LAB_0c586798;
    }
  }
  iVar10 = func_0x0c4c7a40(unaff_r7[0xb] << 2);
  uVar13 = 0;
  pcVar19 = (char *)unaff_r7[6];
  iVar17 = 0;
  iVar11 = 0;
  uVar18 = 0;
  sVar9 = 8;
  iVar12 = iVar10 + 2;
  pcVar20 = pcVar19;
  while( true ) {
    sVar8 = *(short *)(pcVar20 + 4);
    sVar2 = *(short *)(pcVar20 + 2);
    sVar3 = sVar8 - sVar2;
    if (sVar3 < sVar9) {
      sVar7 = 0;
      *(short *)(iVar10 + uVar13 * 4) = sVar9;
      iVar17 = (int)(short)(((sVar2 + (short)iVar17) - sVar8) + sVar9);
    }
    else {
      sVar7 = sVar3 - sVar9;
      *(short *)(iVar10 + uVar13 * 4) = sVar3;
      iVar11 = (int)(short)((short)iVar11 + sVar7);
    }
    *(short *)(iVar12 + uVar13 * 4) = sVar7;
    pcVar20 = pcVar20 + 6;
    if (*(short *)(iVar10 + uVar18 * 4 + 2) < sVar7) {
      uVar18 = uVar13;
    }
    uVar13 = uVar13 + 1;
    if ((uint)unaff_r7[0xb] <= uVar13) break;
    if (uVar13 == unaff_r7[10]) {
      sVar9 = 8;
    }
    else {
      sVar9 = 4;
    }
  }
  unaff_r7[10] = (int)(short)unaff_r7[1];
  if ((iVar11 == 0) || (iVar11 < iVar17)) {
    FUN_0c130d20(4,0x2cbe065c,0x2cbe03c0,0x2cd3b840);
  }
  else {
    uVar13 = 0;
    uVar21 = unaff_r7[0xb];
    iVar6 = iVar17;
    do {
      sVar9 = *(short *)(iVar12 + uVar13 * 4);
      iVar14 = (int)sVar9;
      if (iVar14 != 0) {
        sVar8 = (short)((iVar17 * iVar14) / iVar11);
        if (iVar14 <= sVar8) {
          sVar8 = sVar9;
        }
        *(short *)(iVar10 + uVar13 * 4) = *(short *)(iVar10 + uVar13 * 4) - sVar8;
        iVar6 = (int)(short)((short)iVar6 - sVar8);
        *(short *)(iVar12 + uVar13 * 4) = sVar9 - sVar8;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar21);
    iVar11 = iVar10 + uVar18 * 4;
    sVar9 = *(short *)(iVar11 + 2);
    if (sVar9 < iVar6) {
      FUN_0c130d20(4,0x2cbe0698,0x2cbe03c0,0x2cd3b840);
    }
    else {
      uVar13 = 0;
      *(short *)(iVar10 + uVar18 * 4) = *(short *)(iVar10 + uVar18 * 4) - (short)iVar6;
      *(short *)(iVar11 + 2) = sVar9 - (short)iVar6;
      sVar9 = 0;
      iVar11 = unaff_r7[6];
      uVar18 = unaff_r7[0xb];
      do {
        *(short *)(iVar11 + 2) = sVar9;
        iVar12 = uVar13 * 4;
        uVar13 = uVar13 + 1;
        sVar9 = sVar9 + *(short *)(iVar10 + iVar12);
        *(short *)(iVar11 + 4) = sVar9;
        sVar9 = sVar9 + 4;
        iVar11 = iVar11 + 6;
      } while (uVar13 < uVar18);
      iVar11 = *unaff_r7 + -6 + unaff_r7[6];
      if ((int)*(short *)(iVar11 + 4) != unaff_r7[10]) {
        FUN_0c130d20(4,0x2cbe06e0,0x2cbe03c0,0x2cd3b840);
        *(short *)(iVar11 + 4) = (short)unaff_r7[10];
      }
    }
  }
  func_0x0c4c7aa8(iVar10);
  if (unaff_r7[6] != 0) {
    func_0x0c4c8268(unaff_r7 + 0x4d);
    iVar10 = unaff_r7[9];
    piVar15 = unaff_r7 + 0x7c;
    func_0x0c4c81a8(iVar10,0x80000,unaff_r7 + 0x4d);
    func_0x0c4c8268(piVar15);
    piVar16 = unaff_r7 + 0xab;
    func_0x0c4c81a8(iVar10,0x90000,piVar15);
    func_0x0c4c8268(piVar16);
    func_0x0c4c81a8(iVar10,0xa0000,piVar16);
    if (*(char *)(iVar10 + 0x36) == '\x01') {
      unaff_r7[0x55] = -1;
      unaff_r7[0x84] = -1;
    }
    iVar10 = func_0x0c4c8f80(unaff_r7[7],0x10,unaff_r7 + 0xd);
    sVar9 = (short)unaff_r7[3];
    unaff_r7[0x14] = (int)(short)((short)unaff_r7[2] - sVar9) + (int)sVar9;
    uVar18 = unaff_r7[0xb];
    iVar11 = (int)(short)unaff_r7[4];
    unaff_r7[0x12] = (int)sVar9;
    if (uVar18 == 1) {
      unaff_r7[0x11] = iVar11;
      unaff_r7[0x13] = unaff_r7[10] + iVar11;
      func_0x0c4c8350(iVar10,unaff_r7 + 0x4d,unaff_r7 + 0x11);
    }
    else {
      uVar13 = 0;
      do {
        cVar1 = *pcVar19;
        unaff_r7[0x11] = *(short *)(pcVar19 + 2) + iVar11;
        piVar5 = piVar16;
        if (cVar1 != '\0') {
          piVar5 = piVar15;
        }
        uVar13 = uVar13 + 1;
        unaff_r7[0x13] = *(short *)(pcVar19 + 4) + iVar11;
        func_0x0c4c8350(iVar10,piVar5,unaff_r7 + 0x11);
        pcVar19 = pcVar19 + 6;
      } while (uVar13 < uVar18);
    }
    func_0x0c4c7aa8(unaff_r7[6]);
    func_0x0c4c8b68(unaff_r7 + 0x15);
    unaff_r7[0x20] = 6;
    unaff_r7[0x1e] = unaff_r7[0xf];
    unaff_r7[0x1f] = unaff_r7[0x10];
    unaff_r7[0x1c] = unaff_r7[0xd];
    unaff_r7[0x1d] = unaff_r7[0xe];
    func_0x0c4c8b88(iVar10,unaff_r7 + 0x15);
    func_0x0c4c82b8(unaff_r7 + 0x31);
    unaff_r7[0x38] = iVar10;
    func_0x0c4c87b8(unaff_r7[7],unaff_r7 + 0x31,unaff_r7 + 0xd);
    return;
  }
LAB_0c586668:
  FUN_0c130d20(3,0x2cbe0718,0x2cbe03c0,0x2cd3b86c);
  return;
}


