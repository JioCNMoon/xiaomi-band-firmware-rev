// FUN_0c59eeb4 @ 0xc59eeb4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c59eeb4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  byte bVar16;
  int unaff_r7;
  int iVar17;
  int *piVar18;
  uint unaff_r10;
  int unaff_r11;
  byte bVar19;
  byte bVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  bool bVar24;
  
code_r0x0c59eeb4:
joined_r0x0c59eeb8:
  if (unaff_r10 != 0) {
    return;
  }
LAB_0c59eebc:
  piVar14 = *(int **)(unaff_r7 + 0xc);
  *(int **)(unaff_r7 + 0x10) = piVar14;
  piVar13 = param_3;
LAB_0c59db58:
  param_3 = piVar13;
  iVar6 = (int)piVar14 - (int)param_3;
  iVar10 = iVar6 >> 3;
  switch(iVar10) {
  case 0:
  case 1:
    return;
  case 2:
    iVar6 = *(int *)(unaff_r7 + 0x10);
    *(int **)(unaff_r7 + 0x14) = param_3;
    bVar19 = *(byte *)((int)param_3 + 6);
    if (*(byte *)(iVar6 + -2) == bVar19) {
      bVar24 = *(int *)(iVar6 + -8) < **(int **)(unaff_r7 + 0x14);
    }
    else if (*(byte *)(iVar6 + -2) < bVar19) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    uVar15 = *(undefined4 *)(iVar6 + -4);
    puVar11 = *(undefined4 **)(unaff_r7 + 0x14);
    uVar8 = *puVar11;
    uVar4 = *(undefined2 *)(puVar11 + 1);
    *puVar11 = *(undefined4 *)(iVar6 + -8);
    puVar11[1] = uVar15;
    *(undefined4 *)(iVar6 + -8) = uVar8;
    *(undefined2 *)(iVar6 + -4) = uVar4;
    *(byte *)(iVar6 + -2) = bVar19;
    return;
  case 3:
    bVar19 = *(byte *)((int)param_3 + 0xe);
    bVar20 = *(byte *)((int)param_3 + 6);
    iVar6 = *(int *)(unaff_r7 + 0x10);
    *(int **)(unaff_r7 + 0x14) = param_3;
    if (bVar19 == bVar20) {
      bVar24 = param_3[2] < *param_3;
    }
    else if (bVar19 < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar16 = *(byte *)(iVar6 + -2);
    if (!bVar24) {
      if (bVar19 == bVar16) {
        bVar24 = *(int *)(iVar6 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
      }
      else if (bVar16 < bVar19) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      if (!bVar24) {
        return;
      }
      iVar21 = *(int *)(iVar6 + -4);
      piVar13 = *(int **)(unaff_r7 + 0x14);
      iVar9 = piVar13[2];
      iVar10 = piVar13[3];
      piVar13[2] = *(int *)(iVar6 + -8);
      piVar13[3] = iVar21;
      *(int *)(iVar6 + -8) = iVar9;
      *(short *)(iVar6 + -4) = (short)iVar10;
      *(byte *)(iVar6 + -2) = bVar19;
      bVar19 = *(byte *)((int)piVar13 + 6);
      if (*(byte *)((int)piVar13 + 0xe) == bVar19) {
        bVar24 = piVar13[2] < *piVar13;
      }
      else if (*(byte *)((int)piVar13 + 0xe) < bVar19) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      if (!bVar24) {
        return;
      }
      iVar10 = piVar13[2];
      iVar21 = piVar13[3];
      piVar13 = *(int **)(unaff_r7 + 0x14);
      iVar6 = piVar13[1];
      piVar13[2] = *piVar13;
      *piVar13 = iVar10;
      piVar13[1] = iVar21;
      *(short *)(piVar13 + 3) = (short)iVar6;
      *(byte *)((int)piVar13 + 0xe) = bVar19;
      return;
    }
    if (bVar19 == bVar16) {
      if (*(int *)(iVar6 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8)) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
    }
    else {
      bVar24 = bVar16 < bVar19;
    }
    piVar13 = *(int **)(unaff_r7 + 0x14);
    iVar10 = *piVar13;
    uVar4 = (undefined2)piVar13[1];
    if (bVar24) {
      iVar21 = *(int *)(iVar6 + -4);
      *piVar13 = *(int *)(iVar6 + -8);
      piVar13[1] = iVar21;
      *(int *)(iVar6 + -8) = iVar10;
      *(undefined2 *)(iVar6 + -4) = uVar4;
      *(byte *)(iVar6 + -2) = bVar20;
      return;
    }
    *piVar13 = piVar13[2];
    piVar13[1] = piVar13[3];
    piVar13[2] = iVar10;
    *(undefined2 *)(piVar13 + 3) = uVar4;
    *(byte *)((int)piVar13 + 0xe) = bVar20;
    if (bVar20 == *(byte *)(iVar6 + -2)) {
      bVar24 = *(int *)(iVar6 + -8) < iVar10;
    }
    else if (*(byte *)(iVar6 + -2) < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    iVar21 = *(int *)(iVar6 + -4);
    piVar13[2] = *(int *)(iVar6 + -8);
    piVar13[3] = iVar21;
    *(int *)(iVar6 + -8) = iVar10;
    *(undefined2 *)(iVar6 + -4) = uVar4;
    *(byte *)(iVar6 + -2) = bVar20;
    return;
  case 4:
    bVar19 = *(byte *)((int)param_3 + 0xe);
    bVar20 = *(byte *)((int)param_3 + 6);
    iVar6 = *(int *)(unaff_r7 + 0x10);
    *(int **)(unaff_r7 + 0x14) = param_3;
    if (bVar19 == bVar20) {
      bVar24 = param_3[2] < *param_3;
    }
    else if (bVar19 < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar16 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x16);
    if (bVar24) {
      if (bVar19 == bVar16) {
        if (*(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8)) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
      }
      else {
        bVar24 = bVar16 < bVar19;
      }
      piVar13 = *(int **)(unaff_r7 + 0x14);
      iVar21 = *piVar13;
      iVar10 = piVar13[1];
      if (bVar24) {
        *piVar13 = piVar13[4];
        piVar13[1] = piVar13[5];
      }
      else {
        iVar9 = piVar13[2];
        piVar13[2] = iVar21;
        *piVar13 = iVar9;
        piVar13[1] = piVar13[3];
        *(short *)(piVar13 + 3) = (short)iVar10;
        *(byte *)((int)piVar13 + 0xe) = bVar20;
        if (bVar20 == bVar16) {
          bVar24 = piVar13[4] < iVar21;
        }
        else if (bVar16 < bVar20) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
        if (!bVar24) goto LAB_0c59ddd4;
        iVar9 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14);
        piVar13[2] = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
        piVar13[3] = iVar9;
      }
      iVar9 = *(int *)(unaff_r7 + 0x14);
      *(int *)(iVar9 + 0x10) = iVar21;
      *(short *)(iVar9 + 0x14) = (short)iVar10;
      *(byte *)(iVar9 + 0x16) = bVar20;
      bVar16 = bVar20;
    }
    else {
      if (bVar19 == bVar16) {
        bVar24 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) <
                 *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
      }
      else if (bVar16 < bVar19) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      if (bVar24) {
        iVar10 = *(int *)(unaff_r7 + 0x14);
        iVar21 = *(int *)(iVar10 + 8);
        uVar4 = *(undefined2 *)(iVar10 + 0xc);
        piVar13 = *(int **)(unaff_r7 + 0x14);
        *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x10);
        *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar10 + 0x14);
        piVar13[4] = iVar21;
        *(undefined2 *)(piVar13 + 5) = uVar4;
        *(byte *)((int)piVar13 + 0x16) = bVar19;
        if (bVar20 == bVar16) {
          bVar24 = piVar13[2] < *piVar13;
        }
        else if (bVar16 < bVar20) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
        bVar16 = bVar19;
        if (bVar24) {
          uVar15 = *(undefined4 *)(iVar10 + 8);
          uVar8 = *(undefined4 *)(iVar10 + 0xc);
          puVar11 = *(undefined4 **)(unaff_r7 + 0x14);
          *(byte *)((int)puVar11 + 0xe) = bVar20;
          puVar11[2] = *puVar11;
          uVar4 = *(undefined2 *)(puVar11 + 1);
          *puVar11 = uVar15;
          puVar11[1] = uVar8;
          *(undefined2 *)(puVar11 + 3) = uVar4;
        }
      }
    }
LAB_0c59ddd4:
    if (*(byte *)(iVar6 + -2) == bVar16) {
      bVar24 = *(int *)(iVar6 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
    }
    else if (*(byte *)(iVar6 + -2) < bVar16) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    uVar15 = *(undefined4 *)(iVar6 + -4);
    iVar10 = *(int *)(unaff_r7 + 0x14);
    uVar8 = *(undefined4 *)(iVar10 + 0x10);
    uVar4 = *(undefined2 *)(iVar10 + 0x14);
    *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(iVar6 + -8);
    *(undefined4 *)(iVar10 + 0x14) = uVar15;
    *(byte *)(iVar6 + -2) = bVar16;
    iVar21 = *(int *)(unaff_r7 + 0x14);
    *(undefined4 *)(iVar6 + -8) = uVar8;
    *(undefined2 *)(iVar6 + -4) = uVar4;
    bVar19 = *(byte *)(iVar21 + 0x16);
    bVar20 = *(byte *)(iVar21 + 0xe);
    if (bVar19 == bVar20) {
      bVar24 = *(int *)(iVar21 + 0x10) < *(int *)(iVar21 + 8);
    }
    else if (bVar19 < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    iVar6 = *(int *)(unaff_r7 + 0x14);
    uVar4 = *(undefined2 *)(iVar6 + 0xc);
    iVar21 = *(int *)(iVar6 + 8);
    uVar15 = *(undefined4 *)(iVar10 + 0x14);
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar10 + 0x10);
    *(undefined4 *)(iVar6 + 0xc) = uVar15;
    piVar13 = *(int **)(unaff_r7 + 0x14);
    bVar16 = *(byte *)((int)piVar13 + 6);
    *(undefined2 *)(piVar13 + 5) = uVar4;
    piVar13[4] = iVar21;
    *(byte *)((int)piVar13 + 0x16) = bVar20;
    if (bVar19 == bVar16) {
      bVar24 = piVar13[2] < *piVar13;
    }
    else if (bVar19 < bVar16) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    uVar15 = *(undefined4 *)(iVar6 + 8);
    uVar8 = *(undefined4 *)(iVar6 + 0xc);
    puVar11 = *(undefined4 **)(unaff_r7 + 0x14);
    uVar4 = *(undefined2 *)(puVar11 + 1);
    puVar11[2] = *puVar11;
    *puVar11 = uVar15;
    puVar11[1] = uVar8;
    *(undefined2 *)(puVar11 + 3) = uVar4;
    *(byte *)((int)puVar11 + 0xe) = bVar16;
    return;
  case 5:
    bVar19 = *(byte *)((int)param_3 + 0xe);
    bVar20 = *(byte *)((int)param_3 + 6);
    iVar6 = *(int *)(unaff_r7 + 0x10);
    *(int **)(unaff_r7 + 0x14) = param_3;
    if (bVar19 == bVar20) {
      bVar24 = param_3[2] < *param_3;
    }
    else if (bVar19 < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar16 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x16);
    if (bVar24) {
      if (bVar19 == bVar16) {
        if (*(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8)) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
      }
      else {
        bVar24 = bVar16 < bVar19;
      }
      piVar13 = *(int **)(unaff_r7 + 0x14);
      iVar21 = *piVar13;
      iVar10 = piVar13[1];
      if (bVar24) {
        *piVar13 = piVar13[4];
        piVar13[1] = piVar13[5];
      }
      else {
        iVar9 = piVar13[2];
        piVar13[2] = iVar21;
        *piVar13 = iVar9;
        piVar13[1] = piVar13[3];
        *(short *)(piVar13 + 3) = (short)iVar10;
        *(byte *)((int)piVar13 + 0xe) = bVar20;
        if (bVar20 == bVar16) {
          bVar24 = piVar13[4] < iVar21;
        }
        else if (bVar16 < bVar20) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
        if (!bVar24) goto LAB_0c59ded0;
        iVar9 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14);
        piVar13[2] = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
        piVar13[3] = iVar9;
      }
      iVar9 = *(int *)(unaff_r7 + 0x14);
      *(int *)(iVar9 + 0x10) = iVar21;
      *(short *)(iVar9 + 0x14) = (short)iVar10;
      *(byte *)(iVar9 + 0x16) = bVar20;
      bVar16 = bVar20;
    }
    else {
      if (bVar19 == bVar16) {
        bVar24 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) <
                 *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
      }
      else if (bVar16 < bVar19) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      if (bVar24) {
        iVar10 = *(int *)(unaff_r7 + 0x14);
        iVar21 = *(int *)(iVar10 + 8);
        uVar4 = *(undefined2 *)(iVar10 + 0xc);
        piVar13 = *(int **)(unaff_r7 + 0x14);
        *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x10);
        *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar10 + 0x14);
        piVar13[4] = iVar21;
        *(undefined2 *)(piVar13 + 5) = uVar4;
        *(byte *)((int)piVar13 + 0x16) = bVar19;
        if (bVar20 == bVar16) {
          bVar24 = piVar13[2] < *piVar13;
        }
        else if (bVar16 < bVar20) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
        bVar16 = bVar19;
        if (bVar24) {
          uVar15 = *(undefined4 *)(iVar10 + 0xc);
          puVar11 = *(undefined4 **)(unaff_r7 + 0x14);
          uVar8 = *puVar11;
          uVar4 = *(undefined2 *)(puVar11 + 1);
          *puVar11 = *(undefined4 *)(iVar10 + 8);
          puVar11[1] = uVar15;
          puVar11[2] = uVar8;
          *(undefined2 *)(puVar11 + 3) = uVar4;
          *(byte *)((int)puVar11 + 0xe) = bVar20;
        }
      }
    }
