// FUN_0c59f5a2 @ 0xc59f5a2  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c59f5a2(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  byte bVar14;
  int unaff_r7;
  int iVar15;
  int *unaff_r8;
  int *piVar16;
  int unaff_r11;
  byte bVar17;
  byte bVar18;
  undefined2 uVar19;
  int iVar20;
  int *piVar21;
  bool bVar22;
  undefined1 uVar23;
  
code_r0x0c59f5a2:
  uVar23 = true;
FUN_0c59f5a6:
  bVar17 = *(byte *)((int)unaff_r8 + 0xe);
  bVar18 = *(byte *)((int)unaff_r8 + 6);
  if (bVar17 == bVar18) {
    bVar22 = unaff_r8[2] < *unaff_r8;
  }
  else if (bVar17 < bVar18) {
    bVar22 = true;
  }
  else {
    bVar22 = false;
  }
  bVar14 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
  if (bVar22) {
    if (bVar17 == bVar14) {
      bVar22 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < unaff_r8[2];
    }
    else if (bVar14 < bVar17) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    iVar5 = *unaff_r8;
    uVar19 = (undefined2)unaff_r8[1];
    if (bVar22) {
      iVar12 = *(int *)(unaff_r7 + 0x10);
      iVar7 = *(int *)(iVar12 + -4);
      *unaff_r8 = *(int *)(iVar12 + -8);
      unaff_r8[1] = iVar7;
      *(int *)(iVar12 + -8) = iVar5;
      *(undefined2 *)(iVar12 + -4) = uVar19;
      *(byte *)(iVar12 + -2) = bVar18;
    }
    else {
      *unaff_r8 = unaff_r8[2];
      unaff_r8[1] = unaff_r8[3];
      iVar7 = *(int *)(unaff_r7 + 0x10);
      unaff_r8[2] = iVar5;
      *(undefined2 *)(unaff_r8 + 3) = uVar19;
      *(byte *)((int)unaff_r8 + 0xe) = bVar18;
      bVar17 = *(byte *)(iVar7 + -2);
      if (bVar18 == bVar17) {
        if (iVar5 <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
      }
      else if (bVar18 <= bVar17) goto FUN_0c59eeb4;
      iVar12 = *(int *)(unaff_r7 + 0x10);
      iVar7 = *(int *)(iVar12 + -4);
      unaff_r8[2] = *(int *)(iVar12 + -8);
      unaff_r8[3] = iVar7;
      *(int *)(iVar12 + -8) = iVar5;
      *(undefined2 *)(iVar12 + -4) = uVar19;
      *(byte *)(iVar12 + -2) = bVar18;
    }
  }
  else {
    if (bVar17 == bVar14) {
      if (unaff_r8[2] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
    }
    else if (bVar17 <= bVar14) goto FUN_0c59eeb4;
    iVar12 = *(int *)(unaff_r7 + 0x10);
    iVar7 = *(int *)(iVar12 + -4);
    iVar20 = unaff_r8[2];
    iVar5 = unaff_r8[3];
    unaff_r8[2] = *(int *)(iVar12 + -8);
    unaff_r8[3] = iVar7;
    *(int *)(iVar12 + -8) = iVar20;
    *(short *)(iVar12 + -4) = (short)iVar5;
    *(byte *)(iVar12 + -2) = bVar17;
    bVar17 = *(byte *)((int)unaff_r8 + 6);
    if (*(byte *)((int)unaff_r8 + 0xe) == bVar17) {
      if (*unaff_r8 <= unaff_r8[2]) goto FUN_0c59eeb4;
    }
    else if (bVar17 <= *(byte *)((int)unaff_r8 + 0xe)) goto FUN_0c59eeb4;
    iVar7 = unaff_r8[2];
    iVar5 = unaff_r8[1];
    unaff_r8[2] = *unaff_r8;
    *unaff_r8 = iVar7;
    unaff_r8[1] = unaff_r8[3];
    *(short *)(unaff_r8 + 3) = (short)iVar5;
    *(byte *)((int)unaff_r8 + 0xe) = bVar17;
  }
joined_r0x0c59f708:
  if ((bool)uVar23) {
    return;
  }
LAB_0c59eebc:
  piVar10 = *(int **)(unaff_r7 + 0xc);
  *(int **)(unaff_r7 + 0x10) = piVar10;
  unaff_r8 = param_3;
LAB_0c59db58:
  param_3 = unaff_r8;
  iVar5 = (int)piVar10 - (int)param_3;
  iVar7 = iVar5 >> 3;
  switch(iVar7) {
  case 0:
  case 1:
    goto FUN_0c59db9e;
  case 2:
    iVar5 = *(int *)(unaff_r7 + 0x10);
    *(int **)(unaff_r7 + 0x14) = param_3;
    bVar17 = *(byte *)((int)param_3 + 6);
    if (*(byte *)(iVar5 + -2) == bVar17) {
      bVar22 = *(int *)(iVar5 + -8) < **(int **)(unaff_r7 + 0x14);
    }
    else if (*(byte *)(iVar5 + -2) < bVar17) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    if (!bVar22) {
      return;
    }
    uVar11 = *(undefined4 *)(iVar5 + -4);
    puVar9 = *(undefined4 **)(unaff_r7 + 0x14);
    uVar8 = *puVar9;
    uVar19 = *(undefined2 *)(puVar9 + 1);
    *puVar9 = *(undefined4 *)(iVar5 + -8);
    puVar9[1] = uVar11;
    *(undefined4 *)(iVar5 + -8) = uVar8;
    *(undefined2 *)(iVar5 + -4) = uVar19;
    *(byte *)(iVar5 + -2) = bVar17;
    return;
  case 3:
    bVar17 = *(byte *)((int)param_3 + 0xe);
    bVar18 = *(byte *)((int)param_3 + 6);
    iVar5 = *(int *)(unaff_r7 + 0x10);
    *(int **)(unaff_r7 + 0x14) = param_3;
    if (bVar17 == bVar18) {
      bVar22 = param_3[2] < *param_3;
    }
    else if (bVar17 < bVar18) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    bVar14 = *(byte *)(iVar5 + -2);
    if (bVar22) {
      if (bVar17 == bVar14) {
        if (*(int *)(iVar5 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8)) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
      }
      else {
        bVar22 = bVar14 < bVar17;
      }
      piVar10 = *(int **)(unaff_r7 + 0x14);
      iVar7 = *piVar10;
      uVar19 = (undefined2)piVar10[1];
      if (!bVar22) {
        *piVar10 = piVar10[2];
        piVar10[1] = piVar10[3];
        piVar10[2] = iVar7;
        *(undefined2 *)(piVar10 + 3) = uVar19;
        *(byte *)((int)piVar10 + 0xe) = bVar18;
        if (bVar18 == *(byte *)(iVar5 + -2)) {
          bVar22 = *(int *)(iVar5 + -8) < iVar7;
        }
        else if (*(byte *)(iVar5 + -2) < bVar18) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        if (!bVar22) {
          return;
        }
        iVar12 = *(int *)(iVar5 + -4);
        piVar10[2] = *(int *)(iVar5 + -8);
        piVar10[3] = iVar12;
        *(int *)(iVar5 + -8) = iVar7;
        *(undefined2 *)(iVar5 + -4) = uVar19;
        *(byte *)(iVar5 + -2) = bVar18;
        return;
      }
      iVar12 = *(int *)(iVar5 + -4);
      *piVar10 = *(int *)(iVar5 + -8);
      piVar10[1] = iVar12;
      *(int *)(iVar5 + -8) = iVar7;
      *(undefined2 *)(iVar5 + -4) = uVar19;
      *(byte *)(iVar5 + -2) = bVar18;
      return;
    }
    if (bVar17 == bVar14) {
      bVar22 = *(int *)(iVar5 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
    }
    else if (bVar14 < bVar17) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    if (!bVar22) {
      return;
    }
    iVar12 = *(int *)(iVar5 + -4);
    piVar10 = *(int **)(unaff_r7 + 0x14);
    iVar20 = piVar10[2];
    iVar7 = piVar10[3];
    piVar10[2] = *(int *)(iVar5 + -8);
    piVar10[3] = iVar12;
    *(int *)(iVar5 + -8) = iVar20;
    *(short *)(iVar5 + -4) = (short)iVar7;
    *(byte *)(iVar5 + -2) = bVar17;
    bVar17 = *(byte *)((int)piVar10 + 6);
    if (*(byte *)((int)piVar10 + 0xe) == bVar17) {
      bVar22 = piVar10[2] < *piVar10;
    }
    else if (*(byte *)((int)piVar10 + 0xe) < bVar17) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    if (!bVar22) {
      return;
    }
    iVar7 = piVar10[2];
    iVar12 = piVar10[3];
    piVar10 = *(int **)(unaff_r7 + 0x14);
    iVar5 = piVar10[1];
    piVar10[2] = *piVar10;
    *piVar10 = iVar7;
    piVar10[1] = iVar12;
    *(short *)(piVar10 + 3) = (short)iVar5;
    *(byte *)((int)piVar10 + 0xe) = bVar17;
    return;
  case 4:
    bVar17 = *(byte *)((int)param_3 + 0xe);
    bVar18 = *(byte *)((int)param_3 + 6);
    iVar5 = *(int *)(unaff_r7 + 0x10);
    *(int **)(unaff_r7 + 0x14) = param_3;
    if (bVar17 == bVar18) {
      bVar22 = param_3[2] < *param_3;
    }
    else if (bVar17 < bVar18) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    bVar14 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x16);
    if (bVar22) {
      if (bVar17 == bVar14) {
        if (*(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8)) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
      }
      else {
        bVar22 = bVar14 < bVar17;
      }
      piVar10 = *(int **)(unaff_r7 + 0x14);
      iVar12 = *piVar10;
      iVar7 = piVar10[1];
      if (bVar22) {
        *piVar10 = piVar10[4];
        piVar10[1] = piVar10[5];
      }
      else {
        iVar20 = piVar10[2];
        piVar10[2] = iVar12;
        *piVar10 = iVar20;
        piVar10[1] = piVar10[3];
        *(short *)(piVar10 + 3) = (short)iVar7;
        *(byte *)((int)piVar10 + 0xe) = bVar18;
        if (bVar18 == bVar14) {
          bVar22 = piVar10[4] < iVar12;
        }
        else if (bVar14 < bVar18) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        if (!bVar22) goto LAB_0c59ddd4;
        iVar20 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14);
        piVar10[2] = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
        piVar10[3] = iVar20;
      }
      iVar20 = *(int *)(unaff_r7 + 0x14);
      *(int *)(iVar20 + 0x10) = iVar12;
      *(short *)(iVar20 + 0x14) = (short)iVar7;
      *(byte *)(iVar20 + 0x16) = bVar18;
      bVar14 = bVar18;
    }
    else {
      if (bVar17 == bVar14) {
        bVar22 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) <
                 *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
      }
      else if (bVar14 < bVar17) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      if (bVar22) {
        iVar7 = *(int *)(unaff_r7 + 0x14);
        iVar12 = *(int *)(iVar7 + 8);
        uVar19 = *(undefined2 *)(iVar7 + 0xc);
        piVar10 = *(int **)(unaff_r7 + 0x14);
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 0x10);
        *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar7 + 0x14);
        piVar10[4] = iVar12;
        *(undefined2 *)(piVar10 + 5) = uVar19;
        *(byte *)((int)piVar10 + 0x16) = bVar17;
        if (bVar18 == bVar14) {
          bVar22 = piVar10[2] < *piVar10;
        }
        else if (bVar14 < bVar18) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        bVar14 = bVar17;
        if (bVar22) {
          uVar11 = *(undefined4 *)(iVar7 + 8);
          uVar8 = *(undefined4 *)(iVar7 + 0xc);
          puVar9 = *(undefined4 **)(unaff_r7 + 0x14);
          *(byte *)((int)puVar9 + 0xe) = bVar18;
          puVar9[2] = *puVar9;
          uVar19 = *(undefined2 *)(puVar9 + 1);
          *puVar9 = uVar11;
          puVar9[1] = uVar8;
          *(undefined2 *)(puVar9 + 3) = uVar19;
        }
      }
    }
