// FUN_0c5867dc @ 0xc5867dc  (thumb)

void FUN_0c5867dc(short param_1,short param_2,uint param_3,int param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  int *unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r6;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *unaff_r7;
  int unaff_r8;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined1 unaff_r11;
  char *pcVar18;
  char *pcVar19;
  uint uVar20;
  
  while( true ) {
    uVar11 = unaff_r7[8];
    *(short *)(unaff_r6 + 4) =
         param_1 + ((short)(int)((longlong)unaff_r8 * (longlong)param_4 >> 0x25) -
                   (short)(param_4 >> 0x1f));
    if (uVar11 <= param_3) break;
    unaff_r6[6] = unaff_r11;
    iVar4 = unaff_r5 * *(int *)(*unaff_r4 + param_3 * 0xc);
    *(short *)(unaff_r6 + 8) =
         ((short)(int)((longlong)unaff_r8 * (longlong)iVar4 >> 0x25) - (short)(iVar4 >> 0x1f)) +
         param_2;
    iVar4 = param_3 * 0xc;
    param_3 = param_3 + 1;
    param_4 = unaff_r5 * *(int *)(*unaff_r4 + iVar4 + 4);
    unaff_r6 = unaff_r6 + 6;
    param_1 = param_2;
    param_2 = param_2 + 4;
  }
  iVar4 = func_0x0c4c7a40(unaff_r7[0xb] << 2);
  uVar5 = 0;
  pcVar18 = (char *)unaff_r7[6];
  iVar17 = 0;
  iVar12 = 0;
  uVar11 = 0;
  sVar10 = 8;
  iVar16 = iVar4 + 2;
  pcVar19 = pcVar18;
  while( true ) {
    sVar9 = *(short *)(pcVar19 + 4);
    sVar2 = *(short *)(pcVar19 + 2);
    sVar3 = sVar9 - sVar2;
    if (sVar3 < sVar10) {
      sVar8 = 0;
      *(short *)(iVar4 + uVar5 * 4) = sVar10;
      iVar17 = (int)(short)(((sVar2 + (short)iVar17) - sVar9) + sVar10);
    }
    else {
      sVar8 = sVar3 - sVar10;
      *(short *)(iVar4 + uVar5 * 4) = sVar3;
      iVar12 = (int)(short)((short)iVar12 + sVar8);
    }
    *(short *)(iVar16 + uVar5 * 4) = sVar8;
    pcVar19 = pcVar19 + 6;
    if (*(short *)(iVar4 + uVar11 * 4 + 2) < sVar8) {
      uVar11 = uVar5;
    }
    uVar5 = uVar5 + 1;
    if ((uint)unaff_r7[0xb] <= uVar5) break;
    if (uVar5 == unaff_r7[10]) {
      sVar10 = 8;
    }
    else {
      sVar10 = 4;
    }
  }
  unaff_r7[10] = (int)(short)unaff_r7[1];
  if ((iVar12 == 0) || (iVar12 < iVar17)) {
    FUN_0c130d20(4,0x2cbe065c,0x2cbe03c0,0x2cd3b840);
  }
  else {
    uVar5 = 0;
    uVar20 = unaff_r7[0xb];
    iVar7 = iVar17;
    do {
      sVar10 = *(short *)(iVar16 + uVar5 * 4);
      iVar13 = (int)sVar10;
      if (iVar13 != 0) {
        sVar9 = (short)((iVar17 * iVar13) / iVar12);
        if (iVar13 <= sVar9) {
          sVar9 = sVar10;
        }
        *(short *)(iVar4 + uVar5 * 4) = *(short *)(iVar4 + uVar5 * 4) - sVar9;
        iVar7 = (int)(short)((short)iVar7 - sVar9);
        *(short *)(iVar16 + uVar5 * 4) = sVar10 - sVar9;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar20);
    iVar12 = iVar4 + uVar11 * 4;
    sVar10 = *(short *)(iVar12 + 2);
    if (sVar10 < iVar7) {
      FUN_0c130d20(4,0x2cbe0698,0x2cbe03c0,0x2cd3b840);
    }
    else {
      uVar5 = 0;
      *(short *)(iVar4 + uVar11 * 4) = *(short *)(iVar4 + uVar11 * 4) - (short)iVar7;
      *(short *)(iVar12 + 2) = sVar10 - (short)iVar7;
      sVar10 = 0;
      iVar12 = unaff_r7[6];
      uVar11 = unaff_r7[0xb];
      do {
        *(short *)(iVar12 + 2) = sVar10;
        iVar16 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        sVar10 = sVar10 + *(short *)(iVar4 + iVar16);
        *(short *)(iVar12 + 4) = sVar10;
        sVar10 = sVar10 + 4;
        iVar12 = iVar12 + 6;
      } while (uVar5 < uVar11);
      iVar12 = *unaff_r7 + -6 + unaff_r7[6];
      if ((int)*(short *)(iVar12 + 4) != unaff_r7[10]) {
        FUN_0c130d20(4,0x2cbe06e0,0x2cbe03c0,0x2cd3b840);
        *(short *)(iVar12 + 4) = (short)unaff_r7[10];
      }
    }
  }
  func_0x0c4c7aa8(iVar4);
  if (unaff_r7[6] != 0) {
    func_0x0c4c8268(unaff_r7 + 0x4d);
    iVar4 = unaff_r7[9];
    piVar14 = unaff_r7 + 0x7c;
    func_0x0c4c81a8(iVar4,0x80000,unaff_r7 + 0x4d);
    func_0x0c4c8268(piVar14);
    piVar15 = unaff_r7 + 0xab;
    func_0x0c4c81a8(iVar4,0x90000,piVar14);
    func_0x0c4c8268(piVar15);
    func_0x0c4c81a8(iVar4,0xa0000,piVar15);
    if (*(char *)(iVar4 + 0x36) == '\x01') {
      unaff_r7[0x55] = -1;
      unaff_r7[0x84] = -1;
    }
    iVar4 = func_0x0c4c8f80(unaff_r7[7],0x10,unaff_r7 + 0xd);
    sVar10 = (short)unaff_r7[3];
    unaff_r7[0x14] = (int)(short)((short)unaff_r7[2] - sVar10) + (int)sVar10;
    uVar11 = unaff_r7[0xb];
    iVar12 = (int)(short)unaff_r7[4];
    unaff_r7[0x12] = (int)sVar10;
    if (uVar11 == 1) {
      unaff_r7[0x11] = iVar12;
      unaff_r7[0x13] = unaff_r7[10] + iVar12;
      func_0x0c4c8350(iVar4,unaff_r7 + 0x4d,unaff_r7 + 0x11);
    }
    else {
      uVar5 = 0;
      do {
        cVar1 = *pcVar18;
        unaff_r7[0x11] = *(short *)(pcVar18 + 2) + iVar12;
        piVar6 = piVar15;
        if (cVar1 != '\0') {
          piVar6 = piVar14;
        }
        uVar5 = uVar5 + 1;
        unaff_r7[0x13] = *(short *)(pcVar18 + 4) + iVar12;
        func_0x0c4c8350(iVar4,piVar6,unaff_r7 + 0x11);
        pcVar18 = pcVar18 + 6;
      } while (uVar5 < uVar11);
    }
    func_0x0c4c7aa8(unaff_r7[6]);
    func_0x0c4c8b68(unaff_r7 + 0x15);
    unaff_r7[0x20] = 6;
    unaff_r7[0x1e] = unaff_r7[0xf];
    unaff_r7[0x1f] = unaff_r7[0x10];
    unaff_r7[0x1c] = unaff_r7[0xd];
    unaff_r7[0x1d] = unaff_r7[0xe];
    func_0x0c4c8b88(iVar4,unaff_r7 + 0x15);
    func_0x0c4c82b8(unaff_r7 + 0x31);
    unaff_r7[0x38] = iVar4;
    func_0x0c4c87b8(unaff_r7[7],unaff_r7 + 0x31,unaff_r7 + 0xd);
    return;
  }
  FUN_0c130d20(3,0x2cbe0718,0x2cbe03c0,0x2cd3b86c);
  return;
}