LAB_0c59ded0:
    bVar19 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x1e);
    if (bVar19 == bVar16) {
      bVar24 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x18) <
               *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
    }
    else if (bVar19 < bVar16) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar20 = bVar19;
    if (bVar24) {
      iVar10 = *(int *)(unaff_r7 + 0x14);
      uVar4 = *(undefined2 *)(iVar10 + 0x14);
      uVar15 = *(undefined4 *)(iVar10 + 0x10);
      *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(iVar10 + 0x18);
      *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar10 + 0x1c);
      iVar21 = *(int *)(unaff_r7 + 0x14);
      *(undefined2 *)(iVar21 + 0x1c) = uVar4;
      bVar2 = *(byte *)(iVar21 + 0xe);
      *(undefined4 *)(iVar21 + 0x18) = uVar15;
      *(byte *)(iVar21 + 0x1e) = bVar16;
      if (bVar19 == bVar2) {
        bVar24 = *(int *)(iVar21 + 0x10) < *(int *)(iVar21 + 8);
      }
      else if (bVar19 < bVar2) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      bVar20 = bVar16;
      if (bVar24) {
        iVar21 = *(int *)(unaff_r7 + 0x14);
        uVar15 = *(undefined4 *)(iVar10 + 0x14);
        iVar9 = *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
        uVar4 = *(undefined2 *)(*(int *)(unaff_r7 + 0x14) + 0xc);
        *(undefined4 *)(iVar21 + 8) = *(undefined4 *)(iVar10 + 0x10);
        *(undefined4 *)(iVar21 + 0xc) = uVar15;
        piVar13 = *(int **)(unaff_r7 + 0x14);
        *(undefined2 *)(piVar13 + 5) = uVar4;
        bVar16 = *(byte *)((int)piVar13 + 6);
        piVar13[4] = iVar9;
        *(byte *)((int)piVar13 + 0x16) = bVar2;
        if (bVar19 == bVar16) {
          bVar24 = piVar13[2] < *piVar13;
        }
        else if (bVar19 < bVar16) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
        if (bVar24) {
          uVar15 = *(undefined4 *)(iVar21 + 0xc);
          puVar11 = *(undefined4 **)(unaff_r7 + 0x14);
          uVar8 = *puVar11;
          uVar4 = *(undefined2 *)(puVar11 + 1);
          *puVar11 = *(undefined4 *)(iVar21 + 8);
          puVar11[1] = uVar15;
          puVar11[2] = uVar8;
          *(undefined2 *)(puVar11 + 3) = uVar4;
          *(byte *)((int)puVar11 + 0xe) = bVar16;
        }
      }
    }
    if (*(byte *)(iVar6 + -2) == bVar20) {
      bVar24 = *(int *)(iVar6 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 0x18);
    }
    else if (*(byte *)(iVar6 + -2) < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    uVar15 = *(undefined4 *)(iVar6 + -4);
    iVar10 = *(int *)(unaff_r7 + 0x14);
    uVar8 = *(undefined4 *)(iVar10 + 0x18);
    uVar4 = *(undefined2 *)(iVar10 + 0x1c);
    *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar6 + -8);
    *(undefined4 *)(iVar10 + 0x1c) = uVar15;
    *(undefined2 *)(iVar6 + -4) = uVar4;
    iVar21 = *(int *)(unaff_r7 + 0x14);
    *(undefined4 *)(iVar6 + -8) = uVar8;
    *(byte *)(iVar6 + -2) = bVar20;
    bVar19 = *(byte *)(iVar21 + 0x1e);
    bVar20 = *(byte *)(iVar21 + 0x16);
    if (bVar19 == bVar20) {
      bVar24 = *(int *)(iVar21 + 0x18) < *(int *)(iVar21 + 0x10);
    }
    else if (bVar19 < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    iVar6 = *(int *)(unaff_r7 + 0x14);
    uVar4 = *(undefined2 *)(iVar6 + 0x14);
    uVar8 = *(undefined4 *)(iVar6 + 0x10);
    uVar15 = *(undefined4 *)(iVar10 + 0x1c);
    *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar10 + 0x18);
    *(undefined4 *)(iVar6 + 0x14) = uVar15;
    iVar10 = *(int *)(unaff_r7 + 0x14);
    bVar16 = *(byte *)(iVar10 + 0xe);
    *(undefined2 *)(iVar10 + 0x1c) = uVar4;
    *(undefined4 *)(iVar10 + 0x18) = uVar8;
    *(byte *)(iVar10 + 0x1e) = bVar20;
    if (bVar19 == bVar16) {
      bVar24 = *(int *)(iVar10 + 0x10) < *(int *)(iVar10 + 8);
    }
    else if (bVar19 < bVar16) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    iVar10 = *(int *)(unaff_r7 + 0x14);
    iVar21 = *(int *)(iVar10 + 8);
    uVar4 = *(undefined2 *)(iVar10 + 0xc);
    uVar15 = *(undefined4 *)(iVar6 + 0x14);
    *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar6 + 0x10);
    *(undefined4 *)(iVar10 + 0xc) = uVar15;
    piVar13 = *(int **)(unaff_r7 + 0x14);
    piVar13[4] = iVar21;
    bVar20 = *(byte *)((int)piVar13 + 6);
    *(undefined2 *)(piVar13 + 5) = uVar4;
    *(byte *)((int)piVar13 + 0x16) = bVar16;
    if (bVar19 == bVar20) {
      bVar24 = piVar13[2] < *piVar13;
    }
    else if (bVar19 < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    uVar15 = *(undefined4 *)(iVar10 + 8);
    uVar8 = *(undefined4 *)(iVar10 + 0xc);
    puVar11 = *(undefined4 **)(unaff_r7 + 0x14);
    uVar4 = *(undefined2 *)(puVar11 + 1);
    puVar11[2] = *puVar11;
    *puVar11 = uVar15;
    puVar11[1] = uVar8;
    *(undefined2 *)(puVar11 + 3) = uVar4;
    *(byte *)((int)puVar11 + 0xe) = bVar20;
    return;
  }
  if (iVar6 < 0xb9) {
    piVar13 = *(int **)(unaff_r7 + 0x10);
    *(int **)(unaff_r7 + 0x14) = param_3;
    if (unaff_r11 == 0) {
      piVar14 = *(int **)(unaff_r7 + 0x14);
      if (piVar13 == piVar14) {
        return;
      }
      if (piVar13 == piVar14 + 2) {
        return;
      }
      goto LAB_0c59e370;
    }
    if (piVar13 == param_3) {
      return;
    }
    if (piVar13 == param_3 + 2) {
      return;
    }
    goto LAB_0c59e338;
  }
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    *(int **)(unaff_r7 + 0x14) = param_3;
    if (*(int **)(unaff_r7 + 0x10) == param_3) {
      return;
    }
    *(int **)(unaff_r7 + 4) = *(int **)(unaff_r7 + 0x10);
    *(int *)(unaff_r7 + 8) = iVar10 + -2;
    iVar6 = iVar10 + -2 >> 1;
    *(int *)(unaff_r7 + 0x10) = iVar6;
    iVar21 = iVar6 << 3;
    param_3 = param_3 + iVar6 * 2;
    goto LAB_0c59e3c0;
  }
  iVar10 = iVar6 >> 4;
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
  piVar13 = param_3 + iVar10 * 2;
  bVar20 = *(byte *)((int)param_3 + 6);
  piVar22 = (int *)(uint)bVar20;
  bVar19 = *(byte *)((int)piVar13 + 6);
  piVar14 = (int *)(uint)bVar19;
  if (iVar6 < 0x401) {
    if (piVar22 == piVar14) {
      bVar24 = *param_3 < *piVar13;
    }
    else if (piVar22 < piVar14) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    piVar5 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
    if (bVar24) {
      if (piVar5 == piVar22) {
        bVar24 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *param_3;
      }
      else if (piVar5 < piVar22) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = *piVar13;
      uVar4 = (undefined2)piVar13[1];
      if (bVar24) {
        iVar21 = *(int *)(unaff_r7 + 0x10);
        piVar5 = *(int **)(iVar21 + -8);
        iVar10 = *(int *)(iVar21 + -4);
        *piVar13 = (int)piVar5;
        piVar13[1] = iVar10;
        *(int *)(iVar21 + -8) = iVar6;
        *(undefined2 *)(iVar21 + -4) = uVar4;
        *(byte *)(iVar21 + -2) = bVar19;
        piVar14 = (int *)(uint)*(byte *)((int)param_3 + 6);
        iVar6 = *param_3;
        uVar4 = (undefined2)param_3[1];
      }
      else {
        piVar5 = (int *)*param_3;
        iVar10 = param_3[1];
        *piVar13 = (int)piVar5;
        piVar13[1] = iVar10;
        iVar10 = *(int *)(unaff_r7 + 0x10);
        *param_3 = iVar6;
        *(undefined2 *)(param_3 + 1) = uVar4;
        *(byte *)((int)param_3 + 6) = bVar19;
        piVar13 = (int *)(uint)*(byte *)(iVar10 + -2);
        if (piVar13 == piVar14) {
          if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar6) goto LAB_0c59e6e0;
        }
        else if (piVar13 < piVar14) {
LAB_0c59e6e0:
          iVar21 = *(int *)(unaff_r7 + 0x10);
          iVar10 = *(int *)(iVar21 + -4);
          piVar5 = *(int **)(iVar21 + -8);
          *param_3 = (int)piVar5;
          param_3[1] = iVar10;
          *(int *)(iVar21 + -8) = iVar6;
          *(undefined2 *)(iVar21 + -4) = uVar4;
          *(byte *)(iVar21 + -2) = bVar19;
          piVar22 = (int *)(uint)*(byte *)((int)param_3 + 6);
          goto LAB_0c59e6f8;
        }
      }
    }
    else {
      iVar6 = *param_3;
      if (piVar5 == piVar22) {
        bVar24 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar6;
      }
      else if (piVar5 < piVar22) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      uVar4 = (undefined2)param_3[1];
      piVar14 = piVar22;
      if (bVar24) {
        iVar21 = *(int *)(unaff_r7 + 0x10);
        piVar5 = *(int **)(iVar21 + -8);
        iVar10 = *(int *)(iVar21 + -4);
        *param_3 = (int)piVar5;
        param_3[1] = iVar10;
        *(int *)(iVar21 + -8) = iVar6;
        *(undefined2 *)(iVar21 + -4) = uVar4;
        *(byte *)(iVar21 + -2) = bVar20;
        piVar22 = (int *)(uint)*(byte *)((int)param_3 + 6);
        piVar14 = (int *)(uint)*(byte *)((int)piVar13 + 6);
        if (piVar22 == piVar14) {
          piVar5 = (int *)*piVar13;
          if (*param_3 < (int)piVar5) goto LAB_0c59ff3a;
        }
        else if (piVar22 < piVar14) {
LAB_0c59ff3a:
          piVar5 = (int *)*param_3;
          iVar10 = param_3[1];
          iVar6 = *piVar13;
          uVar4 = (undefined2)piVar13[1];
          *piVar13 = (int)piVar5;
          piVar13[1] = iVar10;
          *(byte *)((int)param_3 + 6) = *(byte *)((int)piVar13 + 6);
          *param_3 = iVar6;
          *(undefined2 *)(param_3 + 1) = uVar4;
          goto joined_r0x0c59e702;
        }
LAB_0c59e6f8:
        iVar6 = *param_3;
        uVar4 = (undefined2)param_3[1];
        piVar14 = piVar22;
      }
    }
  }
  else {
    if (piVar22 == piVar14) {
      bVar24 = *piVar13 < *param_3;
    }
    else if (piVar14 < piVar22) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    piVar5 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
    if (bVar24) {
      if (piVar5 == piVar14) {
        bVar24 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *piVar13;
      }
      else if (piVar5 < piVar14) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = *param_3;
      uVar4 = (undefined2)param_3[1];
      if (bVar24) {
        iVar9 = *(int *)(unaff_r7 + 0x10);
        iVar21 = *(int *)(iVar9 + -4);
        *param_3 = *(int *)(iVar9 + -8);
        param_3[1] = iVar21;
        *(int *)(iVar9 + -8) = iVar6;
        *(undefined2 *)(iVar9 + -4) = uVar4;
        *(byte *)(iVar9 + -2) = bVar20;
      }
      else {
        iVar21 = piVar13[1];
        *param_3 = *piVar13;
        param_3[1] = iVar21;
        iVar21 = *(int *)(unaff_r7 + 0x10);
        *piVar13 = iVar6;
        *(undefined2 *)(piVar13 + 1) = uVar4;
        *(byte *)((int)piVar13 + 6) = bVar20;
        piVar14 = (int *)(uint)*(byte *)(iVar21 + -2);
        if (piVar14 == piVar22) {
          if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar6) goto LAB_0c59e762;
        }
        else if (piVar14 < piVar22) {
LAB_0c59e762:
          iVar9 = *(int *)(unaff_r7 + 0x10);
          iVar21 = *(int *)(iVar9 + -4);
          *piVar13 = *(int *)(iVar9 + -8);
          piVar13[1] = iVar21;
          *(int *)(iVar9 + -8) = iVar6;
          *(undefined2 *)(iVar9 + -4) = uVar4;
          *(byte *)(iVar9 + -2) = bVar20;
        }
      }
    }
    else if (piVar5 == piVar14) {
      if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *piVar13) goto LAB_0c59e7ce;
    }
    else if (piVar5 < piVar14) {
LAB_0c59e7ce:
      iVar9 = *(int *)(unaff_r7 + 0x10);
      iVar17 = *piVar13;
      iVar21 = *(int *)(iVar9 + -4);
      iVar6 = piVar13[1];
      *piVar13 = *(int *)(iVar9 + -8);
      piVar13[1] = iVar21;
      *(int *)(iVar9 + -8) = iVar17;
      *(short *)(iVar9 + -4) = (short)iVar6;
      *(byte *)(iVar9 + -2) = bVar19;
      bVar19 = *(byte *)((int)param_3 + 6);
      if (*(byte *)((int)piVar13 + 6) == bVar19) {
        if (*piVar13 < *param_3) goto LAB_0c59e7fe;
      }
      else if (*(byte *)((int)piVar13 + 6) < bVar19) {
LAB_0c59e7fe:
        iVar21 = piVar13[1];
        iVar9 = *param_3;
        iVar6 = param_3[1];
        *param_3 = *piVar13;
        param_3[1] = iVar21;
        *piVar13 = iVar9;
        *(short *)(piVar13 + 1) = (short)iVar6;
        *(byte *)((int)piVar13 + 6) = bVar19;
      }
    }
    piVar14 = param_3 + iVar10 * 2 + -2;
    bVar20 = *(byte *)((int)piVar14 + 6);
    bVar19 = *(byte *)((int)param_3 + 0xe);
    if (bVar20 == bVar19) {
      bVar24 = param_3[iVar10 * 2 + -2] < param_3[2];
    }
    else if (bVar20 < bVar19) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar16 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -10);
    if (bVar24) {
      if (bVar20 == bVar16) {
        bVar24 = *(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < *piVar14;
      }
      else if (bVar16 < bVar20) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = param_3[2];
      uVar4 = (undefined2)param_3[3];
      if (bVar24) {
        iVar9 = *(int *)(unaff_r7 + 0x10);
        iVar21 = *(int *)(iVar9 + -0xc);
        param_3[2] = *(int *)(iVar9 + -0x10);
        param_3[3] = iVar21;
        *(int *)(iVar9 + -0x10) = iVar6;
        *(undefined2 *)(iVar9 + -0xc) = uVar4;
        *(byte *)(iVar9 + -10) = bVar19;
      }
      else {
        iVar21 = piVar14[1];
        param_3[2] = *piVar14;
        param_3[3] = iVar21;
        iVar21 = *(int *)(unaff_r7 + 0x10);
        *piVar14 = iVar6;
        *(undefined2 *)(piVar14 + 1) = uVar4;
        *(byte *)((int)piVar14 + 6) = bVar19;
        bVar20 = *(byte *)(iVar21 + -10);
        if (bVar19 == bVar20) {
          if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < iVar6) goto LAB_0c59e878;
        }
        else if (bVar20 < bVar19) {
LAB_0c59e878:
          iVar9 = *(int *)(unaff_r7 + 0x10);
          iVar21 = *(int *)(iVar9 + -0xc);
          *piVar14 = *(int *)(iVar9 + -0x10);
          piVar14[1] = iVar21;
          *(int *)(iVar9 + -0x10) = iVar6;
          *(undefined2 *)(iVar9 + -0xc) = uVar4;
          *(byte *)(iVar9 + -10) = bVar19;
        }
      }
    }
    else if (bVar20 == bVar16) {
      if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < *piVar14) goto LAB_0c59e8ba;
    }
    else if (bVar16 < bVar20) {
LAB_0c59e8ba:
      iVar9 = *(int *)(unaff_r7 + 0x10);
      iVar17 = *piVar14;
      iVar21 = *(int *)(iVar9 + -0xc);
      iVar6 = piVar14[1];
      *piVar14 = *(int *)(iVar9 + -0x10);
      piVar14[1] = iVar21;
      *(int *)(iVar9 + -0x10) = iVar17;
      *(short *)(iVar9 + -0xc) = (short)iVar6;
      *(byte *)(iVar9 + -10) = bVar20;
      bVar19 = *(byte *)((int)param_3 + 0xe);
      if (*(byte *)((int)piVar14 + 6) == bVar19) {
        if (*piVar14 < param_3[2]) goto LAB_0c59e8ec;
      }
      else if (*(byte *)((int)piVar14 + 6) < bVar19) {
LAB_0c59e8ec:
        iVar21 = piVar14[1];
        iVar9 = param_3[2];
        iVar6 = param_3[3];
        param_3[2] = *piVar14;
        param_3[3] = iVar21;
        *piVar14 = iVar9;
        *(short *)(piVar14 + 1) = (short)iVar6;
        *(byte *)((int)piVar14 + 6) = bVar19;
      }
    }
    piVar22 = param_3 + iVar10 * 2 + 2;
    bVar19 = *(byte *)((int)piVar22 + 6);
    bVar20 = *(byte *)((int)param_3 + 0x16);
    if (bVar19 == bVar20) {
      bVar24 = param_3[iVar10 * 2 + 2] < param_3[4];
    }
    else if (bVar19 < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar16 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -0x12);
    if (bVar24) {
      if (bVar19 == bVar16) {
        bVar24 = *(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < *piVar22;
      }
      else if (bVar16 < bVar19) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = param_3[4];
      uVar4 = (undefined2)param_3[5];
      if (bVar24) {
        iVar21 = *(int *)(unaff_r7 + 0x10);
        iVar10 = *(int *)(iVar21 + -0x14);
        param_3[4] = *(int *)(iVar21 + -0x18);
        param_3[5] = iVar10;
        *(int *)(iVar21 + -0x18) = iVar6;
        *(undefined2 *)(iVar21 + -0x14) = uVar4;
        *(byte *)(iVar21 + -0x12) = bVar20;
        bVar19 = *(byte *)((int)piVar22 + 6);
      }
      else {
        iVar10 = piVar22[1];
        param_3[4] = *piVar22;
        param_3[5] = iVar10;
        iVar10 = *(int *)(unaff_r7 + 0x10);
        *piVar22 = iVar6;
        *(undefined2 *)(piVar22 + 1) = uVar4;
        *(byte *)((int)piVar22 + 6) = bVar20;
        bVar16 = *(byte *)(iVar10 + -0x12);
        bVar19 = bVar20;
        if (bVar20 == bVar16) {
          if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < iVar6) goto LAB_0c59eadc;
        }
        else if (bVar16 < bVar20) {
LAB_0c59eadc:
          iVar21 = *(int *)(unaff_r7 + 0x10);
          iVar10 = *(int *)(iVar21 + -0x14);
          *piVar22 = *(int *)(iVar21 + -0x18);
          piVar22[1] = iVar10;
          *(int *)(iVar21 + -0x18) = iVar6;
          *(undefined2 *)(iVar21 + -0x14) = uVar4;
          *(byte *)(iVar21 + -0x12) = bVar20;
          bVar19 = *(byte *)((int)piVar22 + 6);
        }
      }
    }
    else if (bVar19 == bVar16) {
      if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < *piVar22) goto LAB_0c59e9ce;
    }
    else if (bVar16 < bVar19) {
LAB_0c59e9ce:
      iVar21 = *(int *)(unaff_r7 + 0x10);
      iVar9 = *piVar22;
      iVar6 = piVar22[1];
      iVar10 = *(int *)(iVar21 + -0x14);
      *piVar22 = *(int *)(iVar21 + -0x18);
      piVar22[1] = iVar10;
      *(int *)(iVar21 + -0x18) = iVar9;
      *(short *)(iVar21 + -0x14) = (short)iVar6;
      *(byte *)(iVar21 + -0x12) = bVar19;
      bVar19 = *(byte *)((int)piVar22 + 6);
      bVar20 = *(byte *)((int)param_3 + 0x16);
      if (bVar19 == bVar20) {
        if (*piVar22 < param_3[4]) goto LAB_0c59ea04;
      }
      else if (bVar19 < bVar20) {
LAB_0c59ea04:
        iVar10 = piVar22[1];
        iVar21 = param_3[4];
        iVar6 = param_3[5];
        param_3[4] = *piVar22;
        param_3[5] = iVar10;
        *piVar22 = iVar21;
        *(short *)(piVar22 + 1) = (short)iVar6;
        *(byte *)((int)piVar22 + 6) = bVar20;
        bVar19 = bVar20;
      }
    }
    bVar20 = *(byte *)((int)piVar13 + 6);
    bVar16 = *(byte *)((int)piVar14 + 6);
    if (bVar20 == bVar16) {
      if (*piVar14 <= *piVar13) goto LAB_0c59e2b4;
LAB_0c59ea7a:
      if (bVar20 == bVar19) {
        bVar24 = *piVar22 < *piVar13;
      }
      else if (bVar19 < bVar20) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = *piVar14;
      uVar4 = (undefined2)piVar14[1];
      if (bVar24) {
        iVar10 = piVar22[1];
        *piVar14 = *piVar22;
        piVar14[1] = iVar10;
        *piVar22 = iVar6;
        *(undefined2 *)(piVar22 + 1) = uVar4;
        *(byte *)((int)piVar22 + 6) = bVar16;
      }
      else {
        iVar10 = piVar13[1];
        *piVar14 = *piVar13;
        piVar14[1] = iVar10;
        *piVar13 = iVar6;
        *(undefined2 *)(piVar13 + 1) = uVar4;
        *(byte *)((int)piVar13 + 6) = bVar16;
        if (bVar16 == *(byte *)((int)piVar22 + 6)) {
          if (*piVar22 < iVar6) goto LAB_0c59eab6;
        }
        else if (*(byte *)((int)piVar22 + 6) < bVar16) {
LAB_0c59eab6:
          iVar10 = piVar22[1];
          *piVar13 = *piVar22;
          piVar13[1] = iVar10;
          *piVar22 = iVar6;
          *(undefined2 *)(piVar22 + 1) = uVar4;
          *(byte *)((int)piVar22 + 6) = bVar16;
        }
      }
    }
    else {
      if (bVar20 < bVar16) goto LAB_0c59ea7a;
LAB_0c59e2b4:
      if (bVar20 == bVar19) {
        if (*piVar22 < *piVar13) goto LAB_0c59eb3c;
      }
      else if (bVar19 < bVar20) {
LAB_0c59eb3c:
        iVar10 = piVar22[1];
        iVar21 = *piVar13;
        iVar6 = piVar13[1];
        *piVar13 = *piVar22;
        piVar13[1] = iVar10;
        *piVar22 = iVar21;
        *(short *)(piVar22 + 1) = (short)iVar6;
        *(byte *)((int)piVar22 + 6) = bVar20;
        bVar19 = *(byte *)((int)piVar14 + 6);
        if (*(byte *)((int)piVar13 + 6) == bVar19) {
          if (*piVar13 < *piVar14) goto LAB_0c59eb6c;
        }
        else if (*(byte *)((int)piVar13 + 6) < bVar19) {
LAB_0c59eb6c:
          iVar10 = piVar13[1];
          iVar21 = *piVar14;
          iVar6 = piVar14[1];
          *piVar14 = *piVar13;
          piVar14[1] = iVar10;
          *piVar13 = iVar21;
          *(short *)(piVar13 + 1) = (short)iVar6;
          *(byte *)((int)piVar13 + 6) = bVar19;
        }
      }
    }
    piVar5 = (int *)*piVar13;
    iVar10 = piVar13[1];
    iVar21 = *param_3;
    iVar6 = param_3[1];
    uVar3 = *(undefined1 *)((int)param_3 + 6);
    *param_3 = (int)piVar5;
    param_3[1] = iVar10;
    *piVar13 = iVar21;
    *(short *)(piVar13 + 1) = (short)iVar6;
    *(undefined1 *)((int)piVar13 + 6) = uVar3;
    piVar14 = (int *)(uint)*(byte *)((int)param_3 + 6);
    iVar6 = *param_3;
    uVar4 = (undefined2)param_3[1];
  }