LAB_0c59ddd4:
    if (*(byte *)(iVar5 + -2) == bVar14) {
      bVar22 = *(int *)(iVar5 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
    }
    else if (*(byte *)(iVar5 + -2) < bVar14) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    if (!bVar22) {
      return;
    }
    uVar11 = *(undefined4 *)(iVar5 + -4);
    iVar7 = *(int *)(unaff_r7 + 0x14);
    uVar8 = *(undefined4 *)(iVar7 + 0x10);
    uVar19 = *(undefined2 *)(iVar7 + 0x14);
    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar5 + -8);
    *(undefined4 *)(iVar7 + 0x14) = uVar11;
    *(byte *)(iVar5 + -2) = bVar14;
    iVar12 = *(int *)(unaff_r7 + 0x14);
    *(undefined4 *)(iVar5 + -8) = uVar8;
    *(undefined2 *)(iVar5 + -4) = uVar19;
    bVar17 = *(byte *)(iVar12 + 0x16);
    bVar18 = *(byte *)(iVar12 + 0xe);
    if (bVar17 == bVar18) {
      bVar22 = *(int *)(iVar12 + 0x10) < *(int *)(iVar12 + 8);
    }
    else if (bVar17 < bVar18) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    if (!bVar22) {
      return;
    }
    iVar5 = *(int *)(unaff_r7 + 0x14);
    uVar19 = *(undefined2 *)(iVar5 + 0xc);
    iVar12 = *(int *)(iVar5 + 8);
    uVar11 = *(undefined4 *)(iVar7 + 0x14);
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar7 + 0x10);
    *(undefined4 *)(iVar5 + 0xc) = uVar11;
    piVar10 = *(int **)(unaff_r7 + 0x14);
    bVar14 = *(byte *)((int)piVar10 + 6);
    *(undefined2 *)(piVar10 + 5) = uVar19;
    piVar10[4] = iVar12;
    *(byte *)((int)piVar10 + 0x16) = bVar18;
    if (bVar17 == bVar14) {
      bVar22 = piVar10[2] < *piVar10;
    }
    else if (bVar17 < bVar14) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    if (!bVar22) {
      return;
    }
    uVar11 = *(undefined4 *)(iVar5 + 8);
    uVar8 = *(undefined4 *)(iVar5 + 0xc);
    puVar9 = *(undefined4 **)(unaff_r7 + 0x14);
    uVar19 = *(undefined2 *)(puVar9 + 1);
    puVar9[2] = *puVar9;
    *puVar9 = uVar11;
    puVar9[1] = uVar8;
    *(undefined2 *)(puVar9 + 3) = uVar19;
    *(byte *)((int)puVar9 + 0xe) = bVar14;
    return;
  case 5:
    bVar17 = *(byte *)((int)param_3 + 0xe);
    bVar18 = *(byte *)((int)param_3 + 6);
    iVar5 = *(int *)(unaff_r7 + 0x10);
    *(int **)(unaff_r7 + 0x14) = param_3;
    if (bVar17 == bVar18) {
      bVar22 = param_3[2] < *param_3;
    }
    else if (bVar17 < bVar18) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    bVar14 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x16);
    if (bVar22) {
      if (bVar17 == bVar14) {
        if (*(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8)) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
      }
      else {
        bVar22 = bVar14 < bVar17;
      }
      piVar10 = *(int **)(unaff_r7 + 0x14);
      iVar12 = *piVar10;
      iVar7 = piVar10[1];
      if (bVar22) {
        *piVar10 = piVar10[4];
        piVar10[1] = piVar10[5];
      }
      else {
        iVar20 = piVar10[2];
        piVar10[2] = iVar12;
        *piVar10 = iVar20;
        piVar10[1] = piVar10[3];
        *(short *)(piVar10 + 3) = (short)iVar7;
        *(byte *)((int)piVar10 + 0xe) = bVar18;
        if (bVar18 == bVar14) {
          bVar22 = piVar10[4] < iVar12;
        }
        else if (bVar14 < bVar18) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        if (!bVar22) goto LAB_0c59ded0;
        iVar20 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14);
        piVar10[2] = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
        piVar10[3] = iVar20;
      }
      iVar20 = *(int *)(unaff_r7 + 0x14);
      *(int *)(iVar20 + 0x10) = iVar12;
      *(short *)(iVar20 + 0x14) = (short)iVar7;
      *(byte *)(iVar20 + 0x16) = bVar18;
      bVar14 = bVar18;
    }
    else {
      if (bVar17 == bVar14) {
        bVar22 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) <
                 *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
      }
      else if (bVar14 < bVar17) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      if (bVar22) {
        iVar7 = *(int *)(unaff_r7 + 0x14);
        iVar12 = *(int *)(iVar7 + 8);
        uVar19 = *(undefined2 *)(iVar7 + 0xc);
        piVar10 = *(int **)(unaff_r7 + 0x14);
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 0x10);
        *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar7 + 0x14);
        piVar10[4] = iVar12;
        *(undefined2 *)(piVar10 + 5) = uVar19;
        *(byte *)((int)piVar10 + 0x16) = bVar17;
        if (bVar18 == bVar14) {
          bVar22 = piVar10[2] < *piVar10;
        }
        else if (bVar14 < bVar18) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        bVar14 = bVar17;
        if (bVar22) {
          uVar11 = *(undefined4 *)(iVar7 + 0xc);
          puVar9 = *(undefined4 **)(unaff_r7 + 0x14);
          uVar8 = *puVar9;
          uVar19 = *(undefined2 *)(puVar9 + 1);
          *puVar9 = *(undefined4 *)(iVar7 + 8);
          puVar9[1] = uVar11;
          puVar9[2] = uVar8;
          *(undefined2 *)(puVar9 + 3) = uVar19;
          *(byte *)((int)puVar9 + 0xe) = bVar18;
        }
      }
    }
