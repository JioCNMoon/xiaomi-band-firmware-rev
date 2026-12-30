// FUN_0c6193ac @ 0xc6193ac  (thumb)

int FUN_0c6193ac(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint unaff_r4;
  uint *unaff_r5;
  uint *puVar11;
  int *piVar12;
  int *unaff_r7;
  int unaff_r8;
  int *piVar13;
  int unaff_r10;
  int *piVar14;
  
code_r0x0c6193ac:
  param_4 = (int *)((int)param_4 + param_3);
LAB_0c6193ae:
  iVar4 = FUN_0c12a8bc(param_4,0x14,0x2cb8ef18,*unaff_r5);
  piVar12 = (int *)(iVar4 + unaff_r7[8]);
  unaff_r7[8] = (int)piVar12;
  unaff_r5 = unaff_r5 + 1;
LAB_0c619302:
  piVar14 = (int *)(unaff_r4 + 2);
  unaff_r4 = FUN_0c130bb0(piVar14,0x25);
  if (unaff_r4 == 0) {
    unaff_r4 = func_0x0c4c85b0(piVar14);
    if (400 < unaff_r4) {
      iVar10 = unaff_r7[6];
      piVar13 = *(int **)(iVar10 + 0xc);
      iVar4 = FUN_0c61d670(iVar10,unaff_r7 + 9,piVar12);
      *piVar13 = iVar4;
      iVar6 = unaff_r7[7];
      *(byte *)(piVar13 + 2) = *(byte *)(iVar4 + 4) | 0x40;
      iVar4 = *(int *)(iVar10 + 0xc);
      unaff_r7[7] = iVar6 + 1;
      *(int *)(iVar10 + 0xc) = iVar4 + 0x10;
      if ((1 < iVar6 + 1) && (*(uint *)(iVar10 + 0x1c) <= iVar4 + 0x20U)) {
        FUN_0c6207b4(iVar10);
        unaff_r7[7] = 1;
      }
      iVar10 = unaff_r7[6];
      piVar12 = *(int **)(iVar10 + 0xc);
      unaff_r7[8] = 0;
      iVar4 = FUN_0c61d670(iVar10,piVar14,unaff_r4);
      *piVar12 = iVar4;
      iVar6 = unaff_r7[7];
      *(byte *)(piVar12 + 2) = *(byte *)(iVar4 + 4) | 0x40;
      iVar4 = *(int *)(iVar10 + 0xc);
      *(int *)(iVar10 + 0xc) = iVar4 + 0x10;
      unaff_r7[7] = iVar6 + 1;
      if ((iVar6 + 1 < 2) || (iVar4 + 0x20U < *(uint *)(iVar10 + 0x1c))) {
        iVar4 = unaff_r7[8];
      }
      else {
        FUN_0c6207b4(iVar10);
        iVar4 = unaff_r7[8];
        unaff_r7[7] = 1;
      }
      goto LAB_0c619348;
    }
    piVar13 = piVar14;
    if (400 - (int)piVar12 < (int)unaff_r4) {
      unaff_r5 = (uint *)unaff_r7[6];
      piVar14 = (int *)unaff_r5[3];
      iVar4 = FUN_0c61d670(unaff_r5,unaff_r7 + 9,piVar12);
      *piVar14 = iVar4;
      iVar6 = unaff_r7[7];
      *(byte *)(piVar14 + 2) = *(byte *)(iVar4 + 4) | 0x40;
      uVar8 = unaff_r5[3];
      unaff_r7[7] = iVar6 + 1;
      unaff_r5[3] = uVar8 + 0x10;
      if ((1 < iVar6 + 1) && (unaff_r5[7] <= uVar8 + 0x20)) goto LAB_0c619a2e;
LAB_0c6198a0:
      piVar12 = unaff_r7 + 9;
      unaff_r7[8] = 0;
    }
    else {
      piVar12 = (int *)((int)(unaff_r7 + 9) + (int)piVar12);
    }
    func_0x0c4c8db0(piVar12,piVar13,unaff_r4);
    iVar4 = unaff_r4 + unaff_r7[8];
    unaff_r7[8] = iVar4;
LAB_0c619348:
    iVar10 = unaff_r7[6];
    piVar12 = *(int **)(iVar10 + 0xc);
    iVar4 = FUN_0c61d670(iVar10,unaff_r7 + 9,iVar4);
    *piVar12 = iVar4;
    iVar6 = unaff_r7[7];
    *(byte *)(piVar12 + 2) = *(byte *)(iVar4 + 4) | 0x40;
    iVar4 = *(int *)(iVar10 + 0xc);
    *(int *)(iVar10 + 0xc) = iVar4 + 0x10;
    unaff_r7[7] = iVar6 + 1;
    if (iVar6 + 1 < 2) {
      unaff_r7[8] = 0;
    }
    else if (iVar4 + 0x20U < *(uint *)(iVar10 + 0x1c)) {
      unaff_r7[8] = 0;
      FUN_0c6207b4();
    }
    else {
      FUN_0c6207b4(iVar10);
      unaff_r7[7] = 1;
      unaff_r7[8] = 0;
    }
    return *(int *)(*(int *)(unaff_r10 + 0xc) + -0x10) + 0x10;
  }
  uVar8 = unaff_r4 - (int)piVar14;
  if (400 < uVar8) {
    iVar4 = unaff_r7[6];
    piVar13 = *(int **)(iVar4 + 0xc);
    unaff_r7[1] = iVar4;
    iVar4 = FUN_0c61d670(iVar4,unaff_r7 + 9,piVar12);
    *piVar13 = iVar4;
    iVar10 = unaff_r7[1];
    iVar6 = unaff_r7[7];
    *(byte *)(piVar13 + 2) = *(byte *)(iVar4 + 4) | 0x40;
    iVar4 = *(int *)(iVar10 + 0xc);
    unaff_r7[7] = iVar6 + 1;
    *(int *)(iVar10 + 0xc) = iVar4 + 0x10;
    if ((1 < iVar6 + 1) && (*(uint *)(iVar10 + 0x1c) <= iVar4 + 0x20U)) {
      FUN_0c6207b4(iVar10);
      unaff_r7[7] = 1;
    }
    piVar13 = (int *)unaff_r7[6];
    piVar12 = (int *)piVar13[3];
    unaff_r7[8] = unaff_r8;
    iVar4 = FUN_0c61d670(piVar13,piVar14,uVar8);
    *piVar12 = iVar4;
    iVar6 = unaff_r7[7];
    *(byte *)(piVar12 + 2) = *(byte *)(iVar4 + 4) | 0x40;
    iVar4 = piVar13[3];
    piVar13[3] = iVar4 + 0x10;
    unaff_r7[7] = iVar6 + 1;
    if ((iVar6 + 1 < 2) || (iVar4 + 0x20U < (uint)piVar13[7])) goto LAB_0c619246;
    FUN_0c6207b4(piVar13);
    uVar8 = (uint)*(byte *)(unaff_r4 + 1);
    unaff_r7[7] = 1;
    if (uVar8 != 0x25) goto LAB_0c61924e;
LAB_0c619568:
    if (unaff_r7[8] < 400) {
      piVar12 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
    }
    else {
      iVar10 = unaff_r7[6];
      piVar12 = *(int **)(iVar10 + 0xc);
      iVar4 = FUN_0c61d670(iVar10,unaff_r7 + 9);
      *piVar12 = iVar4;
      iVar6 = unaff_r7[7];
      *(byte *)(piVar12 + 2) = *(byte *)(iVar4 + 4) | 0x40;
      iVar4 = *(int *)(iVar10 + 0xc);
      unaff_r7[7] = iVar6 + 1;
      *(int *)(iVar10 + 0xc) = iVar4 + 0x10;
      if ((iVar6 + 1 < 2) || (iVar4 + 0x20U < *(uint *)(iVar10 + 0x1c))) {
        piVar12 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
      else {
        FUN_0c6207b4(iVar10);
        unaff_r7[7] = 1;
        piVar12 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
    }
    *(undefined1 *)piVar12 = 0x25;
    piVar12 = (int *)(unaff_r7[8] + 1);
    unaff_r7[8] = (int)piVar12;
    goto LAB_0c619302;
  }
  if (400 - (int)piVar12 < (int)uVar8) {
    iVar4 = unaff_r7[6];
    piVar13 = *(int **)(iVar4 + 0xc);
    unaff_r7[1] = iVar4;
    iVar4 = FUN_0c61d670(iVar4,unaff_r7 + 9,piVar12);
    *piVar13 = iVar4;
    iVar10 = unaff_r7[1];
    iVar6 = unaff_r7[7];
    *(byte *)(piVar13 + 2) = *(byte *)(iVar4 + 4) | 0x40;
    iVar4 = *(int *)(iVar10 + 0xc);
    unaff_r7[7] = iVar6 + 1;
    *(int *)(iVar10 + 0xc) = iVar4 + 0x10;
    if ((1 < iVar6 + 1) && (*(uint *)(iVar10 + 0x1c) <= iVar4 + 0x20U)) {
      FUN_0c6207b4(iVar10);
      unaff_r7[7] = 1;
    }
    piVar2 = unaff_r7 + 9;
    unaff_r7[8] = unaff_r8;
  }
  else {
    piVar2 = (int *)((int)(unaff_r7 + 9) + (int)piVar12);
    piVar13 = piVar12;
  }
  func_0x0c4c8db0(piVar2,piVar14,uVar8);
  unaff_r7[8] = unaff_r7[8] + uVar8;
LAB_0c619246:
  uVar8 = (uint)*(byte *)(unaff_r4 + 1);
  if (uVar8 == 0x25) goto LAB_0c619568;
LAB_0c61924e:
  if (0x2a < (uVar8 - 0x49 & 0xff)) {
LAB_0c619a26:
    FUN_0c611ff0();
LAB_0c619a2e:
    FUN_0c6207b4(unaff_r5);
    unaff_r7[7] = 1;
    goto LAB_0c6198a0;
  }
  switch(uVar8 - 0x49) {
  case 0:
    iVar4 = unaff_r7[8];
    piVar12 = (int *)((int)unaff_r5 + 7U & 0xfffffff8);
    puVar11 = (uint *)(piVar12 + 2);
    iVar6 = piVar12[1];
    unaff_r7[2] = *piVar12;
    unaff_r7[3] = iVar6;
    *(undefined1 *)(unaff_r7 + 4) = 3;
    if (400 - iVar4 < 0x32) goto LAB_0c619414;
    goto LAB_0c6193e2;
  default:
    goto LAB_0c619a26;
  case 0xc:
    uVar8 = *unaff_r5;
    unaff_r7[1] = (int)(unaff_r5 + 1);
    if (uVar8 < 0x80) {
      iVar4 = 1;
      *(char *)((int)unaff_r7 + 0xf) = (char)uVar8;
      iVar6 = (int)unaff_r7 + 0xf;
code_r0x0c619478:
      if (400 - unaff_r7[8] < iVar4) {
        iVar10 = unaff_r7[6];
        piVar12 = *(int **)(iVar10 + 0xc);
        *unaff_r7 = iVar10;
        iVar10 = FUN_0c61d670(iVar10,unaff_r7 + 9);
        *piVar12 = iVar10;
        iVar9 = *unaff_r7;
        iVar7 = unaff_r7[7];
        *(byte *)(piVar12 + 2) = *(byte *)(iVar10 + 4) | 0x40;
        iVar10 = *(int *)(iVar9 + 0xc);
        unaff_r7[7] = iVar7 + 1;
        *(int *)(iVar9 + 0xc) = iVar10 + 0x10;
        if ((1 < iVar7 + 1) && (*(uint *)(iVar9 + 0x1c) <= iVar10 + 0x20U)) {
          FUN_0c6207b4(iVar9);
          unaff_r7[7] = 1;
        }
        piVar12 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
      else {
        piVar12 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
      }
      func_0x0c4c8db0(piVar12,iVar6,iVar4);
      piVar12 = (int *)(iVar4 + unaff_r7[8]);
      unaff_r7[8] = (int)piVar12;
    }
    else {
      uVar3 = 0x3f;
      iVar4 = 1;
      pbVar5 = (byte *)(unaff_r7 + 4);
      do {
        bVar1 = (byte)uVar8;
        uVar3 = uVar3 >> 1;
        uVar8 = uVar8 >> 6;
        pbVar5 = pbVar5 + -1;
        *pbVar5 = bVar1 & 0x3f | 0x80;
        iVar4 = iVar4 + 1;
      } while (uVar3 < uVar8);
      *(byte *)((int)unaff_r7 + -iVar4 + 0x10) = (byte)uVar8 | (byte)(~uVar3 << 1);
      iVar6 = -iVar4 + 0x10 + (int)unaff_r7;
      unaff_r7[1] = (int)(unaff_r5 + 1);
      if (iVar4 < 0x191) goto code_r0x0c619478;
      iVar9 = unaff_r7[6];
      piVar12 = *(int **)(iVar9 + 0xc);
      *unaff_r7 = iVar6;
      iVar6 = FUN_0c61d670(iVar9,unaff_r7 + 9,unaff_r7[8]);
      *piVar12 = iVar6;
      iVar10 = unaff_r7[7];
      *(byte *)(piVar12 + 2) = *(byte *)(iVar6 + 4) | 0x40;
      iVar6 = *(int *)(iVar9 + 0xc);
      iVar7 = *unaff_r7;
      unaff_r7[7] = iVar10 + 1;
      *(int *)(iVar9 + 0xc) = iVar6 + 0x10;
      if ((1 < iVar10 + 1) && (*(uint *)(iVar9 + 0x1c) <= iVar6 + 0x20U)) {
        FUN_0c6207b4(iVar9);
        iVar7 = *unaff_r7;
        unaff_r7[7] = 1;
      }
      iVar10 = unaff_r7[6];
      unaff_r7[8] = 0;
      piVar12 = *(int **)(iVar10 + 0xc);
      iVar4 = FUN_0c61d670(iVar10,iVar7,iVar4);
      *piVar12 = iVar4;
      iVar6 = unaff_r7[7];
      *(byte *)(piVar12 + 2) = *(byte *)(iVar4 + 4) | 0x40;
      iVar4 = *(int *)(iVar10 + 0xc);
      unaff_r7[7] = iVar6 + 1;
      *(int *)(iVar10 + 0xc) = iVar4 + 0x10;
      if ((iVar6 + 1 < 2) || (iVar4 + 0x20U < *(uint *)(iVar10 + 0x1c))) {
        piVar12 = (int *)unaff_r7[8];
      }
      else {
        FUN_0c6207b4(iVar10);
        piVar12 = (int *)unaff_r7[8];
        unaff_r7[7] = 1;
      }
    }
    unaff_r5 = (uint *)unaff_r7[1];
    goto LAB_0c619302;
  case 0x1a:
    uVar8 = *unaff_r5;
    if (unaff_r7[8] < 400) {
      piVar12 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
    }
    else {
      iVar10 = unaff_r7[6];
      piVar12 = *(int **)(iVar10 + 0xc);
      iVar4 = FUN_0c61d670(iVar10,unaff_r7 + 9);
      *piVar12 = iVar4;
      iVar6 = unaff_r7[7];
      *(byte *)(piVar12 + 2) = *(byte *)(iVar4 + 4) | 0x40;
      iVar4 = *(int *)(iVar10 + 0xc);
      unaff_r7[7] = iVar6 + 1;
      *(int *)(iVar10 + 0xc) = iVar4 + 0x10;
      if ((iVar6 + 1 < 2) || (iVar4 + 0x20U < *(uint *)(iVar10 + 0x1c))) {
        piVar12 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
      else {
        FUN_0c6207b4(iVar10);
        unaff_r7[7] = 1;
        piVar12 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
    }
    *(char *)piVar12 = (char)uVar8;
    piVar12 = (int *)(unaff_r7[8] + 1);
    unaff_r7[8] = (int)piVar12;
    unaff_r5 = unaff_r5 + 1;
    goto LAB_0c619302;
  case 0x1b:
    iVar4 = unaff_r7[8];
    puVar11 = unaff_r5 + 1;
    uVar8 = *unaff_r5;
    unaff_r7[2] = uVar8;
    *(undefined1 *)(unaff_r7 + 4) = 3;
    unaff_r7[3] = (int)uVar8 >> 0x1f;
    break;
  case 0x1d:
    piVar12 = (int *)((int)unaff_r5 + 7U & 0xfffffff8);
    puVar11 = (uint *)(piVar12 + 2);
    iVar4 = piVar12[1];
    unaff_r7[2] = *piVar12;
    unaff_r7[3] = iVar4;
    iVar4 = unaff_r7[8];
    *(undefined1 *)(unaff_r7 + 4) = 0x13;
    break;
  case 0x27:
    goto code_r0x0c61939c;
  case 0x2a:
    uVar8 = *unaff_r5;
    iVar4 = unaff_r7[8];
    unaff_r7[1] = (int)(unaff_r5 + 1);
    if (uVar8 == 0) {
      uVar3 = 6;
      uVar8 = 0x2cc05134;
      if (400 - iVar4 < 6) goto code_r0x0c619822;
code_r0x0c6192ec:
      piVar12 = (int *)((int)unaff_r7 + iVar4 + 0x24);
code_r0x0c6192f2:
      func_0x0c4c8db0(piVar12,uVar8,uVar3);
      piVar12 = (int *)(unaff_r7[8] + uVar3);
      unaff_r7[8] = (int)piVar12;
      unaff_r5 = (uint *)unaff_r7[1];
    }
    else {
      *unaff_r7 = iVar4;
      uVar3 = func_0x0c4c85b0(uVar8);
      iVar4 = *unaff_r7;
      if (uVar3 < 0x191) {
        if ((int)uVar3 <= 400 - iVar4) goto code_r0x0c6192ec;
code_r0x0c619822:
        iVar4 = unaff_r7[6];
        piVar12 = *(int **)(iVar4 + 0xc);
        *unaff_r7 = iVar4;
        iVar4 = FUN_0c61d670(iVar4,unaff_r7 + 9);
        *piVar12 = iVar4;
        iVar10 = *unaff_r7;
        iVar6 = unaff_r7[7];
        *(byte *)(piVar12 + 2) = *(byte *)(iVar4 + 4) | 0x40;
        iVar4 = *(int *)(iVar10 + 0xc);
        unaff_r7[7] = iVar6 + 1;
        *(int *)(iVar10 + 0xc) = iVar4 + 0x10;
        if ((1 < iVar6 + 1) && (*(uint *)(iVar10 + 0x1c) <= iVar4 + 0x20U)) {
          FUN_0c6207b4(iVar10);
          unaff_r7[7] = 1;
        }
        piVar12 = unaff_r7 + 9;
        unaff_r7[8] = 0;
        goto code_r0x0c6192f2;
      }
      iVar10 = unaff_r7[6];
      *unaff_r7 = *(int *)(iVar10 + 0xc);
      iVar4 = FUN_0c61d670(iVar10,unaff_r7 + 9);
      piVar12 = (int *)*unaff_r7;
      *piVar12 = iVar4;
      iVar6 = unaff_r7[7];
      *(byte *)(piVar12 + 2) = *(byte *)(iVar4 + 4) | 0x40;
      iVar4 = *(int *)(iVar10 + 0xc);
      unaff_r7[7] = iVar6 + 1;
      *(int *)(iVar10 + 0xc) = iVar4 + 0x10;
      if ((1 < iVar6 + 1) && (*(uint *)(iVar10 + 0x1c) <= iVar4 + 0x20U)) {
        FUN_0c6207b4(iVar10);
        unaff_r7[7] = 1;
      }
      iVar10 = unaff_r7[6];
      piVar12 = *(int **)(iVar10 + 0xc);
      unaff_r7[8] = 0;
      iVar4 = FUN_0c61d670(iVar10,uVar8,uVar3);
      *piVar12 = iVar4;
      iVar6 = unaff_r7[7];
      *(byte *)(piVar12 + 2) = *(byte *)(iVar4 + 4) | 0x40;
      iVar4 = *(int *)(iVar10 + 0xc);
      unaff_r7[7] = iVar6 + 1;
      *(int *)(iVar10 + 0xc) = iVar4 + 0x10;
      if ((iVar6 + 1 < 2) || (iVar4 + 0x20U < *(uint *)(iVar10 + 0x1c))) {
        piVar12 = (int *)unaff_r7[8];
        unaff_r5 = (uint *)unaff_r7[1];
      }
      else {
        FUN_0c6207b4(iVar10);
        piVar12 = (int *)unaff_r7[8];
        unaff_r7[7] = 1;
        unaff_r5 = (uint *)unaff_r7[1];
      }
    }
    goto LAB_0c619302;
  }
  if (400 - iVar4 < 0x32) {
LAB_0c619414:
    iVar10 = unaff_r7[6];
    piVar12 = *(int **)(iVar10 + 0xc);
    iVar4 = FUN_0c61d670(iVar10,unaff_r7 + 9);
    *piVar12 = iVar4;
    *(byte *)(piVar12 + 2) = *(byte *)(iVar4 + 4) | 0x40;
    iVar4 = unaff_r7[7];
    iVar6 = *(int *)(iVar10 + 0xc);
    unaff_r7[7] = iVar4 + 1;
    *(int *)(iVar10 + 0xc) = iVar6 + 0x10;
    if ((1 < iVar4 + 1) && (*(uint *)(iVar10 + 0x1c) <= iVar6 + 0x20U)) {
      FUN_0c6207b4(iVar10);
      unaff_r7[7] = 1;
    }
    piVar12 = unaff_r7 + 9;
    unaff_r7[8] = 0;
  }
  else {
LAB_0c6193e2:
    piVar12 = (int *)((int)unaff_r7 + iVar4 + 0x24);
  }
  iVar4 = FUN_0c618b48(unaff_r7 + 2,piVar12);
  piVar12 = (int *)(iVar4 + unaff_r7[8]);
  unaff_r7[8] = (int)piVar12;
  unaff_r5 = puVar11;
  goto LAB_0c619302;
code_r0x0c61939c:
  param_3 = unaff_r7[8];
  if (400 - param_3 < 0x14) {
    iVar10 = unaff_r7[6];
    piVar12 = *(int **)(iVar10 + 0xc);
    iVar4 = FUN_0c61d670(iVar10,unaff_r7 + 9);
    *piVar12 = iVar4;
    iVar6 = unaff_r7[7];
    *(byte *)(piVar12 + 2) = *(byte *)(iVar4 + 4) | 0x40;
    iVar4 = *(int *)(iVar10 + 0xc);
    unaff_r7[7] = iVar6 + 1;
    *(int *)(iVar10 + 0xc) = iVar4 + 0x10;
    if ((iVar6 + 1 < 2) || (iVar4 + 0x20U < *(uint *)(iVar10 + 0x1c))) {
      param_4 = unaff_r7 + 9;
      unaff_r7[8] = 0;
    }
    else {
      FUN_0c6207b4(iVar10);
      unaff_r7[7] = 1;
      param_4 = unaff_r7 + 9;
      unaff_r7[8] = 0;
    }
    goto LAB_0c6193ae;
  }
  param_4 = unaff_r7 + 9;
  goto code_r0x0c6193ac;
}