joined_r0x0c59e702:
  uVar3 = SUB41(piVar14,0);
  piVar13 = param_3;
  if (unaff_r11 == 0) {
    if (piVar14 == (int *)(uint)*(byte *)((int)param_3 + -2)) {
      if (iVar6 <= param_3[-2]) goto LAB_0c59ec06;
      goto LAB_0c59e304;
    }
    if ((int *)(uint)*(byte *)((int)param_3 + -2) < piVar14) goto LAB_0c59e304;
LAB_0c59ec06:
    piVar13 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
    if (piVar14 == piVar13) {
      bVar24 = iVar6 < *(int *)(*(int *)(unaff_r7 + 0x10) + -8);
    }
    else if (piVar14 < piVar13) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    piVar13 = param_3;
    if (bVar24) {
      do {
        while( true ) {
          piVar12 = piVar13;
          piVar22 = (int *)(uint)*(byte *)((int)piVar12 + 0xe);
          piVar13 = piVar12 + 2;
          if (piVar22 == piVar14) break;
          if (piVar14 <= piVar22 && piVar22 != piVar14) goto LAB_0c59fe80;
        }
      } while (piVar12[2] <= iVar6);
LAB_0c59fe80:
      piVar22 = *(int **)(unaff_r7 + 0x10);
      if (piVar13 < piVar22) goto LAB_0c59fe86;
    }
    else {
      do {
        while( true ) {
          piVar12 = piVar13;
          piVar22 = *(int **)(unaff_r7 + 0x10);
          piVar13 = piVar12 + 2;
          if (piVar22 <= piVar13) goto LAB_0c59fe44;
          if (piVar14 == (int *)(uint)*(byte *)((int)piVar12 + 0xe)) break;
          if (piVar14 < (int *)(uint)*(byte *)((int)piVar12 + 0xe)) goto LAB_0c59fe86;
        }
      } while (*piVar13 <= iVar6);
LAB_0c59fe86:
      piVar23 = *(int **)(unaff_r7 + 0x10);
      do {
        while( true ) {
          piVar22 = (int *)(uint)*(byte *)((int)piVar23 + -2);
          piVar23 = piVar23 + -2;
          if (piVar22 == piVar14) break;
          if (piVar22 <= piVar14) goto LAB_0c59fe98;
        }
        piVar22 = (int *)*piVar23;
      } while (iVar6 < (int)piVar22);
LAB_0c59fe98:
      if (piVar13 < piVar23) {
        piVar18 = (int *)(uint)*(byte *)((int)piVar13 + 6);
        do {
          piVar5 = (int *)*piVar23;
          piVar22 = (int *)piVar23[1];
          iVar21 = *piVar13;
          iVar10 = piVar13[1];
          *piVar13 = (int)piVar5;
          piVar13[1] = (int)piVar22;
          *piVar23 = iVar21;
          *(short *)(piVar23 + 1) = (short)iVar10;
          *(char *)((int)piVar23 + 6) = (char)piVar18;
          do {
            while( true ) {
              piVar12 = piVar13;
              piVar18 = (int *)(uint)*(byte *)((int)piVar12 + 0xe);
              piVar13 = piVar12 + 2;
              if (piVar18 == piVar14) break;
              if (piVar14 <= piVar18 && piVar18 != piVar14) goto LAB_0c59ffe6;
            }
          } while (*piVar13 <= iVar6);
LAB_0c59ffe6:
          do {
            pbVar1 = (byte *)((int)piVar23 + -2);
            piVar23 = piVar23 + -2;
            if ((int *)(uint)*pbVar1 == piVar14) {
              if (*piVar23 <= iVar6) break;
              goto LAB_0c59ffe6;
            }
          } while (piVar14 < (int *)(uint)*pbVar1);
        } while (piVar13 < piVar23);
      }
    }
LAB_0c59fe44:
    if (param_3 != piVar12) {
      piVar5 = (int *)piVar13[-2];
      piVar22 = (int *)piVar13[-1];
    }
    unaff_r11 = 0;
    if (param_3 != piVar12) {
      *param_3 = (int)piVar5;
      param_3[1] = (int)piVar22;
    }
    piVar13[-2] = iVar6;
    *(undefined2 *)(piVar13 + -1) = uVar4;
    *(undefined1 *)((int)piVar13 + -2) = uVar3;
    piVar14 = *(int **)(unaff_r7 + 0x10);
    goto LAB_0c59db58;
  }