LAB_0c59ded0:
    bVar17 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x1e);
    if (bVar17 == bVar14) {
      bVar22 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x18) <
               *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
    }
    else if (bVar17 < bVar14) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    bVar18 = bVar17;
    if (bVar22) {
      iVar7 = *(int *)(unaff_r7 + 0x14);
      uVar19 = *(undefined2 *)(iVar7 + 0x14);
      uVar11 = *(undefined4 *)(iVar7 + 0x10);
      *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar7 + 0x1c);
      iVar12 = *(int *)(unaff_r7 + 0x14);
      *(undefined2 *)(iVar12 + 0x1c) = uVar19;
      bVar2 = *(byte *)(iVar12 + 0xe);
      *(undefined4 *)(iVar12 + 0x18) = uVar11;
      *(byte *)(iVar12 + 0x1e) = bVar14;
      if (bVar17 == bVar2) {
        bVar22 = *(int *)(iVar12 + 0x10) < *(int *)(iVar12 + 8);
      }
      else if (bVar17 < bVar2) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      bVar18 = bVar14;
      if (bVar22) {
        iVar12 = *(int *)(unaff_r7 + 0x14);
        uVar11 = *(undefined4 *)(iVar7 + 0x14);
        iVar20 = *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
        uVar19 = *(undefined2 *)(*(int *)(unaff_r7 + 0x14) + 0xc);
        *(undefined4 *)(iVar12 + 8) = *(undefined4 *)(iVar7 + 0x10);
        *(undefined4 *)(iVar12 + 0xc) = uVar11;
        piVar10 = *(int **)(unaff_r7 + 0x14);
        *(undefined2 *)(piVar10 + 5) = uVar19;
        bVar14 = *(byte *)((int)piVar10 + 6);
        piVar10[4] = iVar20;
        *(byte *)((int)piVar10 + 0x16) = bVar2;
        if (bVar17 == bVar14) {
          bVar22 = piVar10[2] < *piVar10;
        }
        else if (bVar17 < bVar14) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        if (bVar22) {
          uVar11 = *(undefined4 *)(iVar12 + 0xc);
          puVar9 = *(undefined4 **)(unaff_r7 + 0x14);
          uVar8 = *puVar9;
          uVar19 = *(undefined2 *)(puVar9 + 1);
          *puVar9 = *(undefined4 *)(iVar12 + 8);
          puVar9[1] = uVar11;
          puVar9[2] = uVar8;
          *(undefined2 *)(puVar9 + 3) = uVar19;
          *(byte *)((int)puVar9 + 0xe) = bVar14;
        }
      }
    }
    if (*(byte *)(iVar5 + -2) == bVar18) {
      bVar22 = *(int *)(iVar5 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 0x18);
    }
    else if (*(byte *)(iVar5 + -2) < bVar18) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    if (bVar22) {
      uVar11 = *(undefined4 *)(iVar5 + -4);
      iVar7 = *(int *)(unaff_r7 + 0x14);
      uVar8 = *(undefined4 *)(iVar7 + 0x18);
      uVar19 = *(undefined2 *)(iVar7 + 0x1c);
      *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar5 + -8);
      *(undefined4 *)(iVar7 + 0x1c) = uVar11;
      *(undefined2 *)(iVar5 + -4) = uVar19;
      iVar12 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar5 + -8) = uVar8;
      *(byte *)(iVar5 + -2) = bVar18;
      bVar17 = *(byte *)(iVar12 + 0x1e);
      bVar18 = *(byte *)(iVar12 + 0x16);
      if (bVar17 == bVar18) {
        bVar22 = *(int *)(iVar12 + 0x18) < *(int *)(iVar12 + 0x10);
      }
      else if (bVar17 < bVar18) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      if (bVar22) {
        iVar5 = *(int *)(unaff_r7 + 0x14);
        uVar19 = *(undefined2 *)(iVar5 + 0x14);
        uVar8 = *(undefined4 *)(iVar5 + 0x10);
        uVar11 = *(undefined4 *)(iVar7 + 0x1c);
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar7 + 0x18);
        *(undefined4 *)(iVar5 + 0x14) = uVar11;
        iVar7 = *(int *)(unaff_r7 + 0x14);
        bVar14 = *(byte *)(iVar7 + 0xe);
        *(undefined2 *)(iVar7 + 0x1c) = uVar19;
        *(undefined4 *)(iVar7 + 0x18) = uVar8;
        *(byte *)(iVar7 + 0x1e) = bVar18;
        if (bVar17 == bVar14) {
          bVar22 = *(int *)(iVar7 + 0x10) < *(int *)(iVar7 + 8);
        }
        else if (bVar17 < bVar14) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        if (bVar22) {
          iVar7 = *(int *)(unaff_r7 + 0x14);
          iVar12 = *(int *)(iVar7 + 8);
          uVar19 = *(undefined2 *)(iVar7 + 0xc);
          uVar11 = *(undefined4 *)(iVar5 + 0x14);
          *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar5 + 0x10);
          *(undefined4 *)(iVar7 + 0xc) = uVar11;
          piVar10 = *(int **)(unaff_r7 + 0x14);
          piVar10[4] = iVar12;
          bVar18 = *(byte *)((int)piVar10 + 6);
          *(undefined2 *)(piVar10 + 5) = uVar19;
          *(byte *)((int)piVar10 + 0x16) = bVar14;
          if (bVar17 == bVar18) {
            bVar22 = piVar10[2] < *piVar10;
          }
          else if (bVar17 < bVar18) {
            bVar22 = true;
          }
          else {
            bVar22 = false;
          }
          if (bVar22) {
            uVar11 = *(undefined4 *)(iVar7 + 8);
            uVar8 = *(undefined4 *)(iVar7 + 0xc);
            puVar9 = *(undefined4 **)(unaff_r7 + 0x14);
            uVar19 = *(undefined2 *)(puVar9 + 1);
            puVar9[2] = *puVar9;
            *puVar9 = uVar11;
            puVar9[1] = uVar8;
            *(undefined2 *)(puVar9 + 3) = uVar19;
            *(byte *)((int)puVar9 + 0xe) = bVar18;
          }
        }
      }
    }
    goto FUN_0c59db9e;
  }
  if (iVar5 < 0xb9) {
    piVar10 = *(int **)(unaff_r7 + 0x10);
    *(int **)(unaff_r7 + 0x14) = param_3;
    if (unaff_r11 != 0) {
      if (piVar10 == param_3) {
        return;
      }
      if (piVar10 == param_3 + 2) {
        return;
      }
      goto LAB_0c59e338;
    }
    piVar4 = *(int **)(unaff_r7 + 0x14);
    if (piVar10 == piVar4) {
      return;
    }
    if (piVar10 == piVar4 + 2) {
      return;
    }
    goto LAB_0c59e370;
  }
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    *(int **)(unaff_r7 + 0x14) = param_3;
    if (*(int **)(unaff_r7 + 0x10) == param_3) {
      return;
    }
    *(int **)(unaff_r7 + 4) = *(int **)(unaff_r7 + 0x10);
    *(int *)(unaff_r7 + 8) = iVar7 + -2;
    iVar5 = iVar7 + -2 >> 1;
    *(int *)(unaff_r7 + 0x10) = iVar5;
    iVar12 = iVar5 << 3;
    param_3 = param_3 + iVar5 * 2;
    goto LAB_0c59e3c0;
  }
  iVar7 = iVar5 >> 4;
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
  piVar4 = param_3 + iVar7 * 2;
  bVar18 = *(byte *)((int)param_3 + 6);
  piVar10 = (int *)(uint)bVar18;
  bVar17 = *(byte *)((int)piVar4 + 6);
  piVar13 = (int *)(uint)bVar17;
  if (0x400 < iVar5) {
    if (piVar10 == piVar13) {
      bVar22 = *piVar4 < *param_3;
    }
    else if (piVar13 < piVar10) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    piVar3 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
    if (bVar22) {
      if (piVar3 == piVar13) {
        bVar22 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *piVar4;
      }
      else if (piVar3 < piVar13) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      iVar5 = *param_3;
      uVar19 = (undefined2)param_3[1];
      if (bVar22) {
        iVar20 = *(int *)(unaff_r7 + 0x10);
        iVar12 = *(int *)(iVar20 + -4);
        *param_3 = *(int *)(iVar20 + -8);
        param_3[1] = iVar12;
        *(int *)(iVar20 + -8) = iVar5;
        *(undefined2 *)(iVar20 + -4) = uVar19;
        *(byte *)(iVar20 + -2) = bVar18;
      }
      else {
        iVar12 = piVar4[1];
        *param_3 = *piVar4;
        param_3[1] = iVar12;
        iVar12 = *(int *)(unaff_r7 + 0x10);
        *piVar4 = iVar5;
        *(undefined2 *)(piVar4 + 1) = uVar19;
        *(byte *)((int)piVar4 + 6) = bVar18;
        piVar13 = (int *)(uint)*(byte *)(iVar12 + -2);
        if (piVar13 == piVar10) {
          if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar5) goto LAB_0c59e762;
        }
        else if (piVar13 < piVar10) {
LAB_0c59e762:
          iVar20 = *(int *)(unaff_r7 + 0x10);
          iVar12 = *(int *)(iVar20 + -4);
          *piVar4 = *(int *)(iVar20 + -8);
          piVar4[1] = iVar12;
          *(int *)(iVar20 + -8) = iVar5;
          *(undefined2 *)(iVar20 + -4) = uVar19;
          *(byte *)(iVar20 + -2) = bVar18;
        }
      }
    }
    else if (piVar3 == piVar13) {
      if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *piVar4) goto LAB_0c59e7ce;
    }
    else if (piVar3 < piVar13) {
LAB_0c59e7ce:
      iVar20 = *(int *)(unaff_r7 + 0x10);
      iVar15 = *piVar4;
      iVar12 = *(int *)(iVar20 + -4);
      iVar5 = piVar4[1];
      *piVar4 = *(int *)(iVar20 + -8);
      piVar4[1] = iVar12;
      *(int *)(iVar20 + -8) = iVar15;
      *(short *)(iVar20 + -4) = (short)iVar5;
      *(byte *)(iVar20 + -2) = bVar17;
      bVar17 = *(byte *)((int)param_3 + 6);
      if (*(byte *)((int)piVar4 + 6) == bVar17) {
        if (*piVar4 < *param_3) goto LAB_0c59e7fe;
      }
      else if (*(byte *)((int)piVar4 + 6) < bVar17) {
LAB_0c59e7fe:
        iVar12 = piVar4[1];
        iVar20 = *param_3;
        iVar5 = param_3[1];
        *param_3 = *piVar4;
        param_3[1] = iVar12;
        *piVar4 = iVar20;
        *(short *)(piVar4 + 1) = (short)iVar5;
        *(byte *)((int)piVar4 + 6) = bVar17;
      }
    }
    piVar10 = param_3 + iVar7 * 2 + -2;
    bVar18 = *(byte *)((int)piVar10 + 6);
    bVar17 = *(byte *)((int)param_3 + 0xe);
    if (bVar18 == bVar17) {
      bVar22 = param_3[iVar7 * 2 + -2] < param_3[2];
    }
    else if (bVar18 < bVar17) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    bVar14 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -10);
    if (bVar22) {
      if (bVar18 == bVar14) {
        bVar22 = *(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < *piVar10;
      }
      else if (bVar14 < bVar18) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      iVar5 = param_3[2];
      uVar19 = (undefined2)param_3[3];
      if (bVar22) {
        iVar20 = *(int *)(unaff_r7 + 0x10);
        iVar12 = *(int *)(iVar20 + -0xc);
        param_3[2] = *(int *)(iVar20 + -0x10);
        param_3[3] = iVar12;
        *(int *)(iVar20 + -0x10) = iVar5;
        *(undefined2 *)(iVar20 + -0xc) = uVar19;
        *(byte *)(iVar20 + -10) = bVar17;
      }
      else {
        iVar12 = piVar10[1];
        param_3[2] = *piVar10;
        param_3[3] = iVar12;
        iVar12 = *(int *)(unaff_r7 + 0x10);
        *piVar10 = iVar5;
        *(undefined2 *)(piVar10 + 1) = uVar19;
        *(byte *)((int)piVar10 + 6) = bVar17;
        bVar18 = *(byte *)(iVar12 + -10);
        if (bVar17 == bVar18) {
          if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < iVar5) goto LAB_0c59e878;
        }
        else if (bVar18 < bVar17) {
LAB_0c59e878:
          iVar20 = *(int *)(unaff_r7 + 0x10);
          iVar12 = *(int *)(iVar20 + -0xc);
          *piVar10 = *(int *)(iVar20 + -0x10);
          piVar10[1] = iVar12;
          *(int *)(iVar20 + -0x10) = iVar5;
          *(undefined2 *)(iVar20 + -0xc) = uVar19;
          *(byte *)(iVar20 + -10) = bVar17;
        }
      }
    }
    else if (bVar18 == bVar14) {
      if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < *piVar10) goto LAB_0c59e8ba;
    }
    else if (bVar14 < bVar18) {
LAB_0c59e8ba:
      iVar20 = *(int *)(unaff_r7 + 0x10);
      iVar15 = *piVar10;
      iVar12 = *(int *)(iVar20 + -0xc);
      iVar5 = piVar10[1];
      *piVar10 = *(int *)(iVar20 + -0x10);
      piVar10[1] = iVar12;
      *(int *)(iVar20 + -0x10) = iVar15;
      *(short *)(iVar20 + -0xc) = (short)iVar5;
      *(byte *)(iVar20 + -10) = bVar18;
      bVar17 = *(byte *)((int)param_3 + 0xe);
      if (*(byte *)((int)piVar10 + 6) == bVar17) {
        if (*piVar10 < param_3[2]) goto LAB_0c59e8ec;
      }
      else if (*(byte *)((int)piVar10 + 6) < bVar17) {
LAB_0c59e8ec:
        iVar12 = piVar10[1];
        iVar20 = param_3[2];
        iVar5 = param_3[3];
        param_3[2] = *piVar10;
        param_3[3] = iVar12;
        *piVar10 = iVar20;
        *(short *)(piVar10 + 1) = (short)iVar5;
        *(byte *)((int)piVar10 + 6) = bVar17;
      }
    }
    piVar13 = param_3 + iVar7 * 2 + 2;
    bVar17 = *(byte *)((int)piVar13 + 6);
    bVar18 = *(byte *)((int)param_3 + 0x16);
    if (bVar17 == bVar18) {
      bVar22 = param_3[iVar7 * 2 + 2] < param_3[4];
    }
    else if (bVar17 < bVar18) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    bVar14 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -0x12);
    if (bVar22) {
      if (bVar17 == bVar14) {
        bVar22 = *(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < *piVar13;
      }
      else if (bVar14 < bVar17) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      iVar5 = param_3[4];
      uVar19 = (undefined2)param_3[5];
      if (bVar22) {
        iVar12 = *(int *)(unaff_r7 + 0x10);
        iVar7 = *(int *)(iVar12 + -0x14);
        param_3[4] = *(int *)(iVar12 + -0x18);
        param_3[5] = iVar7;
        *(int *)(iVar12 + -0x18) = iVar5;
        *(undefined2 *)(iVar12 + -0x14) = uVar19;
        *(byte *)(iVar12 + -0x12) = bVar18;
        bVar17 = *(byte *)((int)piVar13 + 6);
      }
      else {
        iVar7 = piVar13[1];
        param_3[4] = *piVar13;
        param_3[5] = iVar7;
        iVar7 = *(int *)(unaff_r7 + 0x10);
        *piVar13 = iVar5;
        *(undefined2 *)(piVar13 + 1) = uVar19;
        *(byte *)((int)piVar13 + 6) = bVar18;
        bVar14 = *(byte *)(iVar7 + -0x12);
        bVar17 = bVar18;
        if (bVar18 == bVar14) {
          if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < iVar5) goto LAB_0c59eadc;
        }
        else if (bVar14 < bVar18) {
LAB_0c59eadc:
          iVar12 = *(int *)(unaff_r7 + 0x10);
          iVar7 = *(int *)(iVar12 + -0x14);
          *piVar13 = *(int *)(iVar12 + -0x18);
          piVar13[1] = iVar7;
          *(int *)(iVar12 + -0x18) = iVar5;
          *(undefined2 *)(iVar12 + -0x14) = uVar19;
          *(byte *)(iVar12 + -0x12) = bVar18;
          bVar17 = *(byte *)((int)piVar13 + 6);
        }
      }
    }
    else if (bVar17 == bVar14) {
      if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < *piVar13) goto LAB_0c59e9ce;
    }
    else if (bVar14 < bVar17) {
LAB_0c59e9ce:
      iVar12 = *(int *)(unaff_r7 + 0x10);
      iVar20 = *piVar13;
      iVar5 = piVar13[1];
      iVar7 = *(int *)(iVar12 + -0x14);
      *piVar13 = *(int *)(iVar12 + -0x18);
      piVar13[1] = iVar7;
      *(int *)(iVar12 + -0x18) = iVar20;
      *(short *)(iVar12 + -0x14) = (short)iVar5;
      *(byte *)(iVar12 + -0x12) = bVar17;
      bVar17 = *(byte *)((int)piVar13 + 6);
      bVar18 = *(byte *)((int)param_3 + 0x16);
      if (bVar17 == bVar18) {
        if (*piVar13 < param_3[4]) goto LAB_0c59ea04;
      }
      else if (bVar17 < bVar18) {
LAB_0c59ea04:
        iVar7 = piVar13[1];
        iVar12 = param_3[4];
        iVar5 = param_3[5];
        param_3[4] = *piVar13;
        param_3[5] = iVar7;
        *piVar13 = iVar12;
        *(short *)(piVar13 + 1) = (short)iVar5;
        *(byte *)((int)piVar13 + 6) = bVar18;
        bVar17 = bVar18;
      }
    }
    bVar18 = *(byte *)((int)piVar4 + 6);
    bVar14 = *(byte *)((int)piVar10 + 6);
    if (bVar18 == bVar14) {
      if (*piVar4 < *piVar10) goto LAB_0c59ea7a;
LAB_0c59e2b4:
      if (bVar18 == bVar17) {
        if (*piVar13 < *piVar4) goto LAB_0c59eb3c;
      }
      else if (bVar17 < bVar18) {
LAB_0c59eb3c:
        iVar7 = piVar13[1];
        iVar12 = *piVar4;
        iVar5 = piVar4[1];
        *piVar4 = *piVar13;
        piVar4[1] = iVar7;
        *piVar13 = iVar12;
        *(short *)(piVar13 + 1) = (short)iVar5;
        *(byte *)((int)piVar13 + 6) = bVar18;
        bVar17 = *(byte *)((int)piVar10 + 6);
        if (*(byte *)((int)piVar4 + 6) == bVar17) {
          if (*piVar4 < *piVar10) goto LAB_0c59eb6c;
        }
        else if (*(byte *)((int)piVar4 + 6) < bVar17) {
LAB_0c59eb6c:
          iVar7 = piVar4[1];
          iVar12 = *piVar10;
          iVar5 = piVar10[1];
          *piVar10 = *piVar4;
          piVar10[1] = iVar7;
          *piVar4 = iVar12;
          *(short *)(piVar4 + 1) = (short)iVar5;
          *(byte *)((int)piVar4 + 6) = bVar17;
        }
      }
    }
    else {
      if (bVar14 <= bVar18) goto LAB_0c59e2b4;
LAB_0c59ea7a:
      if (bVar18 == bVar17) {
        bVar22 = *piVar13 < *piVar4;
      }
      else if (bVar17 < bVar18) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      iVar5 = *piVar10;
      uVar19 = (undefined2)piVar10[1];
      if (bVar22) {
        iVar7 = piVar13[1];
        *piVar10 = *piVar13;
        piVar10[1] = iVar7;
        *piVar13 = iVar5;
        *(undefined2 *)(piVar13 + 1) = uVar19;
        *(byte *)((int)piVar13 + 6) = bVar14;
      }
      else {
        iVar7 = piVar4[1];
        *piVar10 = *piVar4;
        piVar10[1] = iVar7;
        *piVar4 = iVar5;
        *(undefined2 *)(piVar4 + 1) = uVar19;
        *(byte *)((int)piVar4 + 6) = bVar14;
        if (bVar14 == *(byte *)((int)piVar13 + 6)) {
          if (*piVar13 < iVar5) goto LAB_0c59eab6;
        }
        else if (*(byte *)((int)piVar13 + 6) < bVar14) {
LAB_0c59eab6:
          iVar7 = piVar13[1];
          *piVar4 = *piVar13;
          piVar4[1] = iVar7;
          *piVar13 = iVar5;
          *(undefined2 *)(piVar13 + 1) = uVar19;
          *(byte *)((int)piVar13 + 6) = bVar14;
        }
      }
    }
    piVar3 = (int *)*piVar4;
    iVar7 = piVar4[1];
    iVar12 = *param_3;
    iVar5 = param_3[1];
    uVar23 = *(undefined1 *)((int)param_3 + 6);
    *param_3 = (int)piVar3;
    param_3[1] = iVar7;
    *piVar4 = iVar12;
    *(short *)(piVar4 + 1) = (short)iVar5;
    *(undefined1 *)((int)piVar4 + 6) = uVar23;
    iVar5 = *param_3;
    uVar19 = (undefined2)param_3[1];
    piVar10 = (int *)(uint)*(byte *)((int)param_3 + 6);
