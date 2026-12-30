// FUN_0c619834 @ 0xc619834  (thumb)

int FUN_0c619834(int param_1)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint unaff_r4;
  uint *puVar11;
  int *unaff_r5;
  uint *puVar12;
  int *piVar13;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *piVar14;
  uint unaff_r9;
  int unaff_r10;
  int *piVar15;
  uint unaff_r11;
  
code_r0x0c619834:
  iVar8 = *unaff_r7;
  iVar5 = unaff_r7[7];
  *(byte *)(unaff_r5 + 2) = *(byte *)(param_1 + 4) | 0x40;
  iVar7 = *(int *)(iVar8 + 0xc);
  unaff_r7[7] = iVar5 + 1;
  *(int *)(iVar8 + 0xc) = iVar7 + 0x10;
  if ((1 < iVar5 + 1) && (*(uint *)(iVar8 + 0x1c) <= iVar7 + 0x20U)) {
    FUN_0c6207b4(iVar8);
    unaff_r7[7] = 1;
  }
  piVar13 = unaff_r7 + 9;
  unaff_r7[8] = 0;
LAB_0c6192f2:
  func_0x0c4c8db0(piVar13,unaff_r9,unaff_r6);
  piVar13 = (int *)(unaff_r7[8] + unaff_r11);
  unaff_r7[8] = (int)piVar13;
  puVar12 = (uint *)unaff_r7[1];
