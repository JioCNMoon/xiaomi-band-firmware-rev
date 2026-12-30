// FUN_0c619308 @ 0xc619308  (thumb)

int FUN_0c619308(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint *unaff_r5;
  int *piVar13;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int *unaff_r11;
  
  do {
    uVar3 = FUN_0c130bb0(unaff_r11,param_2);
    if (uVar3 == 0) {
      uVar3 = func_0x0c4c85b0(unaff_r11);
      if (uVar3 < 0x191) {
        piVar13 = unaff_r11;
        if (400 - (int)unaff_r6 < (int)uVar3) {
          unaff_r5 = (uint *)unaff_r7[6];
          piVar4 = (int *)unaff_r5[3];
          iVar8 = FUN_0c61d670(unaff_r5,unaff_r7 + 9,unaff_r6);
          *piVar4 = iVar8;
          iVar6 = unaff_r7[7];
          *(byte *)(piVar4 + 2) = *(byte *)(iVar8 + 4) | 0x40;
          uVar9 = unaff_r5[3];
          unaff_r7[7] = iVar6 + 1;
          unaff_r5[3] = uVar9 + 0x10;
          if ((1 < iVar6 + 1) && (unaff_r5[7] <= uVar9 + 0x20)) {
LAB_0c619a2e:
            FUN_0c6207b4(unaff_r5);
            unaff_r7[7] = 1;
          }
          piVar4 = unaff_r7 + 9;
          unaff_r7[8] = 0;
        }
        else {
          piVar4 = (int *)((int)(unaff_r7 + 9) + (int)unaff_r6);
        }
        func_0x0c4c8db0(piVar4,piVar13,uVar3);
        iVar8 = uVar3 + unaff_r7[8];
        unaff_r7[8] = iVar8;
      }
      else {
        iVar11 = unaff_r7[6];
        piVar13 = *(int **)(iVar11 + 0xc);
        iVar8 = FUN_0c61d670(iVar11,unaff_r7 + 9,unaff_r6);
        *piVar13 = iVar8;
        iVar6 = unaff_r7[7];
        *(byte *)(piVar13 + 2) = *(byte *)(iVar8 + 4) | 0x40;
        iVar8 = *(int *)(iVar11 + 0xc);
        unaff_r7[7] = iVar6 + 1;
        *(int *)(iVar11 + 0xc) = iVar8 + 0x10;
        if ((1 < iVar6 + 1) && (*(uint *)(iVar11 + 0x1c) <= iVar8 + 0x20U)) {
          FUN_0c6207b4(iVar11);
          unaff_r7[7] = 1;
        }
        iVar11 = unaff_r7[6];
        piVar13 = *(int **)(iVar11 + 0xc);
        unaff_r7[8] = 0;
        iVar8 = FUN_0c61d670(iVar11,unaff_r11,uVar3);
        *piVar13 = iVar8;
        iVar6 = unaff_r7[7];
        *(byte *)(piVar13 + 2) = *(byte *)(iVar8 + 4) | 0x40;
        iVar8 = *(int *)(iVar11 + 0xc);
        *(int *)(iVar11 + 0xc) = iVar8 + 0x10;
        unaff_r7[7] = iVar6 + 1;
        if ((iVar6 + 1 < 2) || (iVar8 + 0x20U < *(uint *)(iVar11 + 0x1c))) {
          iVar8 = unaff_r7[8];
        }
        else {
          FUN_0c6207b4(iVar11);
          iVar8 = unaff_r7[8];
          unaff_r7[7] = 1;
        }
      }
      iVar11 = unaff_r7[6];
      piVar13 = *(int **)(iVar11 + 0xc);
      iVar8 = FUN_0c61d670(iVar11,unaff_r7 + 9,iVar8);
      *piVar13 = iVar8;
      iVar6 = unaff_r7[7];
      *(byte *)(piVar13 + 2) = *(byte *)(iVar8 + 4) | 0x40;
      iVar8 = *(int *)(iVar11 + 0xc);
      *(int *)(iVar11 + 0xc) = iVar8 + 0x10;
      unaff_r7[7] = iVar6 + 1;
      if (iVar6 + 1 < 2) {
        unaff_r7[8] = 0;
      }
      else if (iVar8 + 0x20U < *(uint *)(iVar11 + 0x1c)) {
        unaff_r7[8] = 0;
        FUN_0c6207b4();
      }
      else {
        FUN_0c6207b4(iVar11);
        unaff_r7[7] = 1;
        unaff_r7[8] = 0;
      }
      return *(int *)(*(int *)(unaff_r10 + 0xc) + -0x10) + 0x10;
    }
    uVar9 = uVar3 - (int)unaff_r11;
    if (uVar9 < 0x191) {
      if (400 - (int)unaff_r6 < (int)uVar9) {
        iVar8 = unaff_r7[6];
        piVar13 = *(int **)(iVar8 + 0xc);
        unaff_r7[1] = iVar8;
        iVar8 = FUN_0c61d670(iVar8,unaff_r7 + 9,unaff_r6);
        *piVar13 = iVar8;
        iVar11 = unaff_r7[1];
        iVar6 = unaff_r7[7];
        *(byte *)(piVar13 + 2) = *(byte *)(iVar8 + 4) | 0x40;
        iVar8 = *(int *)(iVar11 + 0xc);
        unaff_r7[7] = iVar6 + 1;
        *(int *)(iVar11 + 0xc) = iVar8 + 0x10;
        if ((1 < iVar6 + 1) && (*(uint *)(iVar11 + 0x1c) <= iVar8 + 0x20U)) {
          FUN_0c6207b4(iVar11);
          unaff_r7[7] = 1;
        }
        piVar4 = unaff_r7 + 9;
        unaff_r7[8] = unaff_r8;
      }
      else {
        piVar4 = (int *)((int)(unaff_r7 + 9) + (int)unaff_r6);
        piVar13 = unaff_r6;
      }
      func_0x0c4c8db0(piVar4,unaff_r11,uVar9);
      unaff_r7[8] = unaff_r7[8] + uVar9;
LAB_0c619246:
      uVar9 = (uint)*(byte *)(uVar3 + 1);
      if (uVar9 != 0x25) goto LAB_0c61924e;
LAB_0c619568:
      if (unaff_r7[8] < 400) {
        piVar13 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
      }
      else {
        iVar11 = unaff_r7[6];
        piVar13 = *(int **)(iVar11 + 0xc);
        iVar8 = FUN_0c61d670(iVar11,unaff_r7 + 9);
        *piVar13 = iVar8;
        iVar6 = unaff_r7[7];
        *(byte *)(piVar13 + 2) = *(byte *)(iVar8 + 4) | 0x40;
        iVar8 = *(int *)(iVar11 + 0xc);
        unaff_r7[7] = iVar6 + 1;
        *(int *)(iVar11 + 0xc) = iVar8 + 0x10;
        if ((iVar6 + 1 < 2) || (iVar8 + 0x20U < *(uint *)(iVar11 + 0x1c))) {
          piVar13 = unaff_r7 + 9;
          unaff_r7[8] = 0;
        }
        else {
          FUN_0c6207b4(iVar11);
          unaff_r7[7] = 1;
          piVar13 = unaff_r7 + 9;
          unaff_r7[8] = 0;
        }
      }
      *(undefined1 *)piVar13 = 0x25;
      unaff_r6 = (int *)(unaff_r7[8] + 1);
      unaff_r7[8] = (int)unaff_r6;
      puVar12 = unaff_r5;
      goto LAB_0c619302;
    }
    iVar8 = unaff_r7[6];
    piVar13 = *(int **)(iVar8 + 0xc);
    unaff_r7[1] = iVar8;
    iVar8 = FUN_0c61d670(iVar8,unaff_r7 + 9,unaff_r6);
    *piVar13 = iVar8;
    iVar11 = unaff_r7[1];
    iVar6 = unaff_r7[7];
    *(byte *)(piVar13 + 2) = *(byte *)(iVar8 + 4) | 0x40;
    iVar8 = *(int *)(iVar11 + 0xc);
    unaff_r7[7] = iVar6 + 1;
    *(int *)(iVar11 + 0xc) = iVar8 + 0x10;
    if ((1 < iVar6 + 1) && (*(uint *)(iVar11 + 0x1c) <= iVar8 + 0x20U)) {
      FUN_0c6207b4(iVar11);
      unaff_r7[7] = 1;
    }
    piVar13 = (int *)unaff_r7[6];
    piVar4 = (int *)piVar13[3];
    unaff_r7[8] = unaff_r8;
    iVar8 = FUN_0c61d670(piVar13,unaff_r11,uVar9);
    *piVar4 = iVar8;
    iVar6 = unaff_r7[7];
    *(byte *)(piVar4 + 2) = *(byte *)(iVar8 + 4) | 0x40;
    iVar8 = piVar13[3];
    piVar13[3] = iVar8 + 0x10;
    unaff_r7[7] = iVar6 + 1;
    if ((iVar6 + 1 < 2) || (iVar8 + 0x20U < (uint)piVar13[7])) goto LAB_0c619246;
    FUN_0c6207b4(piVar13);
    uVar9 = (uint)*(byte *)(uVar3 + 1);
    unaff_r7[7] = 1;
    if (uVar9 == 0x25) goto LAB_0c619568;
LAB_0c61924e:
    if (0x2a < (uVar9 - 0x49 & 0xff)) {
LAB_0c619a26:
      FUN_0c611ff0();
      goto LAB_0c619a2e;
    }
    switch(uVar9 - 0x49) {
    case 0:
      iVar8 = unaff_r7[8];
      piVar13 = (int *)((int)unaff_r5 + 7U & 0xfffffff8);
      puVar12 = (uint *)(piVar13 + 2);
      iVar6 = piVar13[1];
      unaff_r7[2] = *piVar13;
      unaff_r7[3] = iVar6;
      *(undefined1 *)(unaff_r7 + 4) = 3;
      if (400 - iVar8 < 0x32) goto code_r0x0c619414;
      goto code_r0x0c6193e2;
    default:
      goto LAB_0c619a26;
    case 0xc:
      uVar9 = *unaff_r5;
      unaff_r7[1] = (int)(unaff_r5 + 1);
      if (uVar9 < 0x80) {
        iVar8 = 1;
        *(char *)((int)unaff_r7 + 0xf) = (char)uVar9;
        iVar6 = (int)unaff_r7 + 0xf;
code_r0x0c619478:
        if (400 - unaff_r7[8] < iVar8) {
          iVar11 = unaff_r7[6];
          piVar13 = *(int **)(iVar11 + 0xc);
          *unaff_r7 = iVar11;
          iVar11 = FUN_0c61d670(iVar11,unaff_r7 + 9);
          *piVar13 = iVar11;
          iVar10 = *unaff_r7;
          iVar7 = unaff_r7[7];
          *(byte *)(piVar13 + 2) = *(byte *)(iVar11 + 4) | 0x40;
          iVar11 = *(int *)(iVar10 + 0xc);
          unaff_r7[7] = iVar7 + 1;
          *(int *)(iVar10 + 0xc) = iVar11 + 0x10;
          if ((1 < iVar7 + 1) && (*(uint *)(iVar10 + 0x1c) <= iVar11 + 0x20U)) {
            FUN_0c6207b4(iVar10);
            unaff_r7[7] = 1;
          }
          piVar13 = unaff_r7 + 9;
          unaff_r7[8] = 0;
        }
        else {
          piVar13 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
        }
        func_0x0c4c8db0(piVar13,iVar6,iVar8);
        unaff_r6 = (int *)(iVar8 + unaff_r7[8]);
        unaff_r7[8] = (int)unaff_r6;
      }
      else {
        uVar2 = 0x3f;
        iVar8 = 1;
        pbVar5 = (byte *)(unaff_r7 + 4);
        do {
          bVar1 = (byte)uVar9;
          uVar2 = uVar2 >> 1;
          uVar9 = uVar9 >> 6;
          pbVar5 = pbVar5 + -1;
          *pbVar5 = bVar1 & 0x3f | 0x80;
          iVar8 = iVar8 + 1;
        } while (uVar2 < uVar9);
        *(byte *)((int)unaff_r7 + -iVar8 + 0x10) = (byte)uVar9 | (byte)(~uVar2 << 1);
        iVar6 = -iVar8 + 0x10 + (int)unaff_r7;
        unaff_r7[1] = (int)(unaff_r5 + 1);
        if (iVar8 < 0x191) goto code_r0x0c619478;
        iVar10 = unaff_r7[6];
        piVar13 = *(int **)(iVar10 + 0xc);
        *unaff_r7 = iVar6;
        iVar6 = FUN_0c61d670(iVar10,unaff_r7 + 9,unaff_r7[8]);
        *piVar13 = iVar6;
        iVar11 = unaff_r7[7];
        *(byte *)(piVar13 + 2) = *(byte *)(iVar6 + 4) | 0x40;
        iVar6 = *(int *)(iVar10 + 0xc);
        iVar7 = *unaff_r7;
        unaff_r7[7] = iVar11 + 1;
        *(int *)(iVar10 + 0xc) = iVar6 + 0x10;
        if ((1 < iVar11 + 1) && (*(uint *)(iVar10 + 0x1c) <= iVar6 + 0x20U)) {
          FUN_0c6207b4(iVar10);
          iVar7 = *unaff_r7;
          unaff_r7[7] = 1;
        }
        iVar11 = unaff_r7[6];
        unaff_r7[8] = 0;
        piVar13 = *(int **)(iVar11 + 0xc);
        iVar8 = FUN_0c61d670(iVar11,iVar7,iVar8);
        *piVar13 = iVar8;
        iVar6 = unaff_r7[7];
        *(byte *)(piVar13 + 2) = *(byte *)(iVar8 + 4) | 0x40;
        iVar8 = *(int *)(iVar11 + 0xc);
        unaff_r7[7] = iVar6 + 1;
        *(int *)(iVar11 + 0xc) = iVar8 + 0x10;
        if ((iVar6 + 1 < 2) || (iVar8 + 0x20U < *(uint *)(iVar11 + 0x1c))) {
          unaff_r6 = (int *)unaff_r7[8];
        }
        else {
          FUN_0c6207b4(iVar11);
          unaff_r6 = (int *)unaff_r7[8];
          unaff_r7[7] = 1;
        }
      }
      puVar12 = (uint *)unaff_r7[1];
      break;
    case 0x1a:
      puVar12 = unaff_r5 + 1;
      uVar9 = *unaff_r5;
      if (unaff_r7[8] < 400) {
        piVar13 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
      }
      else {
        iVar11 = unaff_r7[6];
        piVar13 = *(int **)(iVar11 + 0xc);
        iVar8 = FUN_0c61d670(iVar11,unaff_r7 + 9);
        *piVar13 = iVar8;
        iVar6 = unaff_r7[7];
        *(byte *)(piVar13 + 2) = *(byte *)(iVar8 + 4) | 0x40;
        iVar8 = *(int *)(iVar11 + 0xc);
        unaff_r7[7] = iVar6 + 1;
        *(int *)(iVar11 + 0xc) = iVar8 + 0x10;
        if ((iVar6 + 1 < 2) || (iVar8 + 0x20U < *(uint *)(iVar11 + 0x1c))) {
          piVar13 = unaff_r7 + 9;
          unaff_r7[8] = 0;
        }
        else {
          FUN_0c6207b4(iVar11);
          unaff_r7[7] = 1;
          piVar13 = unaff_r7 + 9;
          unaff_r7[8] = 0;
        }
      }
      *(char *)piVar13 = (char)uVar9;
      unaff_r6 = (int *)(unaff_r7[8] + 1);
      unaff_r7[8] = (int)unaff_r6;
      break;
    case 0x1b:
      iVar8 = unaff_r7[8];
      puVar12 = unaff_r5 + 1;
      uVar9 = *unaff_r5;
      unaff_r7[2] = uVar9;
      *(undefined1 *)(unaff_r7 + 4) = 3;
      unaff_r7[3] = (int)uVar9 >> 0x1f;
      goto joined_r0x0c6193e0;
    case 0x1d:
      piVar13 = (int *)((int)unaff_r5 + 7U & 0xfffffff8);
      puVar12 = (uint *)(piVar13 + 2);
      iVar8 = piVar13[1];
      unaff_r7[2] = *piVar13;
      unaff_r7[3] = iVar8;
      iVar8 = unaff_r7[8];
      *(undefined1 *)(unaff_r7 + 4) = 0x13;
joined_r0x0c6193e0:
      if (400 - iVar8 < 0x32) {
code_r0x0c619414:
        iVar11 = unaff_r7[6];
        piVar13 = *(int **)(iVar11 + 0xc);
        iVar8 = FUN_0c61d670(iVar11,unaff_r7 + 9);
        *piVar13 = iVar8;
        *(byte *)(piVar13 + 2) = *(byte *)(iVar8 + 4) | 0x40;
        iVar8 = unaff_r7[7];
        iVar6 = *(int *)(iVar11 + 0xc);
        unaff_r7[7] = iVar8 + 1;
        *(int *)(iVar11 + 0xc) = iVar6 + 0x10;
        if ((1 < iVar8 + 1) && (*(uint *)(iVar11 + 0x1c) <= iVar6 + 0x20U)) {
          FUN_0c6207b4(iVar11);
          unaff_r7[7] = 1;
        }
        piVar13 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
      else {
code_r0x0c6193e2:
        piVar13 = (int *)((int)unaff_r7 + iVar8 + 0x24);
      }
      iVar8 = FUN_0c618b48(unaff_r7 + 2,piVar13);
      unaff_r6 = (int *)(iVar8 + unaff_r7[8]);
      unaff_r7[8] = (int)unaff_r6;
      break;
    case 0x27:
      if (400 - unaff_r7[8] < 0x14) {
        iVar11 = unaff_r7[6];
        piVar13 = *(int **)(iVar11 + 0xc);
        iVar8 = FUN_0c61d670(iVar11,unaff_r7 + 9);
        *piVar13 = iVar8;
        iVar6 = unaff_r7[7];
        *(byte *)(piVar13 + 2) = *(byte *)(iVar8 + 4) | 0x40;
        iVar8 = *(int *)(iVar11 + 0xc);
        unaff_r7[7] = iVar6 + 1;
        *(int *)(iVar11 + 0xc) = iVar8 + 0x10;
        if ((iVar6 + 1 < 2) || (iVar8 + 0x20U < *(uint *)(iVar11 + 0x1c))) {
          piVar13 = unaff_r7 + 9;
          unaff_r7[8] = 0;
        }
        else {
          FUN_0c6207b4(iVar11);
          unaff_r7[7] = 1;
          piVar13 = unaff_r7 + 9;
          unaff_r7[8] = 0;
        }
      }
      else {
        piVar13 = (int *)((int)unaff_r7 + unaff_r7[8] + 0x24);
      }
      puVar12 = unaff_r5 + 1;
      iVar8 = FUN_0c12a8bc(piVar13,0x14,0x2cb8ef18,*unaff_r5);
      unaff_r6 = (int *)(iVar8 + unaff_r7[8]);
      unaff_r7[8] = (int)unaff_r6;
      break;
    case 0x2a:
      uVar9 = *unaff_r5;
      iVar8 = unaff_r7[8];
      unaff_r7[1] = (int)(unaff_r5 + 1);
      if (uVar9 == 0) {
        uVar2 = 6;
        uVar9 = 0x2cc05134;
        if (5 < 400 - iVar8) goto code_r0x0c6192ec;
code_r0x0c619822:
        iVar8 = unaff_r7[6];
        piVar13 = *(int **)(iVar8 + 0xc);
        *unaff_r7 = iVar8;
        iVar8 = FUN_0c61d670(iVar8,unaff_r7 + 9);
        *piVar13 = iVar8;
        iVar11 = *unaff_r7;
        iVar6 = unaff_r7[7];
        *(byte *)(piVar13 + 2) = *(byte *)(iVar8 + 4) | 0x40;
        iVar8 = *(int *)(iVar11 + 0xc);
        unaff_r7[7] = iVar6 + 1;
        *(int *)(iVar11 + 0xc) = iVar8 + 0x10;
        if ((1 < iVar6 + 1) && (*(uint *)(iVar11 + 0x1c) <= iVar8 + 0x20U)) {
          FUN_0c6207b4(iVar11);
          unaff_r7[7] = 1;
        }
        piVar13 = unaff_r7 + 9;
        unaff_r7[8] = 0;
      }
      else {
        *unaff_r7 = iVar8;
        uVar2 = func_0x0c4c85b0(uVar9);
        iVar8 = *unaff_r7;
        if (400 < uVar2) {
          iVar11 = unaff_r7[6];
          *unaff_r7 = *(int *)(iVar11 + 0xc);
          iVar8 = FUN_0c61d670(iVar11,unaff_r7 + 9);
          piVar13 = (int *)*unaff_r7;
          *piVar13 = iVar8;
          iVar6 = unaff_r7[7];
          *(byte *)(piVar13 + 2) = *(byte *)(iVar8 + 4) | 0x40;
          iVar8 = *(int *)(iVar11 + 0xc);
          unaff_r7[7] = iVar6 + 1;
          *(int *)(iVar11 + 0xc) = iVar8 + 0x10;
          if ((1 < iVar6 + 1) && (*(uint *)(iVar11 + 0x1c) <= iVar8 + 0x20U)) {
            FUN_0c6207b4(iVar11);
            unaff_r7[7] = 1;
          }
          iVar11 = unaff_r7[6];
          piVar13 = *(int **)(iVar11 + 0xc);
          unaff_r7[8] = 0;
          iVar8 = FUN_0c61d670(iVar11,uVar9,uVar2);
          *piVar13 = iVar8;
          iVar6 = unaff_r7[7];
          *(byte *)(piVar13 + 2) = *(byte *)(iVar8 + 4) | 0x40;
          iVar8 = *(int *)(iVar11 + 0xc);
          unaff_r7[7] = iVar6 + 1;
          *(int *)(iVar11 + 0xc) = iVar8 + 0x10;
          if ((iVar6 + 1 < 2) || (iVar8 + 0x20U < *(uint *)(iVar11 + 0x1c))) {
            puVar12 = (uint *)unaff_r7[1];
            unaff_r6 = (int *)unaff_r7[8];
          }
          else {
            FUN_0c6207b4(iVar11);
            puVar12 = (uint *)unaff_r7[1];
            unaff_r6 = (int *)unaff_r7[8];
            unaff_r7[7] = 1;
          }
          break;
        }
        if (400 - iVar8 < (int)uVar2) goto code_r0x0c619822;
code_r0x0c6192ec:
        piVar13 = (int *)((int)unaff_r7 + iVar8 + 0x24);
      }
      func_0x0c4c8db0(piVar13,uVar9,uVar2);
      puVar12 = (uint *)unaff_r7[1];
      unaff_r6 = (int *)(unaff_r7[8] + uVar2);
      unaff_r7[8] = (int)unaff_r6;
    }
LAB_0c619302:
    unaff_r11 = (int *)(uVar3 + 2);
    param_2 = 0x25;
    unaff_r5 = puVar12;
  } while( true );
}