joined_r0x0c59e2ea:
    unaff_r8 = param_3;
    if (unaff_r11 != 0) goto LAB_0c59e304;
LAB_0c59e2ec:
    if (piVar10 == (int *)(uint)*(byte *)((int)param_3 + -2)) {
      unaff_r8 = param_3;
      if (iVar5 <= param_3[-2]) goto LAB_0c59ec06;
      goto LAB_0c59e304;
    }
    unaff_r8 = param_3;
    if ((int *)(uint)*(byte *)((int)param_3 + -2) < piVar10) goto LAB_0c59e304;
LAB_0c59ec06:
    piVar4 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
    if (piVar10 == piVar4) {
      bVar22 = iVar5 < *(int *)(*(int *)(unaff_r7 + 0x10) + -8);
    }
    else if (piVar10 < piVar4) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    unaff_r8 = param_3;
    if (bVar22) {
      do {
        while( true ) {
          piVar13 = unaff_r8;
          piVar4 = (int *)(uint)*(byte *)((int)piVar13 + 0xe);
          unaff_r8 = piVar13 + 2;
          if (piVar4 == piVar10) break;
          if (piVar10 <= piVar4 && piVar4 != piVar10) goto LAB_0c59fe80;
        }
      } while (piVar13[2] <= iVar5);
LAB_0c59fe80:
      piVar4 = *(int **)(unaff_r7 + 0x10);
      if (unaff_r8 < piVar4) goto LAB_0c59fe86;
    }
    else {
      do {
        while( true ) {
          piVar13 = unaff_r8;
          piVar4 = *(int **)(unaff_r7 + 0x10);
          unaff_r8 = piVar13 + 2;
          if (piVar4 <= unaff_r8) goto LAB_0c59fe44;
          if (piVar10 == (int *)(uint)*(byte *)((int)piVar13 + 0xe)) break;
          if (piVar10 < (int *)(uint)*(byte *)((int)piVar13 + 0xe)) goto LAB_0c59fe86;
        }
      } while (*unaff_r8 <= iVar5);
LAB_0c59fe86:
      piVar21 = *(int **)(unaff_r7 + 0x10);
      do {
        while( true ) {
          piVar4 = (int *)(uint)*(byte *)((int)piVar21 + -2);
          piVar21 = piVar21 + -2;
          if (piVar4 == piVar10) break;
          if (piVar4 <= piVar10) goto LAB_0c59fe98;
        }
        piVar4 = (int *)*piVar21;
      } while (iVar5 < (int)piVar4);
LAB_0c59fe98:
      if (unaff_r8 < piVar21) {
        piVar16 = (int *)(uint)*(byte *)((int)unaff_r8 + 6);
        do {
          piVar3 = (int *)*piVar21;
          piVar4 = (int *)piVar21[1];
          iVar12 = *unaff_r8;
          iVar7 = unaff_r8[1];
          *unaff_r8 = (int)piVar3;
          unaff_r8[1] = (int)piVar4;
          *piVar21 = iVar12;
          *(short *)(piVar21 + 1) = (short)iVar7;
          *(char *)((int)piVar21 + 6) = (char)piVar16;
          do {
            while( true ) {
              piVar13 = unaff_r8;
              piVar16 = (int *)(uint)*(byte *)((int)piVar13 + 0xe);
              unaff_r8 = piVar13 + 2;
              if (piVar16 == piVar10) break;
              if (piVar10 <= piVar16 && piVar16 != piVar10) goto LAB_0c59ffe6;
            }
          } while (*unaff_r8 <= iVar5);
LAB_0c59ffe6:
          do {
            pbVar1 = (byte *)((int)piVar21 + -2);
            piVar21 = piVar21 + -2;
            if ((int *)(uint)*pbVar1 != piVar10) {
              if ((int *)(uint)*pbVar1 <= piVar10) break;
              goto LAB_0c59ffe6;
            }
          } while (iVar5 < *piVar21);
        } while (unaff_r8 < piVar21);
      }
    }
LAB_0c59fe44:
    if (param_3 != piVar13) {
      piVar3 = (int *)unaff_r8[-2];
      piVar4 = (int *)unaff_r8[-1];
    }
    unaff_r11 = 0;
    if (param_3 != piVar13) {
      *param_3 = (int)piVar3;
      param_3[1] = (int)piVar4;
    }
    unaff_r8[-2] = iVar5;
    *(undefined2 *)(unaff_r8 + -1) = uVar19;
    *(char *)((int)unaff_r8 + -2) = (char)piVar10;
    piVar10 = *(int **)(unaff_r7 + 0x10);
    goto LAB_0c59db58;
  }
  if (piVar10 == piVar13) {
    bVar22 = *param_3 < *piVar4;
  }
  else if (piVar10 < piVar13) {
    bVar22 = true;
  }
  else {
    bVar22 = false;
  }
  piVar3 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
  if (bVar22) {
    if (piVar3 == piVar10) {
      bVar22 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *param_3;
    }
    else if (piVar3 < piVar10) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    iVar5 = *piVar4;
    uVar19 = (undefined2)piVar4[1];
    if (bVar22) {
      iVar12 = *(int *)(unaff_r7 + 0x10);
      piVar3 = *(int **)(iVar12 + -8);
      iVar7 = *(int *)(iVar12 + -4);
      *piVar4 = (int)piVar3;
      piVar4[1] = iVar7;
      *(int *)(iVar12 + -8) = iVar5;
      *(undefined2 *)(iVar12 + -4) = uVar19;
      *(byte *)(iVar12 + -2) = bVar17;
      piVar10 = (int *)(uint)*(byte *)((int)param_3 + 6);
      iVar5 = *param_3;
      uVar19 = (undefined2)param_3[1];
      goto joined_r0x0c59ffa4;
    }
    piVar3 = (int *)*param_3;
    iVar7 = param_3[1];
    *piVar4 = (int)piVar3;
    piVar4[1] = iVar7;
    iVar7 = *(int *)(unaff_r7 + 0x10);
    *param_3 = iVar5;
    *(undefined2 *)(param_3 + 1) = uVar19;
    *(byte *)((int)param_3 + 6) = bVar17;
    piVar4 = (int *)(uint)*(byte *)(iVar7 + -2);
    piVar10 = piVar13;
    if (piVar4 == piVar13) {
      if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar5) goto LAB_0c59e6e0;
    }
    else if (piVar4 < piVar13) {
LAB_0c59e6e0:
      iVar12 = *(int *)(unaff_r7 + 0x10);
      iVar7 = *(int *)(iVar12 + -4);
      piVar3 = *(int **)(iVar12 + -8);
      *param_3 = (int)piVar3;
      param_3[1] = iVar7;
      *(int *)(iVar12 + -8) = iVar5;
      *(undefined2 *)(iVar12 + -4) = uVar19;
      *(byte *)(iVar12 + -2) = bVar17;
      piVar10 = (int *)(uint)*(byte *)((int)param_3 + 6);
      goto LAB_0c59e6f8;
    }
    goto joined_r0x0c59e2ea;
  }
  iVar5 = *param_3;
  if (piVar3 == piVar10) {
    bVar22 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar5;
  }
  else if (piVar3 < piVar10) {
    bVar22 = true;
  }
  else {
    bVar22 = false;
  }
  uVar19 = (undefined2)param_3[1];
  if (!bVar22) goto joined_r0x0c59e2ea;
  iVar12 = *(int *)(unaff_r7 + 0x10);
  piVar3 = *(int **)(iVar12 + -8);
  iVar7 = *(int *)(iVar12 + -4);
  *param_3 = (int)piVar3;
  param_3[1] = iVar7;
  *(int *)(iVar12 + -8) = iVar5;
  *(undefined2 *)(iVar12 + -4) = uVar19;
  *(byte *)(iVar12 + -2) = bVar18;
  piVar10 = (int *)(uint)*(byte *)((int)param_3 + 6);
  piVar13 = (int *)(uint)*(byte *)((int)piVar4 + 6);
  if (piVar10 == piVar13) {
    piVar3 = (int *)*piVar4;
    if (*param_3 < (int)piVar3) goto LAB_0c59ff3a;
  }
  else if (piVar10 < piVar13) {
LAB_0c59ff3a:
    piVar3 = (int *)*param_3;
    iVar7 = param_3[1];
    iVar5 = *piVar4;
    uVar19 = (undefined2)piVar4[1];
    *piVar4 = (int)piVar3;
    piVar4[1] = iVar7;
    *(byte *)((int)param_3 + 6) = *(byte *)((int)piVar4 + 6);
    *param_3 = iVar5;
    *(undefined2 *)(param_3 + 1) = uVar19;
    piVar10 = piVar13;
    goto joined_r0x0c59e2ea;
  }
LAB_0c59e6f8:
  iVar5 = *param_3;
  uVar19 = (undefined2)param_3[1];
joined_r0x0c59ffa4:
  unaff_r8 = param_3;
  if (unaff_r11 == 0) goto LAB_0c59e2ec;
LAB_0c59e304:
  do {
    while( true ) {
      piVar4 = unaff_r8;
      piVar13 = (int *)(uint)*(byte *)((int)piVar4 + 0xe);
      unaff_r8 = piVar4 + 2;
      if (piVar13 == piVar10) break;
      if (piVar10 <= piVar13) goto LAB_0c59ebba;
    }
  } while (piVar4[2] < iVar5);
LAB_0c59ebba:
  *(int **)(unaff_r7 + 0xc) = piVar4;
  piVar3 = *(int **)(unaff_r7 + 0x10);
  uVar23 = SUB41(piVar10,0);
  if (param_3 == *(int **)(unaff_r7 + 0xc)) {
    do {
      while( true ) {
        if (piVar3 <= unaff_r8) goto LAB_0c59ec4a;
        pbVar1 = (byte *)((int)piVar3 + -2);
        if (piVar10 == (int *)(uint)*pbVar1) break;
        piVar3 = piVar3 + -2;
        if ((int *)(uint)*pbVar1 < piVar10) goto LAB_0c59ebd0;
      }
      piVar3 = piVar3 + -2;
    } while (iVar5 <= *piVar3);
  }
  else {
    do {
      while( true ) {
        pbVar1 = (byte *)((int)piVar3 + -2);
        piVar3 = piVar3 + -2;
        if ((int *)(uint)*pbVar1 == piVar10) break;
        if ((int *)(uint)*pbVar1 < piVar10) goto LAB_0c59ebd0;
      }
    } while (iVar5 <= *piVar3);
  }