LAB_0c59e304:
  do {
    while( true ) {
      piVar22 = piVar13;
      piVar5 = (int *)(uint)*(byte *)((int)piVar22 + 0xe);
      piVar13 = piVar22 + 2;
      if (piVar5 == piVar14) break;
      if (piVar14 <= piVar5) goto LAB_0c59ebba;
    }
  } while (piVar22[2] < iVar6);
LAB_0c59ebba:
  *(int **)(unaff_r7 + 0xc) = piVar22;
  piVar12 = *(int **)(unaff_r7 + 0x10);
  if (param_3 == *(int **)(unaff_r7 + 0xc)) {
    do {
      while( true ) {
        if (piVar12 <= piVar13) goto LAB_0c59ec4a;
        pbVar1 = (byte *)((int)piVar12 + -2);
        if (piVar14 == (int *)(uint)*pbVar1) break;
        piVar12 = piVar12 + -2;
        if ((int *)(uint)*pbVar1 < piVar14) goto LAB_0c59ebd0;
      }
      piVar12 = piVar12 + -2;
    } while (iVar6 <= *piVar12);
  }
  else {
    do {
      while( true ) {
        pbVar1 = (byte *)((int)piVar12 + -2);
        piVar12 = piVar12 + -2;
        if ((int *)(uint)*pbVar1 == piVar14) break;
        if ((int *)(uint)*pbVar1 < piVar14) goto LAB_0c59ebd0;
      }
    } while (iVar6 <= *piVar12);
  }
LAB_0c59ebd0:
  if (piVar13 < piVar12) {
    do {
      iVar21 = piVar12[1];
      iVar9 = *piVar13;
      iVar10 = piVar13[1];
      *piVar13 = *piVar12;
      piVar13[1] = iVar21;
      *piVar12 = iVar9;
      *(short *)(piVar12 + 1) = (short)iVar10;
      *(char *)((int)piVar12 + 6) = (char)piVar5;
      do {
        while( true ) {
          piVar22 = piVar13;
          piVar5 = (int *)(uint)*(byte *)((int)piVar22 + 0xe);
          piVar13 = piVar22 + 2;
          if (piVar5 == piVar14) break;
          if (piVar14 <= piVar5) goto LAB_0c59ecda;
        }
      } while (*piVar13 < iVar6);
LAB_0c59ecda:
      do {
        pbVar1 = (byte *)((int)piVar12 + -2);
        piVar12 = piVar12 + -2;
        if ((int *)(uint)*pbVar1 == piVar14) {
          if (*piVar12 < iVar6) break;
          goto LAB_0c59ecda;
        }
      } while (piVar14 <= (int *)(uint)*pbVar1);
    } while (piVar13 < piVar12);
    *(int **)(unaff_r7 + 0xc) = piVar22;
    if (param_3 == piVar22) {
      *piVar22 = iVar6;
      *(undefined2 *)(piVar22 + 1) = uVar4;
      *(undefined1 *)((int)piVar22 + 6) = uVar3;
    }
    else {
      iVar10 = piVar22[1];
      *param_3 = *piVar22;
      param_3[1] = iVar10;
      *piVar22 = iVar6;
      *(undefined2 *)(piVar22 + 1) = uVar4;
      *(undefined1 *)((int)piVar22 + 6) = uVar3;
    }
    goto LAB_0c59ed02;
  }
