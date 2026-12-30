// FUN_0c6193f8 @ 0xc6193f8  (thumb)

int FUN_0c6193f8(undefined1 param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint unaff_r4;
  uint *puVar10;
  uint *unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  int *piVar11;
  int iVar12;
  int unaff_r10;
  int *piVar13;
  int *piVar14;
  
code_r0x0c6193f8:
  iVar6 = unaff_r7[8];
  puVar10 = unaff_r5 + 1;
  uVar7 = *unaff_r5;
  unaff_r7[2] = uVar7;
  *(undefined1 *)(unaff_r7 + 4) = param_1;
  unaff_r7[3] = (int)uVar7 >> 0x1f;
joined_r0x0c619412:
  if (0x31 < 400 - iVar6) goto LAB_0c6193e2;
LAB_0c619414:
  iVar12 = unaff_r7[6];
  piVar14 = *(int **)(iVar12 + 0xc);
  iVar6 = FUN_0c61d670(iVar12,unaff_r7 + 9);
  *piVar14 = iVar6;
  *(byte *)(piVar14 + 2) = *(byte *)(iVar6 + 4) | 0x40;
  iVar6 = unaff_r7[7];
  iVar8 = *(int *)(iVar12 + 0xc);
  unaff_r7[7] = iVar6 + 1;
  *(int *)(iVar12 + 0xc) = iVar8 + 0x10;
  if ((1 < iVar6 + 1) && (*(uint *)(iVar12 + 0x1c) <= iVar8 + 0x20U)) {
    FUN_0c6207b4(iVar12);
    unaff_r7[7] = 1;
  }
  piVar14 = unaff_r7 + 9;
  unaff_r7[8] = 0;
LAB_0c6193e8:
  iVar6 = FUN_0c618b48(unaff_r7 + 2,piVar14);
  piVar14 = (int *)(iVar6 + unaff_r7[8]);
  unaff_r7[8] = (int)piVar14;
  unaff_r5 = puVar10;
LAB_0c619302:
  piVar13 = (int *)(unaff_r4 + 2);
  unaff_r4 = FUN_0c130bb0(piVar13,0x25);
  if (unaff_r4 == 0) {
    unaff_r4 = func_0x0c4c85b0(piVar13);
    if (400 < unaff_r4) {
      iVar12 = unaff_r7[6];
      piVar11 = *(int **)(iVar12 + 0xc);
      iVar6 = FUN_0c61d670(iVar12,unaff_r7 + 9,piVar14);
      *piVar11 = iVar6;
      iVar8 = unaff_r7[7];
      *(byte *)(piVar11 + 2) = *(byte *)(iVar6 + 4) | 0x40;
      iVar6 = *(int *)(iVar12 + 0xc);
      unaff_r7[7] = iVar8 + 1;
      *(int *)(iVar12 + 0xc) = iVar6 + 0x10;
      if ((1 < iVar8 + 1) && (*(uint *)(iVar12 + 0x1c) <= iVar6 + 0x20U)) {
        FUN_0c6207b4(iVar12);
        unaff_r7[7] = 1;
      }
      iVar12 = unaff_r7[6];
      piVar14 = *(int **)(iVar12 + 0xc);
      unaff_r7[8] = 0;
      iVar6 = FUN_0c61d670(iVar12,piVar13,unaff_r4);
      *piVar14 = iVar6;
      iVar8 = unaff_r7[7];
      *(byte *)(piVar14 + 2) = *(byte *)(iVar6 + 4) | 0x40;
      iVar6 = *(int *)(iVar12 + 0xc);
      *(int *)(iVar12 + 0xc) = iVar6 + 0x10;
      unaff_r7[7] = iVar8 + 1;
      if ((iVar8 + 1 < 2) || (iVar6 + 0x20U < *(uint *)(iVar12 + 0x1c))) {
        iVar6 = unaff_r7[8];
      }
      else {
        FUN_0c6207b4(iVar12);
        iVar6 = unaff_r7[8];
        unaff_r7[7] = 1;
      }
      goto LAB_0c619348;
    }
    piVar11 = piVar13;
    if (400 - (int)piVar14 < (int)unaff_r4) {
      unaff_r5 = (uint *)unaff_r7[6];
      piVar13 = (int *)unaff_r5[3];
      iVar6 = FUN_0c61d670(unaff_r5,unaff_r7 + 9,piVar14);
      *piVar13 = iVar6;
      iVar8 = unaff_r7[7];
      *(byte *)(piVar13 + 2) = *(byte *)(iVar6 + 4) | 0x40;
      uVar7 = unaff_r5[3];
      unaff_r7[7] = iVar8 + 1;
      unaff_r5[3] = uVar7 + 0x10;
      if ((1 < iVar8 + 1) && (unaff_r5[7] <= uVar7 + 0x20)) goto LAB_0c619a2e;
LAB_0c6198a0:
      piVar14 = unaff_r7 + 9;
      unaff_r7[8] = 0;
    }
    else {
      piVar14 = (int *)((int)(unaff_r7 + 9) + (int)piVar14);
    }
    func_0x0c4c8db0(piVar14,piVar11,unaff_r4);
    iVar6 = unaff_r4 + unaff_r7[8];
    unaff_r7[8] = iVar6;
LAB_0c619348:
    iVar12 = unaff_r7[6];
    piVar14 = *(int **)(iVar12 + 0xc);
    iVar6 = FUN_0c61d670(iVar12,unaff_r7 + 9,iVar6);
    *piVar14 = iVar6;
    iVar8 = unaff_r7[7];
    *(byte *)(piVar14 + 2) = *(byte *)(iVar6 + 4) | 0x40;
    iVar6 = *(int *)(iVar12 + 0xc);
    *(int *)(iVar12 + 0xc) = iVar6 + 0x10;
    unaff_r7[7] = iVar8 + 1;
    if (iVar8 + 1 < 2) {
      unaff_r7[8] = 0;
    }
    else if (iVar6 + 0x20U < *(uint *)(iVar12 + 0x1c)) {
      unaff_r7[8] = 0;
      FUN_0c6207b4();
    }
    else {
      FUN_0c6207b4(iVar12);
      unaff_r7[7] = 1;
      unaff_r7[8] = 0;
    }
    return *(int *)(*(int *)(unaff_r10 + 0xc) + -0x10) + 0x10;
  }
  uVar7 = unaff_r4 - (int)piVar13;
  if (400 < uVar7) {
    iVar6 = unaff_r7[6];
    piVar11 = *(int **)(iVar6 + 0xc);
    unaff_r7[1] = iVar6;
    iVar6 = FUN_0c61d670(iVar6,unaff_r7 + 9,piVar14);
    *piVar11 = iVar6;
    iVar12 = unaff_r7[1];
    iVar8 = unaff_r7[7];
    *(byte *)(piVar11 + 2) = *(byte *)(iVar6 + 4) | 0x40;
    iVar6 = *(int *)(iVar12 + 0xc);
    unaff_r7[7] = iVar8 + 1;
    *(int *)(iVar12 + 0xc) = iVar6 + 0x10;
    if ((1 < iVar8 + 1) && (*(uint *)(iVar12 + 0x1c) <= iVar6 + 0x20U)) {
      FUN_0c6207b4(iVar12);
      unaff_r7[7] = 1;
    }
    piVar11 = (int *)unaff_r7[6];
    piVar14 = (int *)piVar11[3];
    unaff_r7[8] = unaff_r8;
    iVar6 = FUN_0c61d670(piVar11,piVar13,uVar7);
    *piVar14 = iVar6;
    iVar8 = unaff_r7[7];
    *(byte *)(piVar14 + 2) = *(byte *)(iVar6 + 4) | 0x40;
    iVar6 = piVar11[3];
    piVar11[3] = iVar6 + 0x10;
    unaff_r7[7] = iVar8 + 1;
    if ((iVar8 + 1 < 2) || (iVar6 + 0x20U < (uint)piVar11[7])) goto LAB_0c619246;
    FUN_0c6207b4(piVar11);
    uVar7 = (uint)*(byte *)(unaff_r4 + 1);
    unaff_r7[7] = 1;
    if (uVar7 != 0x25) goto LAB_0c61924e;
LAB_0c619568:
    if (unaff_r7[8] < 400) {
      piVar14 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
    }
    else {
      iVar12 = unaff_r7[6];
      piVar14 = *(int **)(iVar12 + 0xc);
      iVar6 = FUN_0c61d670(iVar12,unaff_r7 + 9);
      *piVar14 = iVar6;
      iVar8 = unaff_r7[7];
      *(byte *)(piVar14 + 2) = *(byte *)(iVar6 + 4) | 0x40;
      iVar6 = *(int *)(iVar12 + 0xc);
      unaff_r7[7] = iVar8 + 1;
      *(int *)(iVar12 + 0xc) = iVar6 + 0x10;
      if ((iVar8 + 1 < 2) || (iVar6 + 0x20U < *(uint *)(iVar12 + 0x1c))) {
        piVar14 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
      else {
        FUN_0c6207b4(iVar12);
        unaff_r7[7] = 1;
        piVar14 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
    }
    *(undefined1 *)piVar14 = 0x25;
    piVar14 = (int *)(unaff_r7[8] + 1);
    unaff_r7[8] = (int)piVar14;
    goto LAB_0c619302;
  }
  if (400 - (int)piVar14 < (int)uVar7) {
    iVar6 = unaff_r7[6];
    piVar11 = *(int **)(iVar6 + 0xc);
    unaff_r7[1] = iVar6;
    iVar6 = FUN_0c61d670(iVar6,unaff_r7 + 9,piVar14);
    *piVar11 = iVar6;
    iVar12 = unaff_r7[1];
    iVar8 = unaff_r7[7];
    *(byte *)(piVar11 + 2) = *(byte *)(iVar6 + 4) | 0x40;
    iVar6 = *(int *)(iVar12 + 0xc);
    unaff_r7[7] = iVar8 + 1;
    *(int *)(iVar12 + 0xc) = iVar6 + 0x10;
    if ((1 < iVar8 + 1) && (*(uint *)(iVar12 + 0x1c) <= iVar6 + 0x20U)) {
      FUN_0c6207b4(iVar12);
      unaff_r7[7] = 1;
    }
    piVar2 = unaff_r7 + 9;
    unaff_r7[8] = unaff_r8;
  }
  else {
    piVar2 = (int *)((int)(unaff_r7 + 9) + (int)piVar14);
    piVar11 = piVar14;
  }
  func_0x0c4c8db0(piVar2,piVar13,uVar7);
  unaff_r7[8] = unaff_r7[8] + uVar7;
LAB_0c619246:
  uVar7 = (uint)*(byte *)(unaff_r4 + 1);
  if (uVar7 == 0x25) goto LAB_0c619568;
LAB_0c61924e:
  if (0x2a < (uVar7 - 0x49 & 0xff)) {
LAB_0c619a26:
    FUN_0c611ff0();
LAB_0c619a2e:
    FUN_0c6207b4(unaff_r5);
    unaff_r7[7] = 1;
    goto LAB_0c6198a0;
  }
  switch(uVar7 - 0x49) {
  case 0:
    break;
  default:
    goto LAB_0c619a26;
  case 0xc:
    uVar7 = *unaff_r5;
    unaff_r7[1] = (int)(unaff_r5 + 1);
    if (uVar7 < 0x80) {
      iVar6 = 1;
      *(char *)((int)unaff_r7 + 0xf) = (char)uVar7;
      iVar8 = (int)unaff_r7 + 0xf;
LAB_0c619478:
      if (400 - unaff_r7[8] < iVar6) {
        iVar12 = unaff_r7[6];
        piVar14 = *(int **)(iVar12 + 0xc);
        *unaff_r7 = iVar12;
        iVar12 = FUN_0c61d670(iVar12,unaff_r7 + 9);
        *piVar14 = iVar12;
        iVar9 = *unaff_r7;
        iVar5 = unaff_r7[7];
        *(byte *)(piVar14 + 2) = *(byte *)(iVar12 + 4) | 0x40;
        iVar12 = *(int *)(iVar9 + 0xc);
        unaff_r7[7] = iVar5 + 1;
        *(int *)(iVar9 + 0xc) = iVar12 + 0x10;
        if ((1 < iVar5 + 1) && (*(uint *)(iVar9 + 0x1c) <= iVar12 + 0x20U)) {
          FUN_0c6207b4(iVar9);
          unaff_r7[7] = 1;
        }
        piVar14 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
      else {
        piVar14 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
      }
      func_0x0c4c8db0(piVar14,iVar8,iVar6);
      piVar14 = (int *)(iVar6 + unaff_r7[8]);
      unaff_r7[8] = (int)piVar14;
    }
    else {
      uVar3 = 0x3f;
      iVar6 = 1;
      pbVar4 = (byte *)(unaff_r7 + 4);
      do {
        bVar1 = (byte)uVar7;
        uVar3 = uVar3 >> 1;
        uVar7 = uVar7 >> 6;
        pbVar4 = pbVar4 + -1;
        *pbVar4 = bVar1 & 0x3f | 0x80;
        iVar6 = iVar6 + 1;
      } while (uVar3 < uVar7);
      *(byte *)((int)unaff_r7 + -iVar6 + 0x10) = (byte)uVar7 | (byte)(~uVar3 << 1);
      iVar8 = -iVar6 + 0x10 + (int)unaff_r7;
      unaff_r7[1] = (int)(unaff_r5 + 1);
      if (iVar6 < 0x191) goto LAB_0c619478;
      iVar9 = unaff_r7[6];
      piVar14 = *(int **)(iVar9 + 0xc);
      *unaff_r7 = iVar8;
      iVar8 = FUN_0c61d670(iVar9,unaff_r7 + 9,unaff_r7[8]);
      *piVar14 = iVar8;
      iVar12 = unaff_r7[7];
      *(byte *)(piVar14 + 2) = *(byte *)(iVar8 + 4) | 0x40;
      iVar8 = *(int *)(iVar9 + 0xc);
      iVar5 = *unaff_r7;
      unaff_r7[7] = iVar12 + 1;
      *(int *)(iVar9 + 0xc) = iVar8 + 0x10;
      if ((1 < iVar12 + 1) && (*(uint *)(iVar9 + 0x1c) <= iVar8 + 0x20U)) {
        FUN_0c6207b4(iVar9);
        iVar5 = *unaff_r7;
        unaff_r7[7] = 1;
      }
      iVar12 = unaff_r7[6];
      unaff_r7[8] = 0;
      piVar14 = *(int **)(iVar12 + 0xc);
      iVar6 = FUN_0c61d670(iVar12,iVar5,iVar6);
      *piVar14 = iVar6;
      iVar8 = unaff_r7[7];
      *(byte *)(piVar14 + 2) = *(byte *)(iVar6 + 4) | 0x40;
      iVar6 = *(int *)(iVar12 + 0xc);
      unaff_r7[7] = iVar8 + 1;
      *(int *)(iVar12 + 0xc) = iVar6 + 0x10;
      if ((iVar8 + 1 < 2) || (iVar6 + 0x20U < *(uint *)(iVar12 + 0x1c))) {
        piVar14 = (int *)unaff_r7[8];
      }
      else {
        FUN_0c6207b4(iVar12);
        piVar14 = (int *)unaff_r7[8];
        unaff_r7[7] = 1;
      }
    }
    unaff_r5 = (uint *)unaff_r7[1];
    goto LAB_0c619302;
  case 0x1a:
    uVar7 = *unaff_r5;
    if (unaff_r7[8] < 400) {
      piVar14 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
    }
    else {
      iVar12 = unaff_r7[6];
      piVar14 = *(int **)(iVar12 + 0xc);
      iVar6 = FUN_0c61d670(iVar12,unaff_r7 + 9);
      *piVar14 = iVar6;
      iVar8 = unaff_r7[7];
      *(byte *)(piVar14 + 2) = *(byte *)(iVar6 + 4) | 0x40;
      iVar6 = *(int *)(iVar12 + 0xc);
      unaff_r7[7] = iVar8 + 1;
      *(int *)(iVar12 + 0xc) = iVar6 + 0x10;
      if ((iVar8 + 1 < 2) || (iVar6 + 0x20U < *(uint *)(iVar12 + 0x1c))) {
        piVar14 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
      else {
        FUN_0c6207b4(iVar12);
        unaff_r7[7] = 1;
        piVar14 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
    }
    *(char *)piVar14 = (char)uVar7;
    piVar14 = (int *)(unaff_r7[8] + 1);
    unaff_r7[8] = (int)piVar14;
    unaff_r5 = unaff_r5 + 1;
    goto LAB_0c619302;
  case 0x1b:
    param_1 = 3;
    goto code_r0x0c6193f8;
  case 0x1d:
    piVar14 = (int *)((int)unaff_r5 + 7U & 0xfffffff8);
    puVar10 = (uint *)(piVar14 + 2);
    iVar6 = piVar14[1];
    unaff_r7[2] = *piVar14;
    unaff_r7[3] = iVar6;
    iVar6 = unaff_r7[8];
    *(undefined1 *)(unaff_r7 + 4) = 0x13;
    goto joined_r0x0c619412;
  case 0x27:
    if (400 - unaff_r7[8] < 0x14) {
      iVar12 = unaff_r7[6];
      piVar14 = *(int **)(iVar12 + 0xc);
      iVar6 = FUN_0c61d670(iVar12,unaff_r7 + 9);
      *piVar14 = iVar6;
      iVar8 = unaff_r7[7];
      *(byte *)(piVar14 + 2) = *(byte *)(iVar6 + 4) | 0x40;
      iVar6 = *(int *)(iVar12 + 0xc);
      unaff_r7[7] = iVar8 + 1;
      *(int *)(iVar12 + 0xc) = iVar6 + 0x10;
      if ((iVar8 + 1 < 2) || (iVar6 + 0x20U < *(uint *)(iVar12 + 0x1c))) {
        piVar14 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
      else {
        FUN_0c6207b4(iVar12);
        unaff_r7[7] = 1;
        piVar14 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
    }
    else {
      piVar14 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
    }
    iVar6 = FUN_0c12a8bc(piVar14,0x14,0x2cb8ef18,*unaff_r5);
    piVar14 = (int *)(iVar6 + unaff_r7[8]);
    unaff_r7[8] = (int)piVar14;
    unaff_r5 = unaff_r5 + 1;
    goto LAB_0c619302;
  case 0x2a:
    uVar7 = *unaff_r5;
    iVar6 = unaff_r7[8];
    unaff_r7[1] = (int)(unaff_r5 + 1);
    if (uVar7 == 0) {
      uVar3 = 6;
      uVar7 = 0x2cc05134;
      if (400 - iVar6 < 6) goto LAB_0c619822;
LAB_0c6192ec:
      piVar14 = (int *)((int)unaff_r7 + iVar6 + 0x24);
LAB_0c6192f2:
      func_0x0c4c8db0(piVar14,uVar7,uVar3);
      piVar14 = (int *)(unaff_r7[8] + uVar3);
      unaff_r7[8] = (int)piVar14;
      unaff_r5 = (uint *)unaff_r7[1];
    }
    else {
      *unaff_r7 = iVar6;
      uVar3 = func_0x0c4c85b0(uVar7);
      iVar6 = *unaff_r7;
      if (uVar3 < 0x191) {
        if ((int)uVar3 <= 400 - iVar6) goto LAB_0c6192ec;
LAB_0c619822:
        iVar6 = unaff_r7[6];
        piVar14 = *(int **)(iVar6 + 0xc);
        *unaff_r7 = iVar6;
        iVar6 = FUN_0c61d670(iVar6,unaff_r7 + 9);
        *piVar14 = iVar6;
        iVar12 = *unaff_r7;
        iVar8 = unaff_r7[7];
        *(byte *)(piVar14 + 2) = *(byte *)(iVar6 + 4) | 0x40;
        iVar6 = *(int *)(iVar12 + 0xc);
        unaff_r7[7] = iVar8 + 1;
        *(int *)(iVar12 + 0xc) = iVar6 + 0x10;
        if ((1 < iVar8 + 1) && (*(uint *)(iVar12 + 0x1c) <= iVar6 + 0x20U)) {
          FUN_0c6207b4(iVar12);
          unaff_r7[7] = 1;
        }
        piVar14 = unaff_r7 + 9;
        unaff_r7[8] = 0;
        goto LAB_0c6192f2;
      }
      iVar12 = unaff_r7[6];
      *unaff_r7 = *(int *)(iVar12 + 0xc);
      iVar6 = FUN_0c61d670(iVar12,unaff_r7 + 9);
      piVar14 = (int *)*unaff_r7;
      *piVar14 = iVar6;
      iVar8 = unaff_r7[7];
      *(byte *)(piVar14 + 2) = *(byte *)(iVar6 + 4) | 0x40;
      iVar6 = *(int *)(iVar12 + 0xc);
      unaff_r7[7] = iVar8 + 1;
      *(int *)(iVar12 + 0xc) = iVar6 + 0x10;
      if ((1 < iVar8 + 1) && (*(uint *)(iVar12 + 0x1c) <= iVar6 + 0x20U)) {
        FUN_0c6207b4(iVar12);
        unaff_r7[7] = 1;
      }
      iVar12 = unaff_r7[6];
      piVar14 = *(int **)(iVar12 + 0xc);
      unaff_r7[8] = 0;
      iVar6 = FUN_0c61d670(iVar12,uVar7,uVar3);
      *piVar14 = iVar6;
      iVar8 = unaff_r7[7];
      *(byte *)(piVar14 + 2) = *(byte *)(iVar6 + 4) | 0x40;
      iVar6 = *(int *)(iVar12 + 0xc);
      unaff_r7[7] = iVar8 + 1;
      *(int *)(iVar12 + 0xc) = iVar6 + 0x10;
      if ((iVar8 + 1 < 2) || (iVar6 + 0x20U < *(uint *)(iVar12 + 0x1c))) {
        piVar14 = (int *)unaff_r7[8];
        unaff_r5 = (uint *)unaff_r7[1];
      }
      else {
        FUN_0c6207b4(iVar12);
        piVar14 = (int *)unaff_r7[8];
        unaff_r7[7] = 1;
        unaff_r5 = (uint *)unaff_r7[1];
      }
    }
    goto LAB_0c619302;
  }
  iVar6 = unaff_r7[8];
  piVar14 = (int *)((int)unaff_r5 + 7U & 0xfffffff8);
  puVar10 = (uint *)(piVar14 + 2);
  iVar8 = piVar14[1];
  unaff_r7[2] = *piVar14;
  unaff_r7[3] = iVar8;
  *(undefined1 *)(unaff_r7 + 4) = 3;
  if (400 - iVar6 < 0x32) goto LAB_0c619414;
LAB_0c6193e2:
  piVar14 = (int *)((int)unaff_r7 + iVar6 + 0x24);
  goto LAB_0c6193e8;
}