LAB_0c59ebd0:
  if (unaff_r8 < piVar3) {
    do {
      iVar12 = piVar3[1];
      iVar20 = *unaff_r8;
      iVar7 = unaff_r8[1];
      *unaff_r8 = *piVar3;
      unaff_r8[1] = iVar12;
      *piVar3 = iVar20;
      *(short *)(piVar3 + 1) = (short)iVar7;
      *(char *)((int)piVar3 + 6) = (char)piVar13;
      do {
        while( true ) {
          piVar4 = unaff_r8;
          piVar13 = (int *)(uint)*(byte *)((int)piVar4 + 0xe);
          unaff_r8 = piVar4 + 2;
          if (piVar13 == piVar10) break;
          if (piVar10 <= piVar13) goto LAB_0c59ecda;
        }
      } while (*unaff_r8 < iVar5);
LAB_0c59ecda:
      do {
        pbVar1 = (byte *)((int)piVar3 + -2);
        piVar3 = piVar3 + -2;
        if ((int *)(uint)*pbVar1 != piVar10) {
          if ((int *)(uint)*pbVar1 < piVar10) break;
          goto LAB_0c59ecda;
        }
      } while (iVar5 <= *piVar3);
    } while (unaff_r8 < piVar3);
    *(int **)(unaff_r7 + 0xc) = piVar4;
    if (param_3 == piVar4) {
      *piVar4 = iVar5;
      *(undefined2 *)(piVar4 + 1) = uVar19;
      *(undefined1 *)((int)piVar4 + 6) = uVar23;
    }
    else {
      iVar7 = piVar4[1];
      *param_3 = *piVar4;
      param_3[1] = iVar7;
      *piVar4 = iVar5;
      *(undefined2 *)(piVar4 + 1) = uVar19;
      *(undefined1 *)((int)piVar4 + 6) = uVar23;
    }
    goto LAB_0c59ed02;
  }
LAB_0c59ec4a:
  if (param_3 == *(int **)(unaff_r7 + 0xc)) {
    *piVar4 = iVar5;
    *(undefined2 *)(piVar4 + 1) = uVar19;
    *(undefined1 *)((int)piVar4 + 6) = uVar23;
    goto LAB_0c59ec5c;
  }
  iVar7 = piVar4[1];
  *param_3 = *piVar4;
  param_3[1] = iVar7;
  *piVar4 = iVar5;
  *(undefined2 *)(piVar4 + 1) = uVar19;
  *(undefined1 *)((int)piVar4 + 6) = uVar23;
  if (unaff_r8 < piVar3) goto LAB_0c59ed02;
  switch(*(int *)(unaff_r7 + 0xc) - (int)param_3 >> 3) {
  case 0:
  case 1:
    uVar23 = true;
LAB_0c59f232:
    switch(*(int *)(unaff_r7 + 0x10) - (int)unaff_r8 >> 3) {
    case 0:
    case 1:
      goto FUN_0c59eeb4;
    case 2:
      goto FUN_0c59f63c;
    case 3:
      goto FUN_0c59f5a6;
    case 4:
      goto FUN_0c59f85e;
    case 5:
      goto FUN_0c59ed1e;
    default:
      goto LAB_0c59f796;
    }
  case 2:
    bVar17 = *(byte *)((int)param_3 + 6);
    if (*(byte *)((int)piVar4 + -2) == bVar17) {
      if (piVar4[-2] < *param_3) goto LAB_0c59f146;
    }
    else if (*(byte *)((int)piVar4 + -2) < bVar17) {
LAB_0c59f146:
      iVar7 = piVar4[-1];
      iVar12 = *param_3;
      iVar5 = param_3[1];
      *param_3 = piVar4[-2];
      param_3[1] = iVar7;
      piVar4[-2] = iVar12;
      *(short *)(piVar4 + -1) = (short)iVar5;
      *(byte *)((int)piVar4 + -2) = bVar17;
    }
    break;
  case 3:
    bVar17 = *(byte *)((int)param_3 + 0xe);
    bVar18 = *(byte *)((int)param_3 + 6);
    if (bVar17 == bVar18) {
      bVar22 = param_3[2] < *param_3;
    }
    else if (bVar17 < bVar18) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    bVar14 = *(byte *)((int)piVar4 + -2);
    if (bVar22) {
      if (bVar17 == bVar14) {
        bVar22 = piVar4[-2] < param_3[2];
      }
      else if (bVar14 < bVar17) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      iVar5 = *param_3;
      uVar19 = (undefined2)param_3[1];
      if (bVar22) {
        iVar7 = piVar4[-1];
        *param_3 = piVar4[-2];
        param_3[1] = iVar7;
        piVar4[-2] = iVar5;
        *(undefined2 *)(piVar4 + -1) = uVar19;
        *(byte *)((int)piVar4 + -2) = bVar18;
      }
      else {
        *param_3 = param_3[2];
        param_3[1] = param_3[3];
        param_3[2] = iVar5;
        *(undefined2 *)(param_3 + 3) = uVar19;
        *(byte *)((int)param_3 + 0xe) = bVar18;
        if (bVar18 == *(byte *)((int)piVar4 + -2)) {
          if (piVar4[-2] < iVar5) goto LAB_0c59f1bc;
        }
        else if (*(byte *)((int)piVar4 + -2) < bVar18) {
LAB_0c59f1bc:
          iVar7 = piVar4[-1];
          param_3[2] = piVar4[-2];
          param_3[3] = iVar7;
          piVar4[-2] = iVar5;
          *(undefined2 *)(piVar4 + -1) = uVar19;
          *(byte *)((int)piVar4 + -2) = bVar18;
        }
      }
    }
    else if (bVar17 == bVar14) {
      if (piVar4[-2] < param_3[2]) goto LAB_0c59f108;
    }
    else if (bVar14 < bVar17) {
LAB_0c59f108:
      iVar7 = piVar4[-1];
      iVar5 = param_3[3];
      iVar12 = param_3[2];
      param_3[2] = piVar4[-2];
      param_3[3] = iVar7;
      piVar4[-2] = iVar12;
      *(short *)(piVar4 + -1) = (short)iVar5;
      *(byte *)((int)piVar4 + -2) = bVar17;
      bVar14 = *(byte *)((int)param_3 + 6);
      bVar22 = bVar14 <= *(byte *)((int)param_3 + 0xe);
      if (*(byte *)((int)param_3 + 0xe) == bVar14) {
LAB_0c59f0c2:
        if (param_3[2] < *param_3) goto LAB_0c59f014;
      }
      else {
LAB_0c59f008:
        if (!bVar22) {
LAB_0c59f014:
          iVar7 = param_3[2];
          iVar5 = param_3[1];
          param_3[2] = *param_3;
          *param_3 = iVar7;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar5;
          *(byte *)((int)param_3 + 0xe) = bVar14;
        }
      }
    }
    break;
  case 4:
    bVar18 = *(byte *)((int)param_3 + 0xe);
    bVar17 = *(byte *)((int)param_3 + 6);
    if (bVar18 == bVar17) {
      bVar22 = param_3[2] < *param_3;
    }
    else if (bVar18 < bVar17) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    bVar14 = *(byte *)((int)param_3 + 0x16);
    if (bVar22) {
      if (bVar18 == bVar14) {
        bVar22 = param_3[4] < param_3[2];
      }
      else if (bVar14 < bVar18) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      iVar7 = *param_3;
      iVar5 = param_3[1];
      if (bVar22) {
        *param_3 = param_3[4];
        param_3[1] = param_3[5];
LAB_0c59f2ba:
        param_3[4] = iVar7;
        *(short *)(param_3 + 5) = (short)iVar5;
        *(byte *)((int)param_3 + 0x16) = bVar17;
        bVar14 = bVar17;
      }
      else {
        iVar12 = param_3[2];
        param_3[2] = iVar7;
        *param_3 = iVar12;
        param_3[1] = param_3[3];
        *(short *)(param_3 + 3) = (short)iVar5;
        *(byte *)((int)param_3 + 0xe) = bVar17;
        if (bVar17 == bVar14) {
          if (param_3[4] < iVar7) goto LAB_0c59f2b2;
        }
        else if (bVar14 < bVar17) {
LAB_0c59f2b2:
          param_3[2] = param_3[4];
          param_3[3] = param_3[5];
          goto LAB_0c59f2ba;
        }
      }
    }
    else if (bVar18 == bVar14) {
      if (param_3[4] < param_3[2]) goto LAB_0c59f46a;
    }
    else if (bVar14 < bVar18) {
LAB_0c59f46a:
      iVar7 = param_3[2];
      iVar5 = param_3[3];
      param_3[2] = param_3[4];
      param_3[3] = param_3[5];
      param_3[4] = iVar7;
      *(short *)(param_3 + 5) = (short)iVar5;
      *(byte *)((int)param_3 + 0x16) = bVar18;
      if (bVar17 == bVar14) {
        iVar5 = *param_3;
        bVar14 = bVar18;
        if (param_3[2] < iVar5) goto LAB_0c59f492;
      }
      else {
        bVar22 = bVar14 < bVar17;
        bVar14 = bVar18;
        if (bVar22) {
          iVar5 = *param_3;
LAB_0c59f492:
          iVar7 = param_3[2];
          param_3[2] = iVar5;
          iVar5 = param_3[1];
          *param_3 = iVar7;
          param_3[1] = param_3[3];
          *(byte *)((int)param_3 + 0xe) = bVar17;
          *(short *)(param_3 + 3) = (short)iVar5;
          bVar14 = bVar18;
        }
      }
    }
    if (bVar14 == *(byte *)((int)piVar4 + -2)) {
      if (piVar4[-2] < param_3[4]) goto LAB_0c59f06c;
    }
    else if (*(byte *)((int)piVar4 + -2) < bVar14) {
LAB_0c59f06c:
      iVar7 = piVar4[-1];
      iVar12 = param_3[4];
      iVar5 = param_3[5];
      param_3[4] = piVar4[-2];
      param_3[5] = iVar7;
      piVar4[-2] = iVar12;
      *(short *)(piVar4 + -1) = (short)iVar5;
      *(byte *)((int)piVar4 + -2) = bVar14;
      bVar17 = *(byte *)((int)param_3 + 0x16);
      bVar18 = *(byte *)((int)param_3 + 0xe);
      if (bVar17 == bVar18) {
        if (param_3[4] < param_3[2]) goto LAB_0c59f0a4;
      }
      else if (bVar17 < bVar18) {
LAB_0c59f0a4:
        iVar7 = param_3[2];
        iVar5 = param_3[3];
        param_3[2] = param_3[4];
        param_3[3] = param_3[5];
        param_3[4] = iVar7;
        bVar14 = *(byte *)((int)param_3 + 6);
        *(short *)(param_3 + 5) = (short)iVar5;
        bVar22 = bVar14 <= bVar17;
        *(byte *)((int)param_3 + 0x16) = bVar18;
        if (bVar17 == bVar14) goto LAB_0c59f0c2;
        goto LAB_0c59f008;
      }
    }
    break;
  case 5:
    bVar18 = *(byte *)((int)param_3 + 0xe);
    bVar17 = *(byte *)((int)param_3 + 6);
    if (bVar18 == bVar17) {
      bVar22 = param_3[2] < *param_3;
    }
    else if (bVar18 < bVar17) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    bVar14 = *(byte *)((int)param_3 + 0x16);
    if (bVar22) {
      if (bVar18 == bVar14) {
        bVar22 = param_3[4] < param_3[2];
      }
      else if (bVar14 < bVar18) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      iVar7 = *param_3;
      iVar5 = param_3[1];
      if (bVar22) {
        *param_3 = param_3[4];
        param_3[1] = param_3[5];
LAB_0c59f586:
        param_3[4] = iVar7;
        *(short *)(param_3 + 5) = (short)iVar5;
        *(byte *)((int)param_3 + 0x16) = bVar17;
        bVar14 = bVar17;
      }
      else {
        iVar12 = param_3[2];
        param_3[2] = iVar7;
        *param_3 = iVar12;
        param_3[1] = param_3[3];
        *(short *)(param_3 + 3) = (short)iVar5;
        *(byte *)((int)param_3 + 0xe) = bVar17;
        if (bVar17 == bVar14) {
          if (param_3[4] < iVar7) goto LAB_0c59f57e;
        }
        else if (bVar14 < bVar17) {
LAB_0c59f57e:
          param_3[2] = param_3[4];
          param_3[3] = param_3[5];
          goto LAB_0c59f586;
        }
      }
    }
    else if (bVar18 == bVar14) {
      if (param_3[4] < param_3[2]) goto LAB_0c59fad2;
    }
    else if (bVar14 < bVar18) {
LAB_0c59fad2:
      iVar7 = param_3[2];
      iVar5 = param_3[3];
      param_3[2] = param_3[4];
      param_3[3] = param_3[5];
      param_3[4] = iVar7;
      *(short *)(param_3 + 5) = (short)iVar5;
      *(byte *)((int)param_3 + 0x16) = bVar18;
      if (bVar17 == bVar14) {
        bVar14 = bVar18;
        if (param_3[2] < *param_3) goto LAB_0c59fafe;
      }
      else {
        bVar22 = bVar14 < bVar17;
        bVar14 = bVar18;
        if (bVar22) {
LAB_0c59fafe:
          iVar7 = param_3[2];
          *(byte *)((int)param_3 + 0xe) = bVar17;
          param_3[2] = *param_3;
          iVar5 = param_3[1];
          *param_3 = iVar7;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar5;
          bVar14 = bVar18;
        }
      }
    }
    bVar17 = *(byte *)((int)param_3 + 0x1e);
    bVar18 = bVar17;
    if (bVar14 == bVar17) {
      if (param_3[6] < param_3[4]) goto LAB_0c59ef04;
    }
    else if (bVar17 < bVar14) {
LAB_0c59ef04:
      iVar7 = param_3[4];
      iVar5 = param_3[5];
      param_3[4] = param_3[6];
      param_3[5] = param_3[7];
      param_3[6] = iVar7;
      bVar2 = *(byte *)((int)param_3 + 0xe);
      *(short *)(param_3 + 7) = (short)iVar5;
      *(byte *)((int)param_3 + 0x1e) = bVar14;
      bVar18 = bVar14;
      if (bVar17 == bVar2) {
        if (param_3[4] < param_3[2]) goto LAB_0c59ef30;
      }
      else if (bVar17 < bVar2) {
LAB_0c59ef30:
        iVar5 = param_3[3];
        iVar7 = param_3[2];
        param_3[2] = param_3[4];
        param_3[3] = param_3[5];
        *(short *)(param_3 + 5) = (short)iVar5;
        bVar14 = *(byte *)((int)param_3 + 6);
        param_3[4] = iVar7;
        *(byte *)((int)param_3 + 0x16) = bVar2;
        if (bVar17 == bVar14) {
          if (param_3[2] < *param_3) goto LAB_0c59ef5c;
        }
        else if (bVar17 < bVar14) {
LAB_0c59ef5c:
          iVar7 = *param_3;
          iVar5 = param_3[1];
          *param_3 = param_3[2];
          param_3[1] = param_3[3];
          param_3[2] = iVar7;
          *(short *)(param_3 + 3) = (short)iVar5;
          *(byte *)((int)param_3 + 0xe) = bVar14;
        }
      }
    }
    if (bVar18 == *(byte *)((int)piVar4 + -2)) {
      if (piVar4[-2] < param_3[6]) goto LAB_0c59ef8e;
    }
    else if (*(byte *)((int)piVar4 + -2) < bVar18) {
LAB_0c59ef8e:
      iVar7 = piVar4[-1];
      iVar12 = param_3[6];
      iVar5 = param_3[7];
      param_3[6] = piVar4[-2];
      param_3[7] = iVar7;
      piVar4[-2] = iVar12;
      *(short *)(piVar4 + -1) = (short)iVar5;
      *(byte *)((int)piVar4 + -2) = bVar18;
      bVar17 = *(byte *)((int)param_3 + 0x1e);
      bVar18 = *(byte *)((int)param_3 + 0x16);
      if (bVar17 == bVar18) {
        if (param_3[6] < param_3[4]) goto LAB_0c59efc4;
      }
      else if (bVar17 < bVar18) {
LAB_0c59efc4:
        iVar7 = param_3[4];
        iVar5 = param_3[5];
        param_3[4] = param_3[6];
        param_3[5] = param_3[7];
        *(byte *)((int)param_3 + 0x1e) = bVar18;
        bVar18 = *(byte *)((int)param_3 + 0xe);
        param_3[6] = iVar7;
        *(short *)(param_3 + 7) = (short)iVar5;
        if (bVar17 == bVar18) {
          iVar5 = param_3[2];
          if (param_3[4] < iVar5) goto LAB_0c59efec;
        }
        else if (bVar17 < bVar18) {
          iVar5 = param_3[2];
LAB_0c59efec:
          iVar7 = param_3[3];
          param_3[2] = param_3[4];
          param_3[3] = param_3[5];
          *(short *)(param_3 + 5) = (short)iVar7;
          bVar14 = *(byte *)((int)param_3 + 6);
          param_3[4] = iVar5;
          bVar22 = bVar14 <= bVar17;
          *(byte *)((int)param_3 + 0x16) = bVar18;
          if (bVar17 == bVar14) goto LAB_0c59f0c2;
          goto LAB_0c59f008;
        }
      }
    }
    break;
  default:
    bVar17 = *(byte *)((int)param_3 + 0xe);
    bVar18 = *(byte *)((int)param_3 + 6);
    piVar10 = param_3 + 4;
    if (bVar17 == bVar18) {
      bVar22 = param_3[2] < *param_3;
    }
    else if (bVar17 < bVar18) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    bVar14 = *(byte *)((int)param_3 + 0x16);
    if (bVar22) {
      if (bVar17 == bVar14) {
        bVar22 = param_3[4] < param_3[2];
      }
      else if (bVar14 < bVar17) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      iVar5 = *param_3;
      uVar19 = (undefined2)param_3[1];
      if (bVar22) {
        iVar7 = *piVar10;
        param_3[4] = iVar5;
        *param_3 = iVar7;
        param_3[1] = param_3[5];
        *(undefined2 *)(param_3 + 5) = uVar19;
        *(byte *)((int)param_3 + 0x16) = bVar18;
      }
      else {
        iVar7 = param_3[2];
        param_3[2] = iVar5;
        *param_3 = iVar7;
        param_3[1] = param_3[3];
        *(undefined2 *)(param_3 + 3) = uVar19;
        *(byte *)((int)param_3 + 0xe) = bVar18;
        if (bVar18 == bVar14) {
          if (param_3[4] < iVar5) goto LAB_0c59f37c;
        }
        else if (bVar14 < bVar18) {
LAB_0c59f37c:
          param_3[2] = *piVar10;
          param_3[3] = param_3[5];
          param_3[4] = iVar5;
          *(undefined2 *)(param_3 + 5) = uVar19;
          *(byte *)((int)param_3 + 0x16) = bVar18;
        }
      }
    }
    else if (bVar17 == bVar14) {
      if (param_3[4] < param_3[2]) goto LAB_0c59f3d2;
    }
    else if (bVar14 < bVar17) {
LAB_0c59f3d2:
      iVar7 = param_3[2];
      iVar5 = param_3[3];
      param_3[2] = *piVar10;
      param_3[3] = param_3[5];
      param_3[4] = iVar7;
      *(short *)(param_3 + 5) = (short)iVar5;
      *(byte *)((int)param_3 + 0x16) = bVar17;
      if (bVar18 == bVar14) {
        if (param_3[2] < *param_3) goto LAB_0c59f3fe;
      }
      else if (bVar14 < bVar18) {
LAB_0c59f3fe:
        iVar7 = param_3[2];
        iVar5 = param_3[1];
        param_3[2] = *param_3;
        *param_3 = iVar7;
        param_3[1] = param_3[3];
        *(short *)(param_3 + 3) = (short)iVar5;
        *(byte *)((int)param_3 + 0xe) = bVar18;
      }
    }
    piVar13 = param_3 + 6;
    if (*(int **)(unaff_r7 + 0xc) != piVar13) {
      iVar5 = 0;
      do {
        bVar17 = *(byte *)((int)piVar10 + 0xe);
        if (bVar17 == *(byte *)((int)piVar10 + 6)) {
          if (piVar10[2] < *piVar10) goto LAB_0c59f4b0;
        }
        else if (bVar17 < *(byte *)((int)piVar10 + 6)) {
LAB_0c59f4b0:
          iVar7 = piVar10[3];
          *(int **)(unaff_r7 + 8) = piVar13;
          iVar12 = piVar10[2];
          piVar3 = piVar10;
          do {
            while( true ) {
              piVar21 = piVar3;
              iVar20 = piVar21[1];
              *piVar13 = *piVar21;
              piVar13[1] = iVar20;
              if (param_3 == piVar21) goto LAB_0c59f4fc;
              piVar3 = piVar21 + -2;
              piVar13 = piVar21;
              if (bVar17 == *(byte *)((int)piVar21 + -2)) break;
              if (*(byte *)((int)piVar21 + -2) <= bVar17) goto LAB_0c59f4fc;
            }
          } while (iVar12 < piVar21[-2]);
LAB_0c59f4fc:
          iVar5 = iVar5 + 1;
          piVar13 = *(int **)(unaff_r7 + 8);
          *piVar21 = iVar12;
          *(short *)(piVar21 + 1) = (short)iVar7;
          *(byte *)((int)piVar21 + 6) = bVar17;
          if (iVar5 == 8) {
            uVar23 = *(int **)(unaff_r7 + 0xc) == piVar13 + 2;
            goto LAB_0c59f232;
          }
        }
        piVar13 = piVar13 + 2;
        piVar10 = piVar10 + 2;
      } while (*(int **)(unaff_r7 + 0xc) != piVar13);
    }
  }