LAB_0c59ec4a:
  if (param_3 == *(int **)(unaff_r7 + 0xc)) {
    *piVar22 = iVar6;
    *(undefined2 *)(piVar22 + 1) = uVar4;
    *(undefined1 *)((int)piVar22 + 6) = uVar3;
    goto LAB_0c59ec5c;
  }
  iVar10 = piVar22[1];
  *param_3 = *piVar22;
  param_3[1] = iVar10;
  *piVar22 = iVar6;
  *(undefined2 *)(piVar22 + 1) = uVar4;
  *(undefined1 *)((int)piVar22 + 6) = uVar3;
  if (piVar13 < piVar12) goto LAB_0c59ed02;
  switch(*(int *)(unaff_r7 + 0xc) - (int)param_3 >> 3) {
  case 0:
  case 1:
    unaff_r10 = 1;
LAB_0c59f232:
    switch(*(int *)(unaff_r7 + 0x10) - (int)piVar13 >> 3) {
    case 0:
    case 1:
      goto code_r0x0c59eeb4;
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
    bVar19 = *(byte *)((int)param_3 + 6);
    if (*(byte *)((int)piVar22 + -2) == bVar19) {
      if (piVar22[-2] < *param_3) goto LAB_0c59f146;
    }
    else if (*(byte *)((int)piVar22 + -2) < bVar19) {
LAB_0c59f146:
      iVar10 = piVar22[-1];
      iVar21 = *param_3;
      iVar6 = param_3[1];
      *param_3 = piVar22[-2];
      param_3[1] = iVar10;
      piVar22[-2] = iVar21;
      *(short *)(piVar22 + -1) = (short)iVar6;
      *(byte *)((int)piVar22 + -2) = bVar19;
    }
    break;
  case 3:
    bVar19 = *(byte *)((int)param_3 + 0xe);
    bVar20 = *(byte *)((int)param_3 + 6);
    if (bVar19 == bVar20) {
      bVar24 = param_3[2] < *param_3;
    }
    else if (bVar19 < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar16 = *(byte *)((int)piVar22 + -2);
    if (bVar24) {
      if (bVar19 == bVar16) {
        bVar24 = piVar22[-2] < param_3[2];
      }
      else if (bVar16 < bVar19) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = *param_3;
      uVar4 = (undefined2)param_3[1];
      if (bVar24) {
        iVar10 = piVar22[-1];
        *param_3 = piVar22[-2];
        param_3[1] = iVar10;
        piVar22[-2] = iVar6;
        *(undefined2 *)(piVar22 + -1) = uVar4;
        *(byte *)((int)piVar22 + -2) = bVar20;
      }
      else {
        *param_3 = param_3[2];
        param_3[1] = param_3[3];
        param_3[2] = iVar6;
        *(undefined2 *)(param_3 + 3) = uVar4;
        *(byte *)((int)param_3 + 0xe) = bVar20;
        if (bVar20 == *(byte *)((int)piVar22 + -2)) {
          if (piVar22[-2] < iVar6) goto LAB_0c59f1bc;
        }
        else if (*(byte *)((int)piVar22 + -2) < bVar20) {
LAB_0c59f1bc:
          iVar10 = piVar22[-1];
          param_3[2] = piVar22[-2];
          param_3[3] = iVar10;
          piVar22[-2] = iVar6;
          *(undefined2 *)(piVar22 + -1) = uVar4;
          *(byte *)((int)piVar22 + -2) = bVar20;
        }
      }
    }
    else if (bVar19 == bVar16) {
      if (piVar22[-2] < param_3[2]) goto LAB_0c59f108;
    }
    else if (bVar16 < bVar19) {
LAB_0c59f108:
      iVar10 = piVar22[-1];
      iVar6 = param_3[3];
      iVar21 = param_3[2];
      param_3[2] = piVar22[-2];
      param_3[3] = iVar10;
      piVar22[-2] = iVar21;
      *(short *)(piVar22 + -1) = (short)iVar6;
      *(byte *)((int)piVar22 + -2) = bVar19;
      bVar16 = *(byte *)((int)param_3 + 6);
      bVar24 = bVar16 <= *(byte *)((int)param_3 + 0xe);
      if (*(byte *)((int)param_3 + 0xe) == bVar16) {
LAB_0c59f0c2:
        if (param_3[2] < *param_3) goto LAB_0c59f014;
      }
      else {
LAB_0c59f008:
        if (!bVar24) {
LAB_0c59f014:
          iVar10 = param_3[2];
          iVar6 = param_3[1];
          param_3[2] = *param_3;
          *param_3 = iVar10;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar6;
          *(byte *)((int)param_3 + 0xe) = bVar16;
        }
      }
    }
    break;
  case 4:
    bVar20 = *(byte *)((int)param_3 + 0xe);
    bVar19 = *(byte *)((int)param_3 + 6);
    if (bVar20 == bVar19) {
      bVar24 = param_3[2] < *param_3;
    }
    else if (bVar20 < bVar19) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar16 = *(byte *)((int)param_3 + 0x16);
    if (bVar24) {
      if (bVar20 == bVar16) {
        bVar24 = param_3[4] < param_3[2];
      }
      else if (bVar16 < bVar20) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar10 = *param_3;
      iVar6 = param_3[1];
      if (bVar24) {
        *param_3 = param_3[4];
        param_3[1] = param_3[5];
LAB_0c59f2ba:
        param_3[4] = iVar10;
        *(short *)(param_3 + 5) = (short)iVar6;
        *(byte *)((int)param_3 + 0x16) = bVar19;
        bVar16 = bVar19;
      }
      else {
        iVar21 = param_3[2];
        param_3[2] = iVar10;
        *param_3 = iVar21;
        param_3[1] = param_3[3];
        *(short *)(param_3 + 3) = (short)iVar6;
        *(byte *)((int)param_3 + 0xe) = bVar19;
        if (bVar19 == bVar16) {
          if (param_3[4] < iVar10) goto LAB_0c59f2b2;
        }
        else if (bVar16 < bVar19) {
LAB_0c59f2b2:
          param_3[2] = param_3[4];
          param_3[3] = param_3[5];
          goto LAB_0c59f2ba;
        }
      }
    }
    else if (bVar20 == bVar16) {
      if (param_3[4] < param_3[2]) goto LAB_0c59f46a;
    }
    else if (bVar16 < bVar20) {
LAB_0c59f46a:
      iVar10 = param_3[2];
      iVar6 = param_3[3];
      param_3[2] = param_3[4];
      param_3[3] = param_3[5];
      param_3[4] = iVar10;
      *(short *)(param_3 + 5) = (short)iVar6;
      *(byte *)((int)param_3 + 0x16) = bVar20;
      if (bVar19 == bVar16) {
        iVar6 = *param_3;
        bVar16 = bVar20;
        if (param_3[2] < iVar6) goto LAB_0c59f492;
      }
      else {
        bVar24 = bVar16 < bVar19;
        bVar16 = bVar20;
        if (bVar24) {
          iVar6 = *param_3;
LAB_0c59f492:
          iVar10 = param_3[2];
          param_3[2] = iVar6;
          iVar6 = param_3[1];
          *param_3 = iVar10;
          param_3[1] = param_3[3];
          *(byte *)((int)param_3 + 0xe) = bVar19;
          *(short *)(param_3 + 3) = (short)iVar6;
          bVar16 = bVar20;
        }
      }
    }
    if (bVar16 == *(byte *)((int)piVar22 + -2)) {
      if (piVar22[-2] < param_3[4]) goto LAB_0c59f06c;
    }
    else if (*(byte *)((int)piVar22 + -2) < bVar16) {
LAB_0c59f06c:
      iVar10 = piVar22[-1];
      iVar21 = param_3[4];
      iVar6 = param_3[5];
      param_3[4] = piVar22[-2];
      param_3[5] = iVar10;
      piVar22[-2] = iVar21;
      *(short *)(piVar22 + -1) = (short)iVar6;
      *(byte *)((int)piVar22 + -2) = bVar16;
      bVar19 = *(byte *)((int)param_3 + 0x16);
      bVar20 = *(byte *)((int)param_3 + 0xe);
      if (bVar19 == bVar20) {
        if (param_3[4] < param_3[2]) goto LAB_0c59f0a4;
      }
      else if (bVar19 < bVar20) {
LAB_0c59f0a4:
        iVar10 = param_3[2];
        iVar6 = param_3[3];
        param_3[2] = param_3[4];
        param_3[3] = param_3[5];
        param_3[4] = iVar10;
        bVar16 = *(byte *)((int)param_3 + 6);
        *(short *)(param_3 + 5) = (short)iVar6;
        bVar24 = bVar16 <= bVar19;
        *(byte *)((int)param_3 + 0x16) = bVar20;
        if (bVar19 == bVar16) goto LAB_0c59f0c2;
        goto LAB_0c59f008;
      }
    }
    break;
  case 5:
    bVar20 = *(byte *)((int)param_3 + 0xe);
    bVar19 = *(byte *)((int)param_3 + 6);
    if (bVar20 == bVar19) {
      bVar24 = param_3[2] < *param_3;
    }
    else if (bVar20 < bVar19) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar16 = *(byte *)((int)param_3 + 0x16);
    if (bVar24) {
      if (bVar20 == bVar16) {
        bVar24 = param_3[4] < param_3[2];
      }
      else if (bVar16 < bVar20) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar10 = *param_3;
      iVar6 = param_3[1];
      if (bVar24) {
        *param_3 = param_3[4];
        param_3[1] = param_3[5];
LAB_0c59f586:
        param_3[4] = iVar10;
        *(short *)(param_3 + 5) = (short)iVar6;
        *(byte *)((int)param_3 + 0x16) = bVar19;
        bVar16 = bVar19;
      }
      else {
        iVar21 = param_3[2];
        param_3[2] = iVar10;
        *param_3 = iVar21;
        param_3[1] = param_3[3];
        *(short *)(param_3 + 3) = (short)iVar6;
        *(byte *)((int)param_3 + 0xe) = bVar19;
        if (bVar19 == bVar16) {
          if (param_3[4] < iVar10) goto LAB_0c59f57e;
        }
        else if (bVar16 < bVar19) {
LAB_0c59f57e:
          param_3[2] = param_3[4];
          param_3[3] = param_3[5];
          goto LAB_0c59f586;
        }
      }
    }
    else if (bVar20 == bVar16) {
      if (param_3[4] < param_3[2]) goto LAB_0c59fad2;
    }
    else if (bVar16 < bVar20) {
LAB_0c59fad2:
      iVar10 = param_3[2];
      iVar6 = param_3[3];
      param_3[2] = param_3[4];
      param_3[3] = param_3[5];
      param_3[4] = iVar10;
      *(short *)(param_3 + 5) = (short)iVar6;
      *(byte *)((int)param_3 + 0x16) = bVar20;
      if (bVar19 == bVar16) {
        bVar16 = bVar20;
        if (param_3[2] < *param_3) goto LAB_0c59fafe;
      }
      else {
        bVar24 = bVar16 < bVar19;
        bVar16 = bVar20;
        if (bVar24) {
LAB_0c59fafe:
          iVar10 = param_3[2];
          *(byte *)((int)param_3 + 0xe) = bVar19;
          param_3[2] = *param_3;
          iVar6 = param_3[1];
          *param_3 = iVar10;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar6;
          bVar16 = bVar20;
        }
      }
    }
    bVar19 = *(byte *)((int)param_3 + 0x1e);
    bVar20 = bVar19;
    if (bVar16 == bVar19) {
      if (param_3[6] < param_3[4]) goto LAB_0c59ef04;
    }
    else if (bVar19 < bVar16) {
LAB_0c59ef04:
      iVar10 = param_3[4];
      iVar6 = param_3[5];
      param_3[4] = param_3[6];
      param_3[5] = param_3[7];
      param_3[6] = iVar10;
      bVar2 = *(byte *)((int)param_3 + 0xe);
      *(short *)(param_3 + 7) = (short)iVar6;
      *(byte *)((int)param_3 + 0x1e) = bVar16;
      bVar20 = bVar16;
      if (bVar19 == bVar2) {
        if (param_3[4] < param_3[2]) goto LAB_0c59ef30;
      }
      else if (bVar19 < bVar2) {
LAB_0c59ef30:
        iVar6 = param_3[3];
        iVar10 = param_3[2];
        param_3[2] = param_3[4];
        param_3[3] = param_3[5];
        *(short *)(param_3 + 5) = (short)iVar6;
        bVar16 = *(byte *)((int)param_3 + 6);
        param_3[4] = iVar10;
        *(byte *)((int)param_3 + 0x16) = bVar2;
        if (bVar19 == bVar16) {
          if (param_3[2] < *param_3) goto LAB_0c59ef5c;
        }
        else if (bVar19 < bVar16) {
LAB_0c59ef5c:
          iVar10 = *param_3;
          iVar6 = param_3[1];
          *param_3 = param_3[2];
          param_3[1] = param_3[3];
          param_3[2] = iVar10;
          *(short *)(param_3 + 3) = (short)iVar6;
          *(byte *)((int)param_3 + 0xe) = bVar16;
        }
      }
    }
    if (bVar20 == *(byte *)((int)piVar22 + -2)) {
      if (piVar22[-2] < param_3[6]) goto LAB_0c59ef8e;
    }
    else if (*(byte *)((int)piVar22 + -2) < bVar20) {
LAB_0c59ef8e:
      iVar10 = piVar22[-1];
      iVar21 = param_3[6];
      iVar6 = param_3[7];
      param_3[6] = piVar22[-2];
      param_3[7] = iVar10;
      piVar22[-2] = iVar21;
      *(short *)(piVar22 + -1) = (short)iVar6;
      *(byte *)((int)piVar22 + -2) = bVar20;
      bVar19 = *(byte *)((int)param_3 + 0x1e);
      bVar20 = *(byte *)((int)param_3 + 0x16);
      if (bVar19 == bVar20) {
        if (param_3[6] < param_3[4]) goto LAB_0c59efc4;
      }
      else if (bVar19 < bVar20) {
LAB_0c59efc4:
        iVar10 = param_3[4];
        iVar6 = param_3[5];
        param_3[4] = param_3[6];
        param_3[5] = param_3[7];
        *(byte *)((int)param_3 + 0x1e) = bVar20;
        bVar20 = *(byte *)((int)param_3 + 0xe);
        param_3[6] = iVar10;
        *(short *)(param_3 + 7) = (short)iVar6;
        if (bVar19 == bVar20) {
          iVar6 = param_3[2];
          if (param_3[4] < iVar6) goto LAB_0c59efec;
        }
        else if (bVar19 < bVar20) {
          iVar6 = param_3[2];
LAB_0c59efec:
          iVar10 = param_3[3];
          param_3[2] = param_3[4];
          param_3[3] = param_3[5];
          *(short *)(param_3 + 5) = (short)iVar10;
          bVar16 = *(byte *)((int)param_3 + 6);
          param_3[4] = iVar6;
          bVar24 = bVar16 <= bVar19;
          *(byte *)((int)param_3 + 0x16) = bVar20;
          if (bVar19 == bVar16) goto LAB_0c59f0c2;
          goto LAB_0c59f008;
        }
      }
    }
    break;
  default:
    bVar19 = *(byte *)((int)param_3 + 0xe);
    bVar20 = *(byte *)((int)param_3 + 6);
    piVar14 = param_3 + 4;
    if (bVar19 == bVar20) {
      bVar24 = param_3[2] < *param_3;
    }
    else if (bVar19 < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar16 = *(byte *)((int)param_3 + 0x16);
    if (bVar24) {
      if (bVar19 == bVar16) {
        bVar24 = param_3[4] < param_3[2];
      }
      else if (bVar16 < bVar19) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = *param_3;
      uVar4 = (undefined2)param_3[1];
      if (bVar24) {
        iVar10 = *piVar14;
        param_3[4] = iVar6;
        *param_3 = iVar10;
        param_3[1] = param_3[5];
        *(undefined2 *)(param_3 + 5) = uVar4;
        *(byte *)((int)param_3 + 0x16) = bVar20;
      }
      else {
        iVar10 = param_3[2];
        param_3[2] = iVar6;
        *param_3 = iVar10;
        param_3[1] = param_3[3];
        *(undefined2 *)(param_3 + 3) = uVar4;
        *(byte *)((int)param_3 + 0xe) = bVar20;
        if (bVar20 == bVar16) {
          if (param_3[4] < iVar6) goto LAB_0c59f37c;
        }
        else if (bVar16 < bVar20) {
LAB_0c59f37c:
          param_3[2] = *piVar14;
          param_3[3] = param_3[5];
          param_3[4] = iVar6;
          *(undefined2 *)(param_3 + 5) = uVar4;
          *(byte *)((int)param_3 + 0x16) = bVar20;
        }
      }
    }
    else if (bVar19 == bVar16) {
      if (param_3[4] < param_3[2]) goto LAB_0c59f3d2;
    }
    else if (bVar16 < bVar19) {
LAB_0c59f3d2:
      iVar10 = param_3[2];
      iVar6 = param_3[3];
      param_3[2] = *piVar14;
      param_3[3] = param_3[5];
      param_3[4] = iVar10;
      *(short *)(param_3 + 5) = (short)iVar6;
      *(byte *)((int)param_3 + 0x16) = bVar19;
      if (bVar20 == bVar16) {
        if (param_3[2] < *param_3) goto LAB_0c59f3fe;
      }
      else if (bVar16 < bVar20) {
LAB_0c59f3fe:
        iVar10 = param_3[2];
        iVar6 = param_3[1];
        param_3[2] = *param_3;
        *param_3 = iVar10;
        param_3[1] = param_3[3];
        *(short *)(param_3 + 3) = (short)iVar6;
        *(byte *)((int)param_3 + 0xe) = bVar20;
      }
    }
    piVar5 = param_3 + 6;
    if (*(int **)(unaff_r7 + 0xc) != piVar5) {
      iVar6 = 0;
      do {
        bVar19 = *(byte *)((int)piVar14 + 0xe);
        if (bVar19 == *(byte *)((int)piVar14 + 6)) {
          if (piVar14[2] < *piVar14) goto LAB_0c59f4b0;
        }
        else if (bVar19 < *(byte *)((int)piVar14 + 6)) {
LAB_0c59f4b0:
          iVar10 = piVar14[3];
          *(int **)(unaff_r7 + 8) = piVar5;
          iVar21 = piVar14[2];
          piVar12 = piVar14;
          do {
            while( true ) {
              piVar23 = piVar12;
              iVar9 = piVar23[1];
              *piVar5 = *piVar23;
              piVar5[1] = iVar9;
              if (param_3 == piVar23) goto LAB_0c59f4fc;
              piVar12 = piVar23 + -2;
              piVar5 = piVar23;
              if (bVar19 == *(byte *)((int)piVar23 + -2)) break;
              if (*(byte *)((int)piVar23 + -2) <= bVar19) goto LAB_0c59f4fc;
            }
          } while (iVar21 < piVar23[-2]);
LAB_0c59f4fc:
          iVar6 = iVar6 + 1;
          piVar5 = *(int **)(unaff_r7 + 8);
          *piVar23 = iVar21;
          *(short *)(piVar23 + 1) = (short)iVar10;
          *(byte *)((int)piVar23 + 6) = bVar19;
          if (iVar6 == 8) {
            unaff_r10 = (uint)(*(int **)(unaff_r7 + 0xc) == piVar5 + 2);
            goto LAB_0c59f232;
          }
        }
        piVar5 = piVar5 + 2;
        piVar14 = piVar14 + 2;
      } while (*(int **)(unaff_r7 + 0xc) != piVar5);
    }
  }
LAB_0c59ec5c:
  switch(*(int *)(unaff_r7 + 0x10) - (int)piVar13 >> 3) {
  case 0:
  case 1:
    return;
  case 2:
    unaff_r10 = 1;
FUN_0c59f63c:
    bVar19 = *(byte *)((int)piVar22 + 0xe);
    bVar20 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
    if (bVar20 != bVar19) {
      if (bVar20 < bVar19) goto code_r0x0c59f656;
      goto code_r0x0c59eeb4;
    }
    if (*piVar13 <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto code_r0x0c59eeb4;
code_r0x0c59f656:
    iVar9 = *piVar13;
    iVar6 = piVar22[3];
    iVar21 = *(int *)(unaff_r7 + 0x10);
    iVar10 = *(int *)(iVar21 + -4);
    *piVar13 = *(int *)(iVar21 + -8);
    piVar22[3] = iVar10;
    *(int *)(iVar21 + -8) = iVar9;
    *(short *)(iVar21 + -4) = (short)iVar6;
    *(byte *)(iVar21 + -2) = bVar19;
joined_r0x0c59f630:
    if (unaff_r10 != 0) {
      return;
    }
    goto LAB_0c59eebc;
  case 3:
    unaff_r10 = 1;
FUN_0c59f5a6:
    bVar19 = *(byte *)((int)piVar22 + 0x16);
    bVar20 = *(byte *)((int)piVar22 + 0xe);
    if (bVar19 == bVar20) {
      bVar24 = piVar22[4] < *piVar13;
    }
    else if (bVar19 < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar16 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
    if (!bVar24) {
      if (bVar19 == bVar16) {
        if (piVar22[4] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto code_r0x0c59eeb4;
      }
      else if (bVar19 <= bVar16) goto code_r0x0c59eeb4;
      iVar21 = *(int *)(unaff_r7 + 0x10);
      iVar10 = *(int *)(iVar21 + -4);
      iVar9 = piVar22[4];
      iVar6 = piVar22[5];
      piVar22[4] = *(int *)(iVar21 + -8);
      piVar22[5] = iVar10;
      *(int *)(iVar21 + -8) = iVar9;
      *(short *)(iVar21 + -4) = (short)iVar6;
      *(byte *)(iVar21 + -2) = bVar19;
      bVar19 = *(byte *)((int)piVar22 + 0xe);
      if (*(byte *)((int)piVar22 + 0x16) == bVar19) {
        if (*piVar13 <= piVar22[4]) goto code_r0x0c59eeb4;
      }
      else if (bVar19 <= *(byte *)((int)piVar22 + 0x16)) goto code_r0x0c59eeb4;
      iVar10 = piVar22[4];
      iVar6 = piVar22[3];
      piVar22[4] = *piVar13;
      *piVar13 = iVar10;
      piVar22[3] = piVar22[5];
      *(short *)(piVar22 + 5) = (short)iVar6;
      *(byte *)((int)piVar22 + 0x16) = bVar19;
      goto joined_r0x0c59f630;
    }
    if (bVar19 == bVar16) {
      bVar24 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < piVar22[4];
    }
    else if (bVar16 < bVar19) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    iVar6 = *piVar13;
    uVar4 = (undefined2)piVar22[3];
    if (bVar24) {
      iVar21 = *(int *)(unaff_r7 + 0x10);
      iVar10 = *(int *)(iVar21 + -4);
      *piVar13 = *(int *)(iVar21 + -8);
      piVar22[3] = iVar10;
      *(int *)(iVar21 + -8) = iVar6;
      *(undefined2 *)(iVar21 + -4) = uVar4;
      *(byte *)(iVar21 + -2) = bVar20;
      goto joined_r0x0c59f630;
    }
    *piVar13 = piVar22[4];
    piVar22[3] = piVar22[5];
    iVar10 = *(int *)(unaff_r7 + 0x10);
    piVar22[4] = iVar6;
    *(undefined2 *)(piVar22 + 5) = uVar4;
    *(byte *)((int)piVar22 + 0x16) = bVar20;
    bVar19 = *(byte *)(iVar10 + -2);
    if (bVar20 == bVar19) {
      if (iVar6 <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto code_r0x0c59eeb4;
    }
    else if (bVar20 <= bVar19) goto code_r0x0c59eeb4;
    iVar21 = *(int *)(unaff_r7 + 0x10);
    iVar10 = *(int *)(iVar21 + -4);
    piVar22[4] = *(int *)(iVar21 + -8);
    piVar22[5] = iVar10;
    *(int *)(iVar21 + -8) = iVar6;
    *(undefined2 *)(iVar21 + -4) = uVar4;
    *(byte *)(iVar21 + -2) = bVar20;
    goto joined_r0x0c59f630;
  case 4:
    unaff_r10 = 1;
FUN_0c59f85e:
    bVar19 = *(byte *)((int)piVar22 + 0x16);
    bVar20 = *(byte *)((int)piVar22 + 0xe);
    if (bVar19 == bVar20) {
      bVar24 = piVar22[4] < *piVar13;
    }
    else if (bVar19 < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar16 = *(byte *)((int)piVar22 + 0x1e);
    if (bVar24) {
      if (bVar19 == bVar16) {
        bVar24 = piVar22[6] < piVar22[4];
      }
      else if (bVar16 < bVar19) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar10 = *piVar13;
      iVar6 = piVar22[3];
      if (bVar24) {
        *piVar13 = piVar22[6];
        piVar22[3] = piVar22[7];
code_r0x0c59fcea:
        piVar22[6] = iVar10;
        *(short *)(piVar22 + 7) = (short)iVar6;
        *(byte *)((int)piVar22 + 0x1e) = bVar20;
        bVar16 = bVar20;
      }
      else {
        iVar21 = piVar22[4];
        piVar22[4] = iVar10;
        *piVar13 = iVar21;
        piVar22[3] = piVar22[5];
        *(short *)(piVar22 + 5) = (short)iVar6;
        *(byte *)((int)piVar22 + 0x16) = bVar20;
        if (bVar20 == bVar16) {
          if (piVar22[6] < iVar10) goto code_r0x0c59fce2;
        }
        else if (bVar16 < bVar20) {
code_r0x0c59fce2:
          piVar22[4] = piVar22[6];
          piVar22[5] = piVar22[7];
          goto code_r0x0c59fcea;
        }
      }
    }
    else if (bVar19 == bVar16) {
      if (piVar22[6] < piVar22[4]) goto code_r0x0c59fd3e;
    }
    else if (bVar16 < bVar19) {
code_r0x0c59fd3e:
      iVar10 = piVar22[4];
      iVar6 = piVar22[5];
      piVar22[4] = piVar22[6];
      piVar22[5] = piVar22[7];
      piVar22[6] = iVar10;
      *(short *)(piVar22 + 7) = (short)iVar6;
      *(byte *)((int)piVar22 + 0x1e) = bVar19;
      if (bVar20 == bVar16) {
        bVar16 = bVar19;
        if (piVar22[4] < *piVar13) goto code_r0x0c59fd6e;
      }
      else {
        bVar24 = bVar16 < bVar20;
        bVar16 = bVar19;
        if (bVar24) {
code_r0x0c59fd6e:
          iVar10 = *piVar13;
          iVar6 = piVar22[3];
          *piVar13 = piVar22[4];
          piVar22[3] = piVar22[5];
          piVar22[4] = iVar10;
          *(short *)(piVar22 + 5) = (short)iVar6;
          *(byte *)((int)piVar22 + 0x16) = bVar20;
          bVar16 = bVar19;
        }
      }
    }
    bVar19 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
    if (bVar16 == bVar19) {
      if (piVar22[6] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto code_r0x0c59eeb4;
    }
    else if (bVar16 <= bVar19) goto code_r0x0c59eeb4;
    iVar21 = *(int *)(unaff_r7 + 0x10);
    iVar10 = *(int *)(iVar21 + -4);
    iVar9 = piVar22[6];
    iVar6 = piVar22[7];
    piVar22[6] = *(int *)(iVar21 + -8);
    piVar22[7] = iVar10;
    *(int *)(iVar21 + -8) = iVar9;
    *(short *)(iVar21 + -4) = (short)iVar6;
    *(byte *)(iVar21 + -2) = bVar16;
    bVar19 = *(byte *)((int)piVar22 + 0x1e);
    bVar16 = *(byte *)((int)piVar22 + 0x16);
    bVar24 = bVar16 <= bVar19;
    if (bVar19 != bVar16) goto code_r0x0c59ee5e;
LAB_0c59f8d6:
    if (piVar22[4] <= piVar22[6]) goto code_r0x0c59eeb4;
    break;
  case 5:
    unaff_r10 = 1;
FUN_0c59ed1e:
    bVar19 = *(byte *)((int)piVar22 + 0x16);
    bVar20 = *(byte *)((int)piVar22 + 0xe);
    if (bVar19 == bVar20) {
      bVar24 = piVar22[4] < *piVar13;
    }
    else if (bVar19 < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar16 = *(byte *)((int)piVar22 + 0x1e);
    if (bVar24) {
      if (bVar19 == bVar16) {
        bVar24 = piVar22[6] < piVar22[4];
      }
      else if (bVar16 < bVar19) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar10 = *piVar13;
      iVar6 = piVar22[3];
      if (bVar24) {
        *piVar13 = piVar22[6];
        piVar22[3] = piVar22[7];
LAB_0c59f934:
        piVar22[6] = iVar10;
        *(short *)(piVar22 + 7) = (short)iVar6;
        *(byte *)((int)piVar22 + 0x1e) = bVar20;
        bVar16 = bVar20;
      }
      else {
        iVar21 = piVar22[4];
        piVar22[4] = iVar10;
        *piVar13 = iVar21;
        piVar22[3] = piVar22[5];
        *(short *)(piVar22 + 5) = (short)iVar6;
        *(byte *)((int)piVar22 + 0x16) = bVar20;
        if (bVar20 == bVar16) {
          if (piVar22[6] < iVar10) goto LAB_0c59f92c;
        }
        else if (bVar16 < bVar20) {
LAB_0c59f92c:
          piVar22[4] = piVar22[6];
          piVar22[5] = piVar22[7];
          goto LAB_0c59f934;
        }
      }
    }
    else if (bVar19 == bVar16) {
      if (piVar22[6] < piVar22[4]) goto LAB_0c59f98c;
    }
    else if (bVar16 < bVar19) {
LAB_0c59f98c:
      iVar10 = piVar22[4];
      iVar6 = piVar22[5];
      piVar22[4] = piVar22[6];
      piVar22[5] = piVar22[7];
      piVar22[6] = iVar10;
      *(short *)(piVar22 + 7) = (short)iVar6;
      *(byte *)((int)piVar22 + 0x1e) = bVar19;
      if (bVar20 == bVar16) {
        bVar16 = bVar19;
        if (piVar22[4] < *piVar13) goto LAB_0c59f9bc;
      }
      else {
        bVar24 = bVar16 < bVar20;
        bVar16 = bVar19;
        if (bVar24) {
LAB_0c59f9bc:
          iVar10 = *piVar13;
          iVar6 = piVar22[3];
          *piVar13 = piVar22[4];
          piVar22[3] = piVar22[5];
          piVar22[4] = iVar10;
          *(short *)(piVar22 + 5) = (short)iVar6;
          *(byte *)((int)piVar22 + 0x16) = bVar20;
          bVar16 = bVar19;
        }
      }
    }
    bVar19 = *(byte *)((int)piVar22 + 0x26);
    bVar20 = bVar19;
    if (bVar16 == bVar19) {
      if (piVar22[8] < piVar22[6]) goto LAB_0c59ed62;
    }
    else if (bVar19 < bVar16) {
LAB_0c59ed62:
      iVar10 = piVar22[6];
      iVar6 = piVar22[7];
      piVar22[6] = piVar22[8];
      piVar22[7] = piVar22[9];
      piVar22[8] = iVar10;
      bVar2 = *(byte *)((int)piVar22 + 0x16);
      *(short *)(piVar22 + 9) = (short)iVar6;
      *(byte *)((int)piVar22 + 0x26) = bVar16;
      bVar20 = bVar16;
      if (bVar19 == bVar2) {
        if (piVar22[6] < piVar22[4]) goto LAB_0c59ed94;
      }
      else if (bVar19 < bVar2) {
LAB_0c59ed94:
        iVar6 = piVar22[5];
        iVar10 = piVar22[4];
        piVar22[4] = piVar22[6];
        piVar22[5] = piVar22[7];
        *(short *)(piVar22 + 7) = (short)iVar6;
        bVar16 = *(byte *)((int)piVar22 + 0xe);
        piVar22[6] = iVar10;
        *(byte *)((int)piVar22 + 0x1e) = bVar2;
        if (bVar19 == bVar16) {
          if (piVar22[4] < *piVar13) goto LAB_0c59edc6;
        }
        else if (bVar19 < bVar16) {
LAB_0c59edc6:
          iVar10 = *piVar13;
          iVar6 = piVar22[3];
          *piVar13 = piVar22[4];
          piVar22[3] = piVar22[5];
          piVar22[4] = iVar10;
          *(short *)(piVar22 + 5) = (short)iVar6;
          *(byte *)((int)piVar22 + 0x16) = bVar16;
        }
      }
    }
    bVar19 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
    if (bVar20 == bVar19) {
      if (piVar22[8] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto code_r0x0c59eeb4;
    }
    else if (bVar20 <= bVar19) goto code_r0x0c59eeb4;
    iVar21 = *(int *)(unaff_r7 + 0x10);
    iVar10 = *(int *)(iVar21 + -4);
    iVar9 = piVar22[8];
    iVar6 = piVar22[9];
    piVar22[8] = *(int *)(iVar21 + -8);
    piVar22[9] = iVar10;
    *(int *)(iVar21 + -8) = iVar9;
    *(short *)(iVar21 + -4) = (short)iVar6;
    *(byte *)(iVar21 + -2) = bVar20;
    bVar19 = *(byte *)((int)piVar22 + 0x26);
    bVar20 = *(byte *)((int)piVar22 + 0x1e);
    if (bVar19 == bVar20) {
      if (piVar22[6] <= piVar22[8]) goto code_r0x0c59eeb4;
    }
    else if (bVar20 <= bVar19) goto code_r0x0c59eeb4;
    iVar10 = piVar22[6];
    iVar6 = piVar22[7];
    piVar22[6] = piVar22[8];
    piVar22[7] = piVar22[9];
    piVar22[8] = iVar10;
    bVar16 = *(byte *)((int)piVar22 + 0x16);
    *(short *)(piVar22 + 9) = (short)iVar6;
    bVar24 = bVar16 <= bVar19;
    *(byte *)((int)piVar22 + 0x26) = bVar20;
    if (bVar19 == bVar16) goto LAB_0c59f8d6;
code_r0x0c59ee5e:
    if (bVar24) goto code_r0x0c59eeb4;
    break;
  default:
    unaff_r10 = 1;
LAB_0c59f796:
    bVar19 = *(byte *)((int)piVar22 + 0x16);
    bVar20 = *(byte *)((int)piVar22 + 0xe);
    piVar14 = (int *)(*(int *)(unaff_r7 + 0xc) + 0x18);
    if (bVar19 == bVar20) {
      bVar24 = piVar22[4] < *piVar13;
    }
    else if (bVar19 < bVar20) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar16 = *(byte *)((int)piVar22 + 0x1e);
    if (bVar24) {
      if (bVar19 == bVar16) {
        bVar24 = piVar22[6] < piVar22[4];
      }
      else if (bVar16 < bVar19) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = *piVar13;
      uVar4 = (undefined2)piVar22[3];
      if (bVar24) {
        iVar10 = piVar22[7];
        *(undefined2 *)(piVar22 + 7) = uVar4;
        *piVar13 = piVar22[6];
        piVar22[3] = iVar10;
        *(byte *)((int)piVar22 + 0x1e) = bVar20;
        piVar22[6] = iVar6;
      }
      else {
        iVar10 = piVar22[4];
        piVar22[4] = iVar6;
        *piVar13 = iVar10;
        piVar22[3] = piVar22[5];
        *(undefined2 *)(piVar22 + 5) = uVar4;
        *(byte *)((int)piVar22 + 0x16) = bVar20;
        if (bVar20 == bVar16) {
          if (piVar22[6] < iVar6) goto LAB_0c59fabc;
        }
        else if (bVar16 < bVar20) {
LAB_0c59fabc:
          piVar22[4] = piVar22[6];
          piVar22[5] = piVar22[7];
          piVar22[6] = iVar6;
          *(undefined2 *)(piVar22 + 7) = uVar4;
          *(byte *)((int)piVar22 + 0x1e) = bVar20;
        }
      }
    }
    else if (bVar19 == bVar16) {
      if (piVar22[6] < piVar22[4]) goto LAB_0c59fbd4;
    }
    else if (bVar16 < bVar19) {
LAB_0c59fbd4:
      iVar10 = piVar22[4];
      iVar6 = piVar22[5];
      piVar22[4] = piVar22[6];
      piVar22[5] = piVar22[7];
      piVar22[6] = iVar10;
      *(short *)(piVar22 + 7) = (short)iVar6;
      *(byte *)((int)piVar22 + 0x1e) = bVar19;
      if (bVar20 == bVar16) {
        if (piVar22[4] < *piVar13) goto LAB_0c59fc08;
      }
      else if (bVar16 < bVar20) {
LAB_0c59fc08:
        iVar10 = piVar22[4];
        iVar6 = piVar22[3];
        piVar22[4] = *piVar13;
        *piVar13 = iVar10;
        piVar22[3] = piVar22[5];
        *(short *)(piVar22 + 5) = (short)iVar6;
        *(byte *)((int)piVar22 + 0x16) = bVar20;
      }
    }
    piVar22 = (int *)(*(int *)(unaff_r7 + 0xc) + 0x20);
    if (*(int **)(unaff_r7 + 0x10) != piVar22) {
      iVar6 = 0;
      do {
        bVar19 = *(byte *)((int)piVar14 + 0xe);
        if (bVar19 == *(byte *)((int)piVar14 + 6)) {
          if (piVar14[2] < *piVar14) goto LAB_0c59fc74;
        }
        else if (bVar19 < *(byte *)((int)piVar14 + 6)) {
LAB_0c59fc74:
          *(uint *)(unaff_r7 + 4) = (uint)*(ushort *)(piVar14 + 3);
          *(int *)(unaff_r7 + 8) = iVar6;
          iVar10 = piVar14[2];
          piVar5 = piVar14;
          piVar12 = piVar22;
          do {
            while( true ) {
              piVar23 = piVar5;
              iVar6 = piVar23[1];
              *piVar12 = *piVar23;
              piVar12[1] = iVar6;
              if (piVar13 == piVar23) goto LAB_0c59fdca;
              piVar5 = piVar23 + -2;
              piVar12 = piVar23;
              if (bVar19 == *(byte *)((int)piVar23 + -2)) break;
              if (*(byte *)((int)piVar23 + -2) <= bVar19) goto LAB_0c59fdca;
            }
          } while (iVar10 < piVar23[-2]);
LAB_0c59fdca:
          uVar15 = *(undefined4 *)(unaff_r7 + 4);
          iVar6 = *(int *)(unaff_r7 + 8) + 1;
          *piVar23 = iVar10;
          *(short *)(piVar23 + 1) = (short)uVar15;
          *(byte *)((int)piVar23 + 6) = bVar19;
          if (iVar6 == 8) goto code_r0x0c59fde6;
        }
        piVar22 = piVar22 + 2;
        piVar14 = piVar14 + 2;
        if (*(int **)(unaff_r7 + 0x10) == piVar22) goto joined_r0x0c59eeb8;
      } while( true );
    }
    goto code_r0x0c59eeb4;
  }
  iVar6 = piVar22[5];
  iVar10 = piVar22[4];
  piVar22[4] = piVar22[6];
  piVar22[5] = piVar22[7];
  *(short *)(piVar22 + 7) = (short)iVar6;
  bVar20 = *(byte *)((int)piVar22 + 0xe);
  piVar22[6] = iVar10;
  *(byte *)((int)piVar22 + 0x1e) = bVar16;
  if (bVar19 == bVar20) {
    if (*piVar13 <= piVar22[4]) goto code_r0x0c59eeb4;
  }
  else if (bVar20 <= bVar19) goto code_r0x0c59eeb4;
  iVar10 = *piVar13;
  iVar6 = piVar22[3];
  *piVar13 = piVar22[4];
  piVar22[3] = piVar22[5];
  piVar22[4] = iVar10;
  *(short *)(piVar22 + 5) = (short)iVar6;
  *(byte *)((int)piVar22 + 0x16) = bVar20;
  goto code_r0x0c59eeb4;
LAB_0c59e338:
  bVar19 = *(byte *)((int)param_3 + 0xe);
  piVar14 = param_3 + 2;
  if (bVar19 == *(byte *)((int)param_3 + 6)) {
    if (param_3[2] < *param_3) goto LAB_0c59e526;
  }
  else if (bVar19 < *(byte *)((int)param_3 + 6)) {
LAB_0c59e526:
    iVar10 = param_3[2];
    iVar6 = param_3[3];
    do {
      while( true ) {
        piVar22 = param_3;
        piVar22[2] = *piVar22;
        piVar22[3] = piVar22[1];
        if (*(int **)(unaff_r7 + 0x14) == piVar22) goto LAB_0c59e54e;
        param_3 = piVar22 + -2;
        if (bVar19 == *(byte *)((int)piVar22 + -2)) break;
        if (*(byte *)((int)piVar22 + -2) <= bVar19) goto LAB_0c59e54e;
      }
    } while (iVar10 < piVar22[-2]);
LAB_0c59e54e:
    *piVar22 = iVar10;
    *(short *)(piVar22 + 1) = (short)iVar6;
    *(byte *)((int)piVar22 + 6) = bVar19;
  }
  param_3 = piVar14;
  if (piVar13 + -2 == piVar14) {
    return;
  }
  goto LAB_0c59e338;
LAB_0c59e370:
  bVar19 = *(byte *)((int)piVar14 + 0xe);
  piVar22 = piVar14 + 2;
  if (bVar19 == *(byte *)((int)piVar14 + 6)) {
    if (piVar14[2] < *piVar14) goto LAB_0c59e674;
  }
  else if (bVar19 < *(byte *)((int)piVar14 + 6)) {
LAB_0c59e674:
    iVar10 = piVar14[2];
    iVar6 = piVar14[3];
    do {
      while( true ) {
        piVar5 = piVar14;
        piVar5[2] = *piVar5;
        piVar5[3] = piVar5[1];
        piVar14 = piVar5 + -2;
        if (bVar19 == *(byte *)((int)piVar5 + -2)) break;
        if (*(byte *)((int)piVar5 + -2) <= bVar19) goto LAB_0c59e698;
      }
    } while (iVar10 < piVar5[-2]);
LAB_0c59e698:
    *piVar5 = iVar10;
    *(short *)(piVar5 + 1) = (short)iVar6;
    *(byte *)((int)piVar5 + 6) = bVar19;
  }
  piVar14 = piVar22;
  if (piVar13 + -2 == piVar22) {
    return;
  }
  goto LAB_0c59e370;
LAB_0c59e3c0:
  do {
    if (iVar21 >> 3 <= *(int *)(unaff_r7 + 0x10)) {
      iVar9 = (iVar21 >> 3) * 2;
      iVar6 = iVar9 + 1;
      iVar9 = iVar9 + 2;
      piVar13 = (int *)(*(int *)(unaff_r7 + 0x14) + iVar6 * 8);
      bVar19 = *(byte *)((int)piVar13 + 6);
      if (iVar9 < iVar10) {
        bVar20 = *(byte *)((int)piVar13 + 0xe);
        if (bVar20 == bVar19) {
          if (*piVar13 < piVar13[2]) goto LAB_0c59e3f8;
        }
        else if (bVar19 < bVar20) {
LAB_0c59e3f8:
          piVar13 = piVar13 + 2;
          iVar6 = iVar9;
          bVar19 = bVar20;
        }
      }
      bVar20 = *(byte *)((int)param_3 + 6);
      if (bVar20 == bVar19) {
        if (*param_3 <= *piVar13) goto LAB_0c59e412;
      }
      else if (bVar20 <= bVar19) {
LAB_0c59e412:
        iVar17 = *param_3;
        iVar9 = param_3[1];
        piVar14 = param_3;
LAB_0c59e41a:
        do {
          piVar22 = piVar13;
          iVar7 = piVar22[1];
          *piVar14 = *piVar22;
          piVar14[1] = iVar7;
          if (*(int *)(unaff_r7 + 0x10) < iVar6) break;
          iVar7 = iVar6 * 2 + 2;
          iVar6 = iVar6 * 2 + 1;
          piVar13 = (int *)(*(int *)(unaff_r7 + 0x14) + iVar6 * 8);
          bVar19 = *(byte *)((int)piVar13 + 6);
          *(int *)(unaff_r7 + 0xc) = iVar7;
          if (iVar7 < iVar10) {
            bVar16 = *(byte *)((int)piVar13 + 0xe);
            if (bVar16 == bVar19) {
              if (*piVar13 < piVar13[2]) goto LAB_0c59e44e;
            }
            else if (bVar19 < bVar16) {
LAB_0c59e44e:
              iVar6 = *(int *)(unaff_r7 + 0xc);
              piVar13 = piVar13 + 2;
              bVar19 = bVar16;
            }
          }
          piVar14 = piVar22;
          if (bVar20 == bVar19) {
            if (*piVar13 < iVar17) break;
            goto LAB_0c59e41a;
          }
        } while (bVar20 <= bVar19);
        *piVar22 = iVar17;
        *(short *)(piVar22 + 1) = (short)iVar9;
        *(byte *)((int)piVar22 + 6) = bVar20;
      }
    }
    piVar13 = *(int **)(unaff_r7 + 0x14);
    iVar21 = iVar21 + -8;
    bVar24 = piVar13 != param_3;
    param_3 = param_3 + -2;
  } while (bVar24);
  iVar6 = *(int *)(unaff_r7 + 8);
  piVar14 = *(int **)(unaff_r7 + 4);
  do {
    iVar21 = 0;
    iVar9 = *piVar13;
    iVar10 = piVar13[1];
    uVar3 = *(undefined1 *)((int)piVar13 + 6);
    *(int *)(unaff_r7 + 0x14) = iVar6 + 2;
    piVar22 = piVar13;
    do {
      iVar17 = iVar21 * 2 + 2;
      piVar5 = piVar22 + (iVar21 + 1) * 2;
      iVar21 = iVar21 * 2 + 1;
      if (iVar17 < *(int *)(unaff_r7 + 0x14)) {
        if (*(byte *)((int)piVar5 + 6) == *(byte *)((int)piVar5 + 0xe)) {
          if (*piVar5 < piVar5[2]) goto LAB_0c59e5a0;
        }
        else if (*(byte *)((int)piVar5 + 6) < *(byte *)((int)piVar5 + 0xe)) {
LAB_0c59e5a0:
          piVar5 = piVar5 + 2;
          iVar21 = iVar17;
        }
      }
      iVar17 = piVar5[1];
      *piVar22 = *piVar5;
      piVar22[1] = iVar17;
      piVar22 = piVar5;
    } while (iVar21 <= iVar6 >> 1);
    piVar22 = piVar14 + -2;
    if (piVar5 == piVar22) {
      piVar14[-2] = iVar9;
      *(short *)(piVar14 + -1) = (short)iVar10;
      *(undefined1 *)((int)piVar14 + -2) = uVar3;
    }
    else {
      iVar21 = piVar14[-1];
      iVar17 = (int)piVar5 + (8 - (int)piVar13);
      *piVar5 = *piVar22;
      piVar5[1] = iVar21;
      piVar14[-2] = iVar9;
      *(short *)(piVar14 + -1) = (short)iVar10;
      *(undefined1 *)((int)piVar14 + -2) = uVar3;
      if (8 < iVar17) {
        iVar10 = (iVar17 >> 3) + -2 >> 1;
        bVar19 = *(byte *)((int)(piVar13 + iVar10 * 2) + 6);
        bVar20 = *(byte *)((int)piVar5 + 6);
        if (bVar19 == bVar20) {
          if (piVar13[iVar10 * 2] < *piVar5) goto LAB_0c59e600;
        }
        else if (bVar19 < bVar20) {
LAB_0c59e600:
          iVar9 = *piVar5;
          iVar21 = piVar5[1];
          piVar14 = piVar13 + iVar10 * 2;
          do {
            while( true ) {
              piVar12 = piVar14;
              iVar17 = piVar12[1];
              *piVar5 = *piVar12;
              piVar5[1] = iVar17;
              if (iVar10 == 0) goto LAB_0c59ffce;
              iVar10 = (iVar10 + -1) / 2;
              piVar14 = piVar13 + iVar10 * 2;
              piVar5 = piVar12;
              if (bVar20 == *(byte *)((int)piVar14 + 6)) break;
              if (bVar20 <= *(byte *)((int)piVar14 + 6)) goto LAB_0c59ffce;
            }
          } while (piVar13[iVar10 * 2] < iVar9);
LAB_0c59ffce:
          *piVar12 = iVar9;
          *(short *)(piVar12 + 1) = (short)iVar21;
          *(byte *)((int)piVar12 + 6) = bVar20;
        }
      }
    }
    bVar24 = iVar6 == 0;
    iVar6 = iVar6 + -1;
    piVar14 = piVar22;
    if (bVar24) {
      return;
    }
  } while( true );
code_r0x0c59fde6:
  piVar14 = *(int **)(unaff_r7 + 0x10);
  if (piVar14 == piVar22 + 2) goto code_r0x0c59eeb4;
  if (unaff_r10 == 0) {
LAB_0c59ed02:
    FUN_0c59db44(param_3,*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),unaff_r11)
    ;
    unaff_r11 = 0;
    piVar14 = *(int **)(unaff_r7 + 0x10);
  }
  goto LAB_0c59db58;
}