LAB_0c619302:
  piVar15 = (int *)(unaff_r4 + 2);
  unaff_r4 = FUN_0c130bb0(piVar15,0x25);
  if (unaff_r4 == 0) {
    unaff_r4 = func_0x0c4c85b0(piVar15);
    if (400 < unaff_r4) {
      iVar8 = unaff_r7[6];
      piVar14 = *(int **)(iVar8 + 0xc);
      iVar5 = FUN_0c61d670(iVar8,unaff_r7 + 9,piVar13);
      *piVar14 = iVar5;
      iVar7 = unaff_r7[7];
      *(byte *)(piVar14 + 2) = *(byte *)(iVar5 + 4) | 0x40;
      iVar5 = *(int *)(iVar8 + 0xc);
      unaff_r7[7] = iVar7 + 1;
      *(int *)(iVar8 + 0xc) = iVar5 + 0x10;
      if ((1 < iVar7 + 1) && (*(uint *)(iVar8 + 0x1c) <= iVar5 + 0x20U)) {
        FUN_0c6207b4(iVar8);
        unaff_r7[7] = 1;
      }
      iVar8 = unaff_r7[6];
      piVar13 = *(int **)(iVar8 + 0xc);
      unaff_r7[8] = 0;
      iVar5 = FUN_0c61d670(iVar8,piVar15,unaff_r4);
      *piVar13 = iVar5;
      iVar7 = unaff_r7[7];
      *(byte *)(piVar13 + 2) = *(byte *)(iVar5 + 4) | 0x40;
      iVar5 = *(int *)(iVar8 + 0xc);
      *(int *)(iVar8 + 0xc) = iVar5 + 0x10;
      unaff_r7[7] = iVar7 + 1;
      if ((iVar7 + 1 < 2) || (iVar5 + 0x20U < *(uint *)(iVar8 + 0x1c))) {
        iVar5 = unaff_r7[8];
      }
      else {
        FUN_0c6207b4(iVar8);
        iVar5 = unaff_r7[8];
        unaff_r7[7] = 1;
      }
      goto LAB_0c619348;
    }
    piVar14 = piVar15;
    if (400 - (int)piVar13 < (int)unaff_r4) {
      puVar12 = (uint *)unaff_r7[6];
      piVar15 = (int *)puVar12[3];
      iVar5 = FUN_0c61d670(puVar12,unaff_r7 + 9,piVar13);
      *piVar15 = iVar5;
      iVar7 = unaff_r7[7];
      *(byte *)(piVar15 + 2) = *(byte *)(iVar5 + 4) | 0x40;
      uVar9 = puVar12[3];
      unaff_r7[7] = iVar7 + 1;
      puVar12[3] = uVar9 + 0x10;
      if ((1 < iVar7 + 1) && (puVar12[7] <= uVar9 + 0x20)) goto LAB_0c619a2e;
      goto LAB_0c6198a0;
    }
    piVar13 = (int *)((int)(unaff_r7 + 9) + (int)piVar13);
LAB_0c61933a:
    func_0x0c4c8db0(piVar13,piVar14,unaff_r4);
    iVar5 = unaff_r4 + unaff_r7[8];
    unaff_r7[8] = iVar5;
LAB_0c619348:
    iVar8 = unaff_r7[6];
    piVar13 = *(int **)(iVar8 + 0xc);
    iVar5 = FUN_0c61d670(iVar8,unaff_r7 + 9,iVar5);
    *piVar13 = iVar5;
    iVar7 = unaff_r7[7];
    *(byte *)(piVar13 + 2) = *(byte *)(iVar5 + 4) | 0x40;
    iVar5 = *(int *)(iVar8 + 0xc);
    *(int *)(iVar8 + 0xc) = iVar5 + 0x10;
    unaff_r7[7] = iVar7 + 1;
    if (iVar7 + 1 < 2) {
      unaff_r7[8] = 0;
    }
    else if (iVar5 + 0x20U < *(uint *)(iVar8 + 0x1c)) {
      unaff_r7[8] = 0;
      FUN_0c6207b4();
    }
    else {
      FUN_0c6207b4(iVar8);
      unaff_r7[7] = 1;
      unaff_r7[8] = 0;
    }
    return *(int *)(*(int *)(unaff_r10 + 0xc) + -0x10) + 0x10;
  }
  uVar9 = unaff_r4 - (int)piVar15;
  if (uVar9 < 0x191) {
    if (400 - (int)piVar13 < (int)uVar9) {
      iVar5 = unaff_r7[6];
      piVar14 = *(int **)(iVar5 + 0xc);
      unaff_r7[1] = iVar5;
      iVar5 = FUN_0c61d670(iVar5,unaff_r7 + 9,piVar13);
      *piVar14 = iVar5;
      iVar8 = unaff_r7[1];
      iVar7 = unaff_r7[7];
      *(byte *)(piVar14 + 2) = *(byte *)(iVar5 + 4) | 0x40;
      iVar5 = *(int *)(iVar8 + 0xc);
      unaff_r7[7] = iVar7 + 1;
      *(int *)(iVar8 + 0xc) = iVar5 + 0x10;
      if ((1 < iVar7 + 1) && (*(uint *)(iVar8 + 0x1c) <= iVar5 + 0x20U)) {
        FUN_0c6207b4(iVar8);
        unaff_r7[7] = 1;
      }
      piVar2 = unaff_r7 + 9;
      unaff_r7[8] = unaff_r8;
    }
    else {
      piVar2 = (int *)((int)(unaff_r7 + 9) + (int)piVar13);
      piVar14 = piVar13;
    }
    func_0x0c4c8db0(piVar2,piVar15,uVar9);
    unaff_r7[8] = unaff_r7[8] + uVar9;
LAB_0c619246:
    uVar9 = (uint)*(byte *)(unaff_r4 + 1);
    if (uVar9 != 0x25) goto LAB_0c61924e;
LAB_0c619568:
    if (unaff_r7[8] < 400) {
      piVar13 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
    }
    else {
      iVar8 = unaff_r7[6];
      piVar13 = *(int **)(iVar8 + 0xc);
      iVar5 = FUN_0c61d670(iVar8,unaff_r7 + 9);
      *piVar13 = iVar5;
      iVar7 = unaff_r7[7];
      *(byte *)(piVar13 + 2) = *(byte *)(iVar5 + 4) | 0x40;
      iVar5 = *(int *)(iVar8 + 0xc);
      unaff_r7[7] = iVar7 + 1;
      *(int *)(iVar8 + 0xc) = iVar5 + 0x10;
      if ((iVar7 + 1 < 2) || (iVar5 + 0x20U < *(uint *)(iVar8 + 0x1c))) {
        piVar13 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
      else {
        FUN_0c6207b4(iVar8);
        unaff_r7[7] = 1;
        piVar13 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
    }
    *(undefined1 *)piVar13 = 0x25;
    piVar13 = (int *)(unaff_r7[8] + 1);
    unaff_r7[8] = (int)piVar13;
    goto LAB_0c619302;
  }
  iVar5 = unaff_r7[6];
  piVar14 = *(int **)(iVar5 + 0xc);
  unaff_r7[1] = iVar5;
  iVar5 = FUN_0c61d670(iVar5,unaff_r7 + 9,piVar13);
  *piVar14 = iVar5;
  iVar8 = unaff_r7[1];
  iVar7 = unaff_r7[7];
  *(byte *)(piVar14 + 2) = *(byte *)(iVar5 + 4) | 0x40;
  iVar5 = *(int *)(iVar8 + 0xc);
  unaff_r7[7] = iVar7 + 1;
  *(int *)(iVar8 + 0xc) = iVar5 + 0x10;
  if ((1 < iVar7 + 1) && (*(uint *)(iVar8 + 0x1c) <= iVar5 + 0x20U)) {
    FUN_0c6207b4(iVar8);
    unaff_r7[7] = 1;
  }
  piVar14 = (int *)unaff_r7[6];
  piVar13 = (int *)piVar14[3];
  unaff_r7[8] = unaff_r8;
  iVar5 = FUN_0c61d670(piVar14,piVar15,uVar9);
  *piVar13 = iVar5;
  iVar7 = unaff_r7[7];
  *(byte *)(piVar13 + 2) = *(byte *)(iVar5 + 4) | 0x40;
  iVar5 = piVar14[3];
  piVar14[3] = iVar5 + 0x10;
  unaff_r7[7] = iVar7 + 1;
  if ((iVar7 + 1 < 2) || (iVar5 + 0x20U < (uint)piVar14[7])) goto LAB_0c619246;
  FUN_0c6207b4(piVar14);
  uVar9 = (uint)*(byte *)(unaff_r4 + 1);
  unaff_r7[7] = 1;
  if (uVar9 == 0x25) goto LAB_0c619568;
LAB_0c61924e:
  if (0x2a < (uVar9 - 0x49 & 0xff)) {
LAB_0c619a26:
    FUN_0c611ff0();
LAB_0c619a2e:
    FUN_0c6207b4(puVar12);
    unaff_r7[7] = 1;
LAB_0c6198a0:
    piVar13 = unaff_r7 + 9;
    unaff_r7[8] = 0;
    goto LAB_0c61933a;
  }
  switch(uVar9 - 0x49) {
  case 0:
    iVar5 = unaff_r7[8];
    piVar13 = (int *)((int)puVar12 + 7U & 0xfffffff8);
    puVar11 = (uint *)(piVar13 + 2);
    iVar7 = piVar13[1];
    unaff_r7[2] = *piVar13;
    unaff_r7[3] = iVar7;
    *(undefined1 *)(unaff_r7 + 4) = 3;
    if (400 - iVar5 < 0x32) goto LAB_0c619414;
    goto LAB_0c6193e2;
  default:
    goto LAB_0c619a26;
  case 0xc:
    uVar9 = *puVar12;
    unaff_r7[1] = (int)(puVar12 + 1);
    if (uVar9 < 0x80) {
      iVar5 = 1;
      *(char *)((int)unaff_r7 + 0xf) = (char)uVar9;
      iVar7 = (int)unaff_r7 + 0xf;
LAB_0c619478:
      if (400 - unaff_r7[8] < iVar5) {
        iVar8 = unaff_r7[6];
        piVar13 = *(int **)(iVar8 + 0xc);
        *unaff_r7 = iVar8;
        iVar8 = FUN_0c61d670(iVar8,unaff_r7 + 9);
        *piVar13 = iVar8;
        iVar10 = *unaff_r7;
        iVar6 = unaff_r7[7];
        *(byte *)(piVar13 + 2) = *(byte *)(iVar8 + 4) | 0x40;
        iVar8 = *(int *)(iVar10 + 0xc);
        unaff_r7[7] = iVar6 + 1;
        *(int *)(iVar10 + 0xc) = iVar8 + 0x10;
        if ((1 < iVar6 + 1) && (*(uint *)(iVar10 + 0x1c) <= iVar8 + 0x20U)) {
          FUN_0c6207b4(iVar10);
          unaff_r7[7] = 1;
        }
        piVar13 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
      else {
        piVar13 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
      }
      func_0x0c4c8db0(piVar13,iVar7,iVar5);
      piVar13 = (int *)(iVar5 + unaff_r7[8]);
      unaff_r7[8] = (int)piVar13;
    }
    else {
      uVar4 = 0x3f;
      iVar5 = 1;
      pbVar3 = (byte *)(unaff_r7 + 4);
      do {
        bVar1 = (byte)uVar9;
        uVar4 = uVar4 >> 1;
        uVar9 = uVar9 >> 6;
        pbVar3 = pbVar3 + -1;
        *pbVar3 = bVar1 & 0x3f | 0x80;
        iVar5 = iVar5 + 1;
      } while (uVar4 < uVar9);
      *(byte *)((int)unaff_r7 + -iVar5 + 0x10) = (byte)uVar9 | (byte)(~uVar4 << 1);
      iVar7 = -iVar5 + 0x10 + (int)unaff_r7;
      unaff_r7[1] = (int)(puVar12 + 1);
      if (iVar5 < 0x191) goto LAB_0c619478;
      iVar10 = unaff_r7[6];
      piVar13 = *(int **)(iVar10 + 0xc);
      *unaff_r7 = iVar7;
      iVar7 = FUN_0c61d670(iVar10,unaff_r7 + 9,unaff_r7[8]);
      *piVar13 = iVar7;
      iVar8 = unaff_r7[7];
      *(byte *)(piVar13 + 2) = *(byte *)(iVar7 + 4) | 0x40;
      iVar7 = *(int *)(iVar10 + 0xc);
      iVar6 = *unaff_r7;
      unaff_r7[7] = iVar8 + 1;
      *(int *)(iVar10 + 0xc) = iVar7 + 0x10;
      if ((1 < iVar8 + 1) && (*(uint *)(iVar10 + 0x1c) <= iVar7 + 0x20U)) {
        FUN_0c6207b4(iVar10);
        iVar6 = *unaff_r7;
        unaff_r7[7] = 1;
      }
      iVar8 = unaff_r7[6];
      unaff_r7[8] = 0;
      piVar13 = *(int **)(iVar8 + 0xc);
      iVar5 = FUN_0c61d670(iVar8,iVar6,iVar5);
      *piVar13 = iVar5;
      iVar7 = unaff_r7[7];
      *(byte *)(piVar13 + 2) = *(byte *)(iVar5 + 4) | 0x40;
      iVar5 = *(int *)(iVar8 + 0xc);
      unaff_r7[7] = iVar7 + 1;
      *(int *)(iVar8 + 0xc) = iVar5 + 0x10;
      if ((iVar7 + 1 < 2) || (iVar5 + 0x20U < *(uint *)(iVar8 + 0x1c))) {
        piVar13 = (int *)unaff_r7[8];
      }
      else {
        FUN_0c6207b4(iVar8);
        piVar13 = (int *)unaff_r7[8];
        unaff_r7[7] = 1;
      }
    }
    puVar12 = (uint *)unaff_r7[1];
    goto LAB_0c619302;
  case 0x1a:
    uVar9 = *puVar12;
    if (unaff_r7[8] < 400) {
      piVar13 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
    }
    else {
      iVar8 = unaff_r7[6];
      piVar13 = *(int **)(iVar8 + 0xc);
      iVar5 = FUN_0c61d670(iVar8,unaff_r7 + 9);
      *piVar13 = iVar5;
      iVar7 = unaff_r7[7];
      *(byte *)(piVar13 + 2) = *(byte *)(iVar5 + 4) | 0x40;
      iVar5 = *(int *)(iVar8 + 0xc);
      unaff_r7[7] = iVar7 + 1;
      *(int *)(iVar8 + 0xc) = iVar5 + 0x10;
      if ((iVar7 + 1 < 2) || (iVar5 + 0x20U < *(uint *)(iVar8 + 0x1c))) {
        piVar13 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
      else {
        FUN_0c6207b4(iVar8);
        unaff_r7[7] = 1;
        piVar13 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
    }
    *(char *)piVar13 = (char)uVar9;
    piVar13 = (int *)(unaff_r7[8] + 1);
    unaff_r7[8] = (int)piVar13;
    puVar12 = puVar12 + 1;
    goto LAB_0c619302;
  case 0x1b:
    iVar5 = unaff_r7[8];
    puVar11 = puVar12 + 1;
    uVar9 = *puVar12;
    unaff_r7[2] = uVar9;
    *(undefined1 *)(unaff_r7 + 4) = 3;
    unaff_r7[3] = (int)uVar9 >> 0x1f;
    break;
  case 0x1d:
    piVar13 = (int *)((int)puVar12 + 7U & 0xfffffff8);
    puVar11 = (uint *)(piVar13 + 2);
    iVar5 = piVar13[1];
    unaff_r7[2] = *piVar13;
    unaff_r7[3] = iVar5;
    iVar5 = unaff_r7[8];
    *(undefined1 *)(unaff_r7 + 4) = 0x13;
    break;
  case 0x27:
    if (400 - unaff_r7[8] < 0x14) {
      iVar8 = unaff_r7[6];
      piVar13 = *(int **)(iVar8 + 0xc);
      iVar5 = FUN_0c61d670(iVar8,unaff_r7 + 9);
      *piVar13 = iVar5;
      iVar7 = unaff_r7[7];
      *(byte *)(piVar13 + 2) = *(byte *)(iVar5 + 4) | 0x40;
      iVar5 = *(int *)(iVar8 + 0xc);
      unaff_r7[7] = iVar7 + 1;
      *(int *)(iVar8 + 0xc) = iVar5 + 0x10;
      if ((iVar7 + 1 < 2) || (iVar5 + 0x20U < *(uint *)(iVar8 + 0x1c))) {
        piVar13 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
      else {
        FUN_0c6207b4(iVar8);
        unaff_r7[7] = 1;
        piVar13 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
    }
    else {
      piVar13 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
    }
    iVar5 = FUN_0c12a8bc(piVar13,0x14,0x2cb8ef18,*puVar12);
    piVar13 = (int *)(iVar5 + unaff_r7[8]);
    unaff_r7[8] = (int)piVar13;
    puVar12 = puVar12 + 1;
    goto LAB_0c619302;
  case 0x2a:
    goto code_r0x0c6192ba;
  }
  if (400 - iVar5 < 0x32) {
LAB_0c619414:
    iVar8 = unaff_r7[6];
    piVar13 = *(int **)(iVar8 + 0xc);
    iVar5 = FUN_0c61d670(iVar8,unaff_r7 + 9);
    *piVar13 = iVar5;
    *(byte *)(piVar13 + 2) = *(byte *)(iVar5 + 4) | 0x40;
    iVar5 = unaff_r7[7];
    iVar7 = *(int *)(iVar8 + 0xc);
    unaff_r7[7] = iVar5 + 1;
    *(int *)(iVar8 + 0xc) = iVar7 + 0x10;
    if ((1 < iVar5 + 1) && (*(uint *)(iVar8 + 0x1c) <= iVar7 + 0x20U)) {
      FUN_0c6207b4(iVar8);
      unaff_r7[7] = 1;
    }
    piVar13 = unaff_r7 + 9;
    unaff_r7[8] = 0;
  }
  else {
LAB_0c6193e2:
    piVar13 = (int *)((int)unaff_r7 + iVar5 + 0x24);
  }
  iVar5 = FUN_0c618b48(unaff_r7 + 2,piVar13);
  piVar13 = (int *)(iVar5 + unaff_r7[8]);
  unaff_r7[8] = (int)piVar13;
  puVar12 = puVar11;
  goto LAB_0c619302;
code_r0x0c6192ba:
  unaff_r9 = *puVar12;
  iVar5 = unaff_r7[8];
  unaff_r7[1] = (int)(puVar12 + 1);
  if (unaff_r9 == 0) {
    unaff_r6 = 6;
    unaff_r9 = 0x2cc05134;
    if (5 < 400 - iVar5) goto LAB_0c6192ec;
    goto LAB_0c619822;
  }
  *unaff_r7 = iVar5;
  unaff_r6 = func_0x0c4c85b0(unaff_r9);
  iVar5 = *unaff_r7;
  if (400 < unaff_r6) {
    iVar8 = unaff_r7[6];
    *unaff_r7 = *(int *)(iVar8 + 0xc);
    iVar5 = FUN_0c61d670(iVar8,unaff_r7 + 9);
    piVar13 = (int *)*unaff_r7;
    *piVar13 = iVar5;
    iVar7 = unaff_r7[7];
    *(byte *)(piVar13 + 2) = *(byte *)(iVar5 + 4) | 0x40;
    iVar5 = *(int *)(iVar8 + 0xc);
    unaff_r7[7] = iVar7 + 1;
    *(int *)(iVar8 + 0xc) = iVar5 + 0x10;
    if ((1 < iVar7 + 1) && (*(uint *)(iVar8 + 0x1c) <= iVar5 + 0x20U)) {
      FUN_0c6207b4(iVar8);
      unaff_r7[7] = 1;
    }
    iVar8 = unaff_r7[6];
    piVar13 = *(int **)(iVar8 + 0xc);
    unaff_r7[8] = 0;
    iVar5 = FUN_0c61d670(iVar8,unaff_r9,unaff_r6);
    *piVar13 = iVar5;
    iVar7 = unaff_r7[7];
    *(byte *)(piVar13 + 2) = *(byte *)(iVar5 + 4) | 0x40;
    iVar5 = *(int *)(iVar8 + 0xc);
    unaff_r7[7] = iVar7 + 1;
    *(int *)(iVar8 + 0xc) = iVar5 + 0x10;
    if ((iVar7 + 1 < 2) || (iVar5 + 0x20U < *(uint *)(iVar8 + 0x1c))) {
      piVar13 = (int *)unaff_r7[8];
      puVar12 = (uint *)unaff_r7[1];
    }
    else {
      FUN_0c6207b4(iVar8);
      piVar13 = (int *)unaff_r7[8];
      unaff_r7[7] = 1;
      puVar12 = (uint *)unaff_r7[1];
    }
    goto LAB_0c619302;
  }
  if ((int)unaff_r6 <= 400 - iVar5) goto LAB_0c6192ec;
LAB_0c619822:
  iVar5 = unaff_r7[6];
  unaff_r5 = *(int **)(iVar5 + 0xc);
  *unaff_r7 = iVar5;
  param_1 = FUN_0c61d670(iVar5,unaff_r7 + 9);
  *unaff_r5 = param_1;
  unaff_r11 = unaff_r6;
  goto code_r0x0c619834;
LAB_0c6192ec:
  piVar13 = (int *)((int)unaff_r7 + iVar5 + 0x24);
  unaff_r11 = unaff_r6;
  goto LAB_0c6192f2;
}