LAB_0c59ec5c:
  switch(*(int *)(unaff_r7 + 0x10) - (int)unaff_r8 >> 3) {
  case 0:
  case 1:
    goto FUN_0c59db9e;
  case 2:
    uVar23 = true;
FUN_0c59f63c:
    bVar17 = *(byte *)((int)piVar4 + 0xe);
    bVar18 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
    if (bVar18 == bVar17) {
      if (*unaff_r8 <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
code_r0x0c59f656:
      iVar20 = *unaff_r8;
      iVar5 = piVar4[3];
      iVar12 = *(int *)(unaff_r7 + 0x10);
      iVar7 = *(int *)(iVar12 + -4);
      *unaff_r8 = *(int *)(iVar12 + -8);
      piVar4[3] = iVar7;
      *(int *)(iVar12 + -8) = iVar20;
      *(short *)(iVar12 + -4) = (short)iVar5;
      *(byte *)(iVar12 + -2) = bVar17;
      if ((bool)uVar23) {
        return;
      }
      goto LAB_0c59eebc;
    }
    if (bVar18 < bVar17) goto code_r0x0c59f656;
FUN_0c59eeb4:
    goto joined_r0x0c59f708;
  case 3:
    goto code_r0x0c59f5a2;
  case 4:
    uVar23 = true;
FUN_0c59f85e:
    bVar17 = *(byte *)((int)piVar4 + 0x16);
    bVar18 = *(byte *)((int)piVar4 + 0xe);
    if (bVar17 == bVar18) {
      bVar22 = piVar4[4] < *unaff_r8;
    }
    else if (bVar17 < bVar18) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    bVar14 = *(byte *)((int)piVar4 + 0x1e);
    if (bVar22) {
      if (bVar17 == bVar14) {
        bVar22 = piVar4[6] < piVar4[4];
      }
      else if (bVar14 < bVar17) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      iVar7 = *unaff_r8;
      iVar5 = piVar4[3];
      if (bVar22) {
        *unaff_r8 = piVar4[6];
        piVar4[3] = piVar4[7];
code_r0x0c59fcea:
        piVar4[6] = iVar7;
        *(short *)(piVar4 + 7) = (short)iVar5;
        *(byte *)((int)piVar4 + 0x1e) = bVar18;
        bVar14 = bVar18;
      }
      else {
        iVar12 = piVar4[4];
        piVar4[4] = iVar7;
        *unaff_r8 = iVar12;
        piVar4[3] = piVar4[5];
        *(short *)(piVar4 + 5) = (short)iVar5;
        *(byte *)((int)piVar4 + 0x16) = bVar18;
        if (bVar18 == bVar14) {
          if (piVar4[6] < iVar7) goto code_r0x0c59fce2;
        }
        else if (bVar14 < bVar18) {
code_r0x0c59fce2:
          piVar4[4] = piVar4[6];
          piVar4[5] = piVar4[7];
          goto code_r0x0c59fcea;
        }
      }
    }
    else if (bVar17 == bVar14) {
      if (piVar4[6] < piVar4[4]) goto code_r0x0c59fd3e;
    }
    else if (bVar14 < bVar17) {
code_r0x0c59fd3e:
      iVar7 = piVar4[4];
      iVar5 = piVar4[5];
      piVar4[4] = piVar4[6];
      piVar4[5] = piVar4[7];
      piVar4[6] = iVar7;
      *(short *)(piVar4 + 7) = (short)iVar5;
      *(byte *)((int)piVar4 + 0x1e) = bVar17;
      if (bVar18 == bVar14) {
        bVar14 = bVar17;
        if (piVar4[4] < *unaff_r8) goto code_r0x0c59fd6e;
      }
      else {
        bVar22 = bVar14 < bVar18;
        bVar14 = bVar17;
        if (bVar22) {
code_r0x0c59fd6e:
          iVar7 = *unaff_r8;
          iVar5 = piVar4[3];
          *unaff_r8 = piVar4[4];
          piVar4[3] = piVar4[5];
          piVar4[4] = iVar7;
          *(short *)(piVar4 + 5) = (short)iVar5;
          *(byte *)((int)piVar4 + 0x16) = bVar18;
          bVar14 = bVar17;
        }
      }
    }
    bVar17 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
    if (bVar14 == bVar17) {
      if (piVar4[6] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
    }
    else if (bVar14 <= bVar17) goto FUN_0c59eeb4;
    iVar12 = *(int *)(unaff_r7 + 0x10);
    iVar7 = *(int *)(iVar12 + -4);
    iVar20 = piVar4[6];
    iVar5 = piVar4[7];
    piVar4[6] = *(int *)(iVar12 + -8);
    piVar4[7] = iVar7;
    *(int *)(iVar12 + -8) = iVar20;
    *(short *)(iVar12 + -4) = (short)iVar5;
    *(byte *)(iVar12 + -2) = bVar14;
    bVar17 = *(byte *)((int)piVar4 + 0x1e);
    bVar14 = *(byte *)((int)piVar4 + 0x16);
    bVar22 = bVar14 <= bVar17;
    if (bVar17 == bVar14) goto LAB_0c59f8d6;
code_r0x0c59ee5e:
    if (bVar22) goto FUN_0c59eeb4;
    break;
  case 5:
    uVar23 = true;
FUN_0c59ed1e:
    bVar17 = *(byte *)((int)piVar4 + 0x16);
    bVar18 = *(byte *)((int)piVar4 + 0xe);
    if (bVar17 == bVar18) {
      bVar22 = piVar4[4] < *unaff_r8;
    }
    else if (bVar17 < bVar18) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    bVar14 = *(byte *)((int)piVar4 + 0x1e);
    if (bVar22) {
      if (bVar17 == bVar14) {
        bVar22 = piVar4[6] < piVar4[4];
      }
      else if (bVar14 < bVar17) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      iVar7 = *unaff_r8;
      iVar5 = piVar4[3];
      if (bVar22) {
        *unaff_r8 = piVar4[6];
        piVar4[3] = piVar4[7];
LAB_0c59f934:
        piVar4[6] = iVar7;
        *(short *)(piVar4 + 7) = (short)iVar5;
        *(byte *)((int)piVar4 + 0x1e) = bVar18;
        bVar14 = bVar18;
      }
      else {
        iVar12 = piVar4[4];
        piVar4[4] = iVar7;
        *unaff_r8 = iVar12;
        piVar4[3] = piVar4[5];
        *(short *)(piVar4 + 5) = (short)iVar5;
        *(byte *)((int)piVar4 + 0x16) = bVar18;
        if (bVar18 == bVar14) {
          if (piVar4[6] < iVar7) goto LAB_0c59f92c;
        }
        else if (bVar14 < bVar18) {
LAB_0c59f92c:
          piVar4[4] = piVar4[6];
          piVar4[5] = piVar4[7];
          goto LAB_0c59f934;
        }
      }
    }
    else if (bVar17 == bVar14) {
      if (piVar4[6] < piVar4[4]) goto LAB_0c59f98c;
    }
    else if (bVar14 < bVar17) {
LAB_0c59f98c:
      iVar7 = piVar4[4];
      iVar5 = piVar4[5];
      piVar4[4] = piVar4[6];
      piVar4[5] = piVar4[7];
      piVar4[6] = iVar7;
      *(short *)(piVar4 + 7) = (short)iVar5;
      *(byte *)((int)piVar4 + 0x1e) = bVar17;
      if (bVar18 == bVar14) {
        bVar14 = bVar17;
        if (piVar4[4] < *unaff_r8) goto LAB_0c59f9bc;
      }
      else {
        bVar22 = bVar14 < bVar18;
        bVar14 = bVar17;
        if (bVar22) {
LAB_0c59f9bc:
          iVar7 = *unaff_r8;
          iVar5 = piVar4[3];
          *unaff_r8 = piVar4[4];
          piVar4[3] = piVar4[5];
          piVar4[4] = iVar7;
          *(short *)(piVar4 + 5) = (short)iVar5;
          *(byte *)((int)piVar4 + 0x16) = bVar18;
          bVar14 = bVar17;
        }
      }
    }
    bVar17 = *(byte *)((int)piVar4 + 0x26);
    bVar18 = bVar17;
    if (bVar14 == bVar17) {
      if (piVar4[8] < piVar4[6]) goto LAB_0c59ed62;
    }
    else if (bVar17 < bVar14) {
LAB_0c59ed62:
      iVar7 = piVar4[6];
      iVar5 = piVar4[7];
      piVar4[6] = piVar4[8];
      piVar4[7] = piVar4[9];
      piVar4[8] = iVar7;
      bVar2 = *(byte *)((int)piVar4 + 0x16);
      *(short *)(piVar4 + 9) = (short)iVar5;
      *(byte *)((int)piVar4 + 0x26) = bVar14;
      bVar18 = bVar14;
      if (bVar17 == bVar2) {
        if (piVar4[6] < piVar4[4]) goto LAB_0c59ed94;
      }
      else if (bVar17 < bVar2) {
LAB_0c59ed94:
        iVar5 = piVar4[5];
        iVar7 = piVar4[4];
        piVar4[4] = piVar4[6];
        piVar4[5] = piVar4[7];
        *(short *)(piVar4 + 7) = (short)iVar5;
        bVar14 = *(byte *)((int)piVar4 + 0xe);
        piVar4[6] = iVar7;
        *(byte *)((int)piVar4 + 0x1e) = bVar2;
        if (bVar17 == bVar14) {
          if (piVar4[4] < *unaff_r8) goto LAB_0c59edc6;
        }
        else if (bVar17 < bVar14) {
LAB_0c59edc6:
          iVar7 = *unaff_r8;
          iVar5 = piVar4[3];
          *unaff_r8 = piVar4[4];
          piVar4[3] = piVar4[5];
          piVar4[4] = iVar7;
          *(short *)(piVar4 + 5) = (short)iVar5;
          *(byte *)((int)piVar4 + 0x16) = bVar14;
        }
      }
    }
    bVar17 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
    if (bVar18 == bVar17) {
      if (piVar4[8] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
    }
    else if (bVar18 <= bVar17) goto FUN_0c59eeb4;
    iVar12 = *(int *)(unaff_r7 + 0x10);
    iVar7 = *(int *)(iVar12 + -4);
    iVar20 = piVar4[8];
    iVar5 = piVar4[9];
    piVar4[8] = *(int *)(iVar12 + -8);
    piVar4[9] = iVar7;
    *(int *)(iVar12 + -8) = iVar20;
    *(short *)(iVar12 + -4) = (short)iVar5;
    *(byte *)(iVar12 + -2) = bVar18;
    bVar17 = *(byte *)((int)piVar4 + 0x26);
    bVar18 = *(byte *)((int)piVar4 + 0x1e);
    if (bVar17 == bVar18) {
      if (piVar4[6] <= piVar4[8]) goto FUN_0c59eeb4;
    }
    else if (bVar18 <= bVar17) goto FUN_0c59eeb4;
    iVar7 = piVar4[6];
    iVar5 = piVar4[7];
    piVar4[6] = piVar4[8];
    piVar4[7] = piVar4[9];
    piVar4[8] = iVar7;
    bVar14 = *(byte *)((int)piVar4 + 0x16);
    *(short *)(piVar4 + 9) = (short)iVar5;
    bVar22 = bVar14 <= bVar17;
    *(byte *)((int)piVar4 + 0x26) = bVar18;
    if (bVar17 != bVar14) goto code_r0x0c59ee5e;
LAB_0c59f8d6:
    if (piVar4[4] <= piVar4[6]) goto FUN_0c59eeb4;
    break;
  default:
    goto LAB_0c59f792;
  }
  iVar5 = piVar4[5];
  iVar7 = piVar4[4];
  piVar4[4] = piVar4[6];
  piVar4[5] = piVar4[7];
  *(short *)(piVar4 + 7) = (short)iVar5;
  bVar18 = *(byte *)((int)piVar4 + 0xe);
  piVar4[6] = iVar7;
  *(byte *)((int)piVar4 + 0x1e) = bVar14;
  if (bVar17 == bVar18) {
    if (*unaff_r8 <= piVar4[4]) goto FUN_0c59eeb4;
  }
  else if (bVar18 <= bVar17) goto FUN_0c59eeb4;
  iVar7 = *unaff_r8;
  iVar5 = piVar4[3];
  *unaff_r8 = piVar4[4];
  piVar4[3] = piVar4[5];
  piVar4[4] = iVar7;
  *(short *)(piVar4 + 5) = (short)iVar5;
  *(byte *)((int)piVar4 + 0x16) = bVar18;
  goto FUN_0c59eeb4;
LAB_0c59e370:
  bVar17 = *(byte *)((int)piVar4 + 0xe);
  piVar13 = piVar4 + 2;
  if (bVar17 == *(byte *)((int)piVar4 + 6)) {
    if (piVar4[2] < *piVar4) goto LAB_0c59e674;
  }
  else if (bVar17 < *(byte *)((int)piVar4 + 6)) {
LAB_0c59e674:
    iVar7 = piVar4[2];
    iVar5 = piVar4[3];
    do {
      while( true ) {
        piVar3 = piVar4;
        piVar3[2] = *piVar3;
        piVar3[3] = piVar3[1];
        piVar4 = piVar3 + -2;
        if (bVar17 == *(byte *)((int)piVar3 + -2)) break;
        if (*(byte *)((int)piVar3 + -2) <= bVar17) goto LAB_0c59e698;
      }
    } while (iVar7 < piVar3[-2]);
LAB_0c59e698:
    *piVar3 = iVar7;
    *(short *)(piVar3 + 1) = (short)iVar5;
    *(byte *)((int)piVar3 + 6) = bVar17;
  }
  piVar4 = piVar13;
  if (piVar10 + -2 == piVar13) {
    return;
  }
  goto LAB_0c59e370;
LAB_0c59e338:
  bVar17 = *(byte *)((int)param_3 + 0xe);
  piVar4 = param_3 + 2;
  if (bVar17 == *(byte *)((int)param_3 + 6)) {
    if (param_3[2] < *param_3) goto LAB_0c59e526;
  }
  else if (bVar17 < *(byte *)((int)param_3 + 6)) {
LAB_0c59e526:
    iVar7 = param_3[2];
    iVar5 = param_3[3];
    do {
      while( true ) {
        piVar13 = param_3;
        piVar13[2] = *piVar13;
        piVar13[3] = piVar13[1];
        if (*(int **)(unaff_r7 + 0x14) == piVar13) goto LAB_0c59e54e;
        param_3 = piVar13 + -2;
        if (bVar17 == *(byte *)((int)piVar13 + -2)) break;
        if (*(byte *)((int)piVar13 + -2) <= bVar17) goto LAB_0c59e54e;
      }
    } while (iVar7 < piVar13[-2]);
LAB_0c59e54e:
    *piVar13 = iVar7;
    *(short *)(piVar13 + 1) = (short)iVar5;
    *(byte *)((int)piVar13 + 6) = bVar17;
  }
  param_3 = piVar4;
  if (piVar10 + -2 == piVar4) {
    return;
  }
  goto LAB_0c59e338;
LAB_0c59e3c0:
  do {
    if (iVar12 >> 3 <= *(int *)(unaff_r7 + 0x10)) {
      iVar20 = (iVar12 >> 3) * 2;
      iVar5 = iVar20 + 1;
      iVar20 = iVar20 + 2;
      piVar10 = (int *)(*(int *)(unaff_r7 + 0x14) + iVar5 * 8);
      bVar17 = *(byte *)((int)piVar10 + 6);
      if (iVar20 < iVar7) {
        bVar18 = *(byte *)((int)piVar10 + 0xe);
        if (bVar18 == bVar17) {
          if (*piVar10 < piVar10[2]) goto LAB_0c59e3f8;
        }
        else if (bVar17 < bVar18) {
LAB_0c59e3f8:
          piVar10 = piVar10 + 2;
          iVar5 = iVar20;
          bVar17 = bVar18;
        }
      }
      bVar18 = *(byte *)((int)param_3 + 6);
      if (bVar18 == bVar17) {
        if (*param_3 <= *piVar10) goto LAB_0c59e412;
      }
      else if (bVar18 <= bVar17) {
LAB_0c59e412:
        iVar15 = *param_3;
        iVar20 = param_3[1];
        piVar4 = param_3;
LAB_0c59e41a:
        do {
          piVar13 = piVar10;
          iVar6 = piVar13[1];
          *piVar4 = *piVar13;
          piVar4[1] = iVar6;
          if (*(int *)(unaff_r7 + 0x10) < iVar5) break;
          iVar6 = iVar5 * 2 + 2;
          iVar5 = iVar5 * 2 + 1;
          piVar10 = (int *)(*(int *)(unaff_r7 + 0x14) + iVar5 * 8);
          bVar17 = *(byte *)((int)piVar10 + 6);
          *(int *)(unaff_r7 + 0xc) = iVar6;
          if (iVar6 < iVar7) {
            bVar14 = *(byte *)((int)piVar10 + 0xe);
            if (bVar14 == bVar17) {
              if (*piVar10 < piVar10[2]) goto LAB_0c59e44e;
            }
            else if (bVar17 < bVar14) {
LAB_0c59e44e:
              iVar5 = *(int *)(unaff_r7 + 0xc);
              piVar10 = piVar10 + 2;
              bVar17 = bVar14;
            }
          }
          piVar4 = piVar13;
          if (bVar18 != bVar17) {
            if (bVar17 < bVar18) break;
            goto LAB_0c59e41a;
          }
        } while (iVar15 <= *piVar10);
        *piVar13 = iVar15;
        *(short *)(piVar13 + 1) = (short)iVar20;
        *(byte *)((int)piVar13 + 6) = bVar18;
      }
    }
    piVar10 = *(int **)(unaff_r7 + 0x14);
    iVar12 = iVar12 + -8;
    bVar22 = piVar10 != param_3;
    param_3 = param_3 + -2;
  } while (bVar22);
  iVar5 = *(int *)(unaff_r7 + 8);
  piVar4 = *(int **)(unaff_r7 + 4);
  do {
    iVar12 = 0;
    iVar20 = *piVar10;
    iVar7 = piVar10[1];
    uVar23 = *(undefined1 *)((int)piVar10 + 6);
    *(int *)(unaff_r7 + 0x14) = iVar5 + 2;
    piVar13 = piVar10;
    do {
      iVar15 = iVar12 * 2 + 2;
      piVar3 = piVar13 + (iVar12 + 1) * 2;
      iVar12 = iVar12 * 2 + 1;
      if (iVar15 < *(int *)(unaff_r7 + 0x14)) {
        if (*(byte *)((int)piVar3 + 6) == *(byte *)((int)piVar3 + 0xe)) {
          if (*piVar3 < piVar3[2]) goto LAB_0c59e5a0;
        }
        else if (*(byte *)((int)piVar3 + 6) < *(byte *)((int)piVar3 + 0xe)) {
LAB_0c59e5a0:
          piVar3 = piVar3 + 2;
          iVar12 = iVar15;
        }
      }
      iVar15 = piVar3[1];
      *piVar13 = *piVar3;
      piVar13[1] = iVar15;
      piVar13 = piVar3;
    } while (iVar12 <= iVar5 >> 1);
    piVar13 = piVar4 + -2;
    if (piVar3 == piVar13) {
      piVar4[-2] = iVar20;
      *(short *)(piVar4 + -1) = (short)iVar7;
      *(undefined1 *)((int)piVar4 + -2) = uVar23;
    }
    else {
      iVar12 = piVar4[-1];
      iVar15 = (int)piVar3 + (8 - (int)piVar10);
      *piVar3 = *piVar13;
      piVar3[1] = iVar12;
      piVar4[-2] = iVar20;
      *(short *)(piVar4 + -1) = (short)iVar7;
      *(undefined1 *)((int)piVar4 + -2) = uVar23;
      if (8 < iVar15) {
        iVar7 = (iVar15 >> 3) + -2 >> 1;
        bVar17 = *(byte *)((int)(piVar10 + iVar7 * 2) + 6);
        bVar18 = *(byte *)((int)piVar3 + 6);
        if (bVar17 == bVar18) {
          if (piVar10[iVar7 * 2] < *piVar3) goto LAB_0c59e600;
        }
        else if (bVar17 < bVar18) {
LAB_0c59e600:
          iVar20 = *piVar3;
          iVar12 = piVar3[1];
          piVar4 = piVar10 + iVar7 * 2;
          do {
            while( true ) {
              piVar21 = piVar4;
              iVar15 = piVar21[1];
              *piVar3 = *piVar21;
              piVar3[1] = iVar15;
              if (iVar7 == 0) goto LAB_0c59ffce;
              iVar7 = (iVar7 + -1) / 2;
              piVar4 = piVar10 + iVar7 * 2;
              piVar3 = piVar21;
              if (bVar18 == *(byte *)((int)piVar4 + 6)) break;
              if (bVar18 <= *(byte *)((int)piVar4 + 6)) goto LAB_0c59ffce;
            }
          } while (piVar10[iVar7 * 2] < iVar20);
LAB_0c59ffce:
          *piVar21 = iVar20;
          *(short *)(piVar21 + 1) = (short)iVar12;
          *(byte *)((int)piVar21 + 6) = bVar18;
        }
      }
    }
    bVar22 = iVar5 == 0;
    iVar5 = iVar5 + -1;
    piVar4 = piVar13;
    if (bVar22) {
FUN_0c59db9e:
      return;
    }
  } while( true );
LAB_0c59f792:
  uVar23 = true;
LAB_0c59f796:
  bVar17 = *(byte *)((int)piVar4 + 0x16);
  bVar18 = *(byte *)((int)piVar4 + 0xe);
  piVar10 = (int *)(*(int *)(unaff_r7 + 0xc) + 0x18);
  if (bVar17 == bVar18) {
    bVar22 = piVar4[4] < *unaff_r8;
  }
  else if (bVar17 < bVar18) {
    bVar22 = true;
  }
  else {
    bVar22 = false;
  }
  bVar14 = *(byte *)((int)piVar4 + 0x1e);
  if (bVar22) {
    if (bVar17 == bVar14) {
      bVar22 = piVar4[6] < piVar4[4];
    }
    else if (bVar14 < bVar17) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    iVar5 = *unaff_r8;
    uVar19 = (undefined2)piVar4[3];
    if (bVar22) {
      iVar7 = piVar4[7];
      *(undefined2 *)(piVar4 + 7) = uVar19;
      *unaff_r8 = piVar4[6];
      piVar4[3] = iVar7;
      *(byte *)((int)piVar4 + 0x1e) = bVar18;
      piVar4[6] = iVar5;
    }
    else {
      iVar7 = piVar4[4];
      piVar4[4] = iVar5;
      *unaff_r8 = iVar7;
      piVar4[3] = piVar4[5];
      *(undefined2 *)(piVar4 + 5) = uVar19;
      *(byte *)((int)piVar4 + 0x16) = bVar18;
      if (bVar18 == bVar14) {
        if (piVar4[6] < iVar5) goto LAB_0c59fabc;
      }
      else if (bVar14 < bVar18) {
LAB_0c59fabc:
        piVar4[4] = piVar4[6];
        piVar4[5] = piVar4[7];
        piVar4[6] = iVar5;
        *(undefined2 *)(piVar4 + 7) = uVar19;
        *(byte *)((int)piVar4 + 0x1e) = bVar18;
      }
    }
  }
  else if (bVar17 == bVar14) {
    if (piVar4[6] < piVar4[4]) goto LAB_0c59fbd4;
  }
  else if (bVar14 < bVar17) {
LAB_0c59fbd4:
    iVar7 = piVar4[4];
    iVar5 = piVar4[5];
    piVar4[4] = piVar4[6];
    piVar4[5] = piVar4[7];
    piVar4[6] = iVar7;
    *(short *)(piVar4 + 7) = (short)iVar5;
    *(byte *)((int)piVar4 + 0x1e) = bVar17;
    if (bVar18 == bVar14) {
      if (piVar4[4] < *unaff_r8) goto LAB_0c59fc08;
    }
    else if (bVar14 < bVar18) {
LAB_0c59fc08:
      iVar7 = piVar4[4];
      iVar5 = piVar4[3];
      piVar4[4] = *unaff_r8;
      *unaff_r8 = iVar7;
      piVar4[3] = piVar4[5];
      *(short *)(piVar4 + 5) = (short)iVar5;
      *(byte *)((int)piVar4 + 0x16) = bVar18;
    }
  }
  piVar4 = (int *)(*(int *)(unaff_r7 + 0xc) + 0x20);
  if (*(int **)(unaff_r7 + 0x10) != piVar4) {
    iVar5 = 0;
    do {
      bVar17 = *(byte *)((int)piVar10 + 0xe);
      if (bVar17 == *(byte *)((int)piVar10 + 6)) {
        if (piVar10[2] < *piVar10) goto LAB_0c59fc74;
      }
      else if (bVar17 < *(byte *)((int)piVar10 + 6)) {
LAB_0c59fc74:
        *(uint *)(unaff_r7 + 4) = (uint)*(ushort *)(piVar10 + 3);
        *(int *)(unaff_r7 + 8) = iVar5;
        iVar7 = piVar10[2];
        piVar13 = piVar10;
        piVar3 = piVar4;
        do {
          while( true ) {
            piVar21 = piVar13;
            iVar5 = piVar21[1];
            *piVar3 = *piVar21;
            piVar3[1] = iVar5;
            if (unaff_r8 == piVar21) goto LAB_0c59fdca;
            piVar13 = piVar21 + -2;
            piVar3 = piVar21;
            if (bVar17 == *(byte *)((int)piVar21 + -2)) break;
            if (*(byte *)((int)piVar21 + -2) <= bVar17) goto LAB_0c59fdca;
          }
        } while (iVar7 < piVar21[-2]);
LAB_0c59fdca:
        uVar11 = *(undefined4 *)(unaff_r7 + 4);
        iVar5 = *(int *)(unaff_r7 + 8) + 1;
        *piVar21 = iVar7;
        *(short *)(piVar21 + 1) = (short)uVar11;
        *(byte *)((int)piVar21 + 6) = bVar17;
        if (iVar5 == 8) goto code_r0x0c59fde6;
      }
      piVar4 = piVar4 + 2;
      piVar10 = piVar10 + 2;
      if (*(int **)(unaff_r7 + 0x10) == piVar4) goto joined_r0x0c59f708;
    } while( true );
  }
  goto FUN_0c59eeb4;
code_r0x0c59fde6:
  piVar10 = *(int **)(unaff_r7 + 0x10);
  if (piVar10 == piVar4 + 2) goto FUN_0c59eeb4;
  if (!(bool)uVar23) {
LAB_0c59ed02:
    FUN_0c59db44(param_3,*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),unaff_r11)
    ;
    unaff_r11 = 0;
    piVar10 = *(int **)(unaff_r7 + 0x10);
  }
  goto LAB_0c59db58;
}


