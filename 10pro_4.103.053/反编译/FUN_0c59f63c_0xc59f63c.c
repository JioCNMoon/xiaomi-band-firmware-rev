// FUN_0c59f63c @ 0xc59f63c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c59f63c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  byte bVar15;
  int iVar16;
  int unaff_r7;
  int iVar17;
  int *unaff_r8;
  int *piVar18;
  uint unaff_r10;
  int unaff_r11;
  byte bVar19;
  byte bVar20;
  undefined2 uVar21;
  int *piVar22;
  bool bVar23;
  
code_r0x0c59f63c:
  bVar19 = *(byte *)((int)unaff_r8 + 6);
  bVar20 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
  if (bVar20 == bVar19) {
    if (*unaff_r8 <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
  }
  else if (bVar19 <= bVar20) goto FUN_0c59eeb4;
  iVar16 = *unaff_r8;
  iVar6 = unaff_r8[1];
  iVar13 = *(int *)(unaff_r7 + 0x10);
  iVar8 = *(int *)(iVar13 + -4);
  *unaff_r8 = *(int *)(iVar13 + -8);
  unaff_r8[1] = iVar8;
  *(int *)(iVar13 + -8) = iVar16;
  *(short *)(iVar13 + -4) = (short)iVar6;
  *(byte *)(iVar13 + -2) = bVar19;
joined_r0x0c59f678:
  do {
    if (unaff_r10 != 0) {
      return;
    }
    piVar11 = *(int **)(unaff_r7 + 0xc);
    *(int **)(unaff_r7 + 0x10) = piVar11;
    unaff_r8 = param_3;
LAB_0c59db58:
    param_3 = unaff_r8;
    iVar6 = (int)piVar11 - (int)param_3;
    iVar8 = iVar6 >> 3;
    switch(iVar8) {
    case 0:
    case 1:
      goto FUN_0c59db9e;
    case 2:
      iVar6 = *(int *)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      bVar19 = *(byte *)((int)param_3 + 6);
      if (*(byte *)(iVar6 + -2) == bVar19) {
        bVar23 = *(int *)(iVar6 + -8) < **(int **)(unaff_r7 + 0x14);
      }
      else if (*(byte *)(iVar6 + -2) < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      uVar12 = *(undefined4 *)(iVar6 + -4);
      puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar9 = *puVar10;
      uVar21 = *(undefined2 *)(puVar10 + 1);
      *puVar10 = *(undefined4 *)(iVar6 + -8);
      puVar10[1] = uVar12;
      *(undefined4 *)(iVar6 + -8) = uVar9;
      *(undefined2 *)(iVar6 + -4) = uVar21;
      *(byte *)(iVar6 + -2) = bVar19;
      return;
    case 3:
      bVar19 = *(byte *)((int)param_3 + 0xe);
      bVar20 = *(byte *)((int)param_3 + 6);
      iVar6 = *(int *)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      if (bVar19 == bVar20) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar19 < bVar20) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)(iVar6 + -2);
      if (bVar23) {
        if (bVar19 == bVar15) {
          if (*(int *)(iVar6 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8)) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
        }
        else {
          bVar23 = bVar15 < bVar19;
        }
        piVar11 = *(int **)(unaff_r7 + 0x14);
        iVar8 = *piVar11;
        uVar21 = (undefined2)piVar11[1];
        if (!bVar23) {
          *piVar11 = piVar11[2];
          piVar11[1] = piVar11[3];
          piVar11[2] = iVar8;
          *(undefined2 *)(piVar11 + 3) = uVar21;
          *(byte *)((int)piVar11 + 0xe) = bVar20;
          if (bVar20 == *(byte *)(iVar6 + -2)) {
            bVar23 = *(int *)(iVar6 + -8) < iVar8;
          }
          else if (*(byte *)(iVar6 + -2) < bVar20) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          if (!bVar23) {
            return;
          }
          iVar13 = *(int *)(iVar6 + -4);
          piVar11[2] = *(int *)(iVar6 + -8);
          piVar11[3] = iVar13;
          *(int *)(iVar6 + -8) = iVar8;
          *(undefined2 *)(iVar6 + -4) = uVar21;
          *(byte *)(iVar6 + -2) = bVar20;
          return;
        }
        iVar13 = *(int *)(iVar6 + -4);
        *piVar11 = *(int *)(iVar6 + -8);
        piVar11[1] = iVar13;
        *(int *)(iVar6 + -8) = iVar8;
        *(undefined2 *)(iVar6 + -4) = uVar21;
        *(byte *)(iVar6 + -2) = bVar20;
        return;
      }
      if (bVar19 == bVar15) {
        bVar23 = *(int *)(iVar6 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
      }
      else if (bVar15 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      iVar13 = *(int *)(iVar6 + -4);
      piVar11 = *(int **)(unaff_r7 + 0x14);
      iVar16 = piVar11[2];
      iVar8 = piVar11[3];
      piVar11[2] = *(int *)(iVar6 + -8);
      piVar11[3] = iVar13;
      *(int *)(iVar6 + -8) = iVar16;
      *(short *)(iVar6 + -4) = (short)iVar8;
      *(byte *)(iVar6 + -2) = bVar19;
      bVar19 = *(byte *)((int)piVar11 + 6);
      if (*(byte *)((int)piVar11 + 0xe) == bVar19) {
        bVar23 = piVar11[2] < *piVar11;
      }
      else if (*(byte *)((int)piVar11 + 0xe) < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      iVar8 = piVar11[2];
      iVar13 = piVar11[3];
      piVar11 = *(int **)(unaff_r7 + 0x14);
      iVar6 = piVar11[1];
      piVar11[2] = *piVar11;
      *piVar11 = iVar8;
      piVar11[1] = iVar13;
      *(short *)(piVar11 + 3) = (short)iVar6;
      *(byte *)((int)piVar11 + 0xe) = bVar19;
      return;
    case 4:
      bVar19 = *(byte *)((int)param_3 + 0xe);
      bVar20 = *(byte *)((int)param_3 + 6);
      iVar6 = *(int *)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      if (bVar19 == bVar20) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar19 < bVar20) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x16);
      if (bVar23) {
        if (bVar19 == bVar15) {
          if (*(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8))
          {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
        }
        else {
          bVar23 = bVar15 < bVar19;
        }
        piVar11 = *(int **)(unaff_r7 + 0x14);
        iVar13 = *piVar11;
        iVar8 = piVar11[1];
        if (bVar23) {
          *piVar11 = piVar11[4];
          piVar11[1] = piVar11[5];
        }
        else {
          iVar16 = piVar11[2];
          piVar11[2] = iVar13;
          *piVar11 = iVar16;
          piVar11[1] = piVar11[3];
          *(short *)(piVar11 + 3) = (short)iVar8;
          *(byte *)((int)piVar11 + 0xe) = bVar20;
          if (bVar20 == bVar15) {
            bVar23 = piVar11[4] < iVar13;
          }
          else if (bVar15 < bVar20) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          if (!bVar23) goto LAB_0c59ddd4;
          iVar16 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14);
          piVar11[2] = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
          piVar11[3] = iVar16;
        }
        iVar16 = *(int *)(unaff_r7 + 0x14);
        *(int *)(iVar16 + 0x10) = iVar13;
        *(short *)(iVar16 + 0x14) = (short)iVar8;
        *(byte *)(iVar16 + 0x16) = bVar20;
        bVar15 = bVar20;
      }
      else {
        if (bVar19 == bVar15) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) <
                   *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
        }
        else if (bVar15 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        if (bVar23) {
          iVar8 = *(int *)(unaff_r7 + 0x14);
          iVar13 = *(int *)(iVar8 + 8);
          uVar21 = *(undefined2 *)(iVar8 + 0xc);
          piVar11 = *(int **)(unaff_r7 + 0x14);
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 0x10);
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar8 + 0x14);
          piVar11[4] = iVar13;
          *(undefined2 *)(piVar11 + 5) = uVar21;
          *(byte *)((int)piVar11 + 0x16) = bVar19;
          if (bVar20 == bVar15) {
            bVar23 = piVar11[2] < *piVar11;
          }
          else if (bVar15 < bVar20) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          bVar15 = bVar19;
          if (bVar23) {
            uVar12 = *(undefined4 *)(iVar8 + 8);
            uVar9 = *(undefined4 *)(iVar8 + 0xc);
            puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
            *(byte *)((int)puVar10 + 0xe) = bVar20;
            puVar10[2] = *puVar10;
            uVar21 = *(undefined2 *)(puVar10 + 1);
            *puVar10 = uVar12;
            puVar10[1] = uVar9;
            *(undefined2 *)(puVar10 + 3) = uVar21;
          }
        }
      }
LAB_0c59ddd4:
      if (*(byte *)(iVar6 + -2) == bVar15) {
        bVar23 = *(int *)(iVar6 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
      }
      else if (*(byte *)(iVar6 + -2) < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      uVar12 = *(undefined4 *)(iVar6 + -4);
      iVar8 = *(int *)(unaff_r7 + 0x14);
      uVar9 = *(undefined4 *)(iVar8 + 0x10);
      uVar21 = *(undefined2 *)(iVar8 + 0x14);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar6 + -8);
      *(undefined4 *)(iVar8 + 0x14) = uVar12;
      *(byte *)(iVar6 + -2) = bVar15;
      iVar13 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar6 + -8) = uVar9;
      *(undefined2 *)(iVar6 + -4) = uVar21;
      bVar19 = *(byte *)(iVar13 + 0x16);
      bVar20 = *(byte *)(iVar13 + 0xe);
      if (bVar19 == bVar20) {
        bVar23 = *(int *)(iVar13 + 0x10) < *(int *)(iVar13 + 8);
      }
      else if (bVar19 < bVar20) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      iVar6 = *(int *)(unaff_r7 + 0x14);
      uVar21 = *(undefined2 *)(iVar6 + 0xc);
      iVar13 = *(int *)(iVar6 + 8);
      uVar12 = *(undefined4 *)(iVar8 + 0x14);
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar8 + 0x10);
      *(undefined4 *)(iVar6 + 0xc) = uVar12;
      piVar11 = *(int **)(unaff_r7 + 0x14);
      bVar15 = *(byte *)((int)piVar11 + 6);
      *(undefined2 *)(piVar11 + 5) = uVar21;
      piVar11[4] = iVar13;
      *(byte *)((int)piVar11 + 0x16) = bVar20;
      if (bVar19 == bVar15) {
        bVar23 = piVar11[2] < *piVar11;
      }
      else if (bVar19 < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      uVar12 = *(undefined4 *)(iVar6 + 8);
      uVar9 = *(undefined4 *)(iVar6 + 0xc);
      puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar21 = *(undefined2 *)(puVar10 + 1);
      puVar10[2] = *puVar10;
      *puVar10 = uVar12;
      puVar10[1] = uVar9;
      *(undefined2 *)(puVar10 + 3) = uVar21;
      *(byte *)((int)puVar10 + 0xe) = bVar15;
      return;
    case 5:
      bVar19 = *(byte *)((int)param_3 + 0xe);
      bVar20 = *(byte *)((int)param_3 + 6);
      iVar6 = *(int *)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      if (bVar19 == bVar20) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar19 < bVar20) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x16);
      if (bVar23) {
        if (bVar19 == bVar15) {
          if (*(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8))
          {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
        }
        else {
          bVar23 = bVar15 < bVar19;
        }
        piVar11 = *(int **)(unaff_r7 + 0x14);
        iVar13 = *piVar11;
        iVar8 = piVar11[1];
        if (bVar23) {
          *piVar11 = piVar11[4];
          piVar11[1] = piVar11[5];
        }
        else {
          iVar16 = piVar11[2];
          piVar11[2] = iVar13;
          *piVar11 = iVar16;
          piVar11[1] = piVar11[3];
          *(short *)(piVar11 + 3) = (short)iVar8;
          *(byte *)((int)piVar11 + 0xe) = bVar20;
          if (bVar20 == bVar15) {
            bVar23 = piVar11[4] < iVar13;
          }
          else if (bVar15 < bVar20) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          if (!bVar23) goto LAB_0c59ded0;
          iVar16 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14);
          piVar11[2] = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
          piVar11[3] = iVar16;
        }
        iVar16 = *(int *)(unaff_r7 + 0x14);
        *(int *)(iVar16 + 0x10) = iVar13;
        *(short *)(iVar16 + 0x14) = (short)iVar8;
        *(byte *)(iVar16 + 0x16) = bVar20;
        bVar15 = bVar20;
      }
      else {
        if (bVar19 == bVar15) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) <
                   *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
        }
        else if (bVar15 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        if (bVar23) {
          iVar8 = *(int *)(unaff_r7 + 0x14);
          iVar13 = *(int *)(iVar8 + 8);
          uVar21 = *(undefined2 *)(iVar8 + 0xc);
          piVar11 = *(int **)(unaff_r7 + 0x14);
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 0x10);
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar8 + 0x14);
          piVar11[4] = iVar13;
          *(undefined2 *)(piVar11 + 5) = uVar21;
          *(byte *)((int)piVar11 + 0x16) = bVar19;
          if (bVar20 == bVar15) {
            bVar23 = piVar11[2] < *piVar11;
          }
          else if (bVar15 < bVar20) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          bVar15 = bVar19;
          if (bVar23) {
            uVar12 = *(undefined4 *)(iVar8 + 0xc);
            puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
            uVar9 = *puVar10;
            uVar21 = *(undefined2 *)(puVar10 + 1);
            *puVar10 = *(undefined4 *)(iVar8 + 8);
            puVar10[1] = uVar12;
            puVar10[2] = uVar9;
            *(undefined2 *)(puVar10 + 3) = uVar21;
            *(byte *)((int)puVar10 + 0xe) = bVar20;
          }
        }
      }
LAB_0c59ded0:
      bVar19 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x1e);
      if (bVar19 == bVar15) {
        bVar23 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x18) <
                 *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
      }
      else if (bVar19 < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar20 = bVar19;
      if (bVar23) {
        iVar8 = *(int *)(unaff_r7 + 0x14);
        uVar21 = *(undefined2 *)(iVar8 + 0x14);
        uVar12 = *(undefined4 *)(iVar8 + 0x10);
        *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar8 + 0x18);
        *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar8 + 0x1c);
        iVar13 = *(int *)(unaff_r7 + 0x14);
        *(undefined2 *)(iVar13 + 0x1c) = uVar21;
        bVar2 = *(byte *)(iVar13 + 0xe);
        *(undefined4 *)(iVar13 + 0x18) = uVar12;
        *(byte *)(iVar13 + 0x1e) = bVar15;
        if (bVar19 == bVar2) {
          bVar23 = *(int *)(iVar13 + 0x10) < *(int *)(iVar13 + 8);
        }
        else if (bVar19 < bVar2) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        bVar20 = bVar15;
        if (bVar23) {
          iVar13 = *(int *)(unaff_r7 + 0x14);
          uVar12 = *(undefined4 *)(iVar8 + 0x14);
          iVar16 = *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
          uVar21 = *(undefined2 *)(*(int *)(unaff_r7 + 0x14) + 0xc);
          *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(iVar8 + 0x10);
          *(undefined4 *)(iVar13 + 0xc) = uVar12;
          piVar11 = *(int **)(unaff_r7 + 0x14);
          *(undefined2 *)(piVar11 + 5) = uVar21;
          bVar15 = *(byte *)((int)piVar11 + 6);
          piVar11[4] = iVar16;
          *(byte *)((int)piVar11 + 0x16) = bVar2;
          if (bVar19 == bVar15) {
            bVar23 = piVar11[2] < *piVar11;
          }
          else if (bVar19 < bVar15) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          if (bVar23) {
            uVar12 = *(undefined4 *)(iVar13 + 0xc);
            puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
            uVar9 = *puVar10;
            uVar21 = *(undefined2 *)(puVar10 + 1);
            *puVar10 = *(undefined4 *)(iVar13 + 8);
            puVar10[1] = uVar12;
            puVar10[2] = uVar9;
            *(undefined2 *)(puVar10 + 3) = uVar21;
            *(byte *)((int)puVar10 + 0xe) = bVar15;
          }
        }
      }
      if (*(byte *)(iVar6 + -2) == bVar20) {
        bVar23 = *(int *)(iVar6 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 0x18);
      }
      else if (*(byte *)(iVar6 + -2) < bVar20) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (bVar23) {
        uVar12 = *(undefined4 *)(iVar6 + -4);
        iVar8 = *(int *)(unaff_r7 + 0x14);
        uVar9 = *(undefined4 *)(iVar8 + 0x18);
        uVar21 = *(undefined2 *)(iVar8 + 0x1c);
        *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar6 + -8);
        *(undefined4 *)(iVar8 + 0x1c) = uVar12;
        *(undefined2 *)(iVar6 + -4) = uVar21;
        iVar13 = *(int *)(unaff_r7 + 0x14);
        *(undefined4 *)(iVar6 + -8) = uVar9;
        *(byte *)(iVar6 + -2) = bVar20;
        bVar19 = *(byte *)(iVar13 + 0x1e);
        bVar20 = *(byte *)(iVar13 + 0x16);
        if (bVar19 == bVar20) {
          bVar23 = *(int *)(iVar13 + 0x18) < *(int *)(iVar13 + 0x10);
        }
        else if (bVar19 < bVar20) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        if (bVar23) {
          iVar6 = *(int *)(unaff_r7 + 0x14);
          uVar21 = *(undefined2 *)(iVar6 + 0x14);
          uVar9 = *(undefined4 *)(iVar6 + 0x10);
          uVar12 = *(undefined4 *)(iVar8 + 0x1c);
          *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar8 + 0x18);
          *(undefined4 *)(iVar6 + 0x14) = uVar12;
          iVar8 = *(int *)(unaff_r7 + 0x14);
          bVar15 = *(byte *)(iVar8 + 0xe);
          *(undefined2 *)(iVar8 + 0x1c) = uVar21;
          *(undefined4 *)(iVar8 + 0x18) = uVar9;
          *(byte *)(iVar8 + 0x1e) = bVar20;
          if (bVar19 == bVar15) {
            bVar23 = *(int *)(iVar8 + 0x10) < *(int *)(iVar8 + 8);
          }
          else if (bVar19 < bVar15) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          if (bVar23) {
            iVar8 = *(int *)(unaff_r7 + 0x14);
            iVar13 = *(int *)(iVar8 + 8);
            uVar21 = *(undefined2 *)(iVar8 + 0xc);
            uVar12 = *(undefined4 *)(iVar6 + 0x14);
            *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar6 + 0x10);
            *(undefined4 *)(iVar8 + 0xc) = uVar12;
            piVar11 = *(int **)(unaff_r7 + 0x14);
            piVar11[4] = iVar13;
            bVar20 = *(byte *)((int)piVar11 + 6);
            *(undefined2 *)(piVar11 + 5) = uVar21;
            *(byte *)((int)piVar11 + 0x16) = bVar15;
            if (bVar19 == bVar20) {
              bVar23 = piVar11[2] < *piVar11;
            }
            else if (bVar19 < bVar20) {
              bVar23 = true;
            }
            else {
              bVar23 = false;
            }
            if (bVar23) {
              uVar12 = *(undefined4 *)(iVar8 + 8);
              uVar9 = *(undefined4 *)(iVar8 + 0xc);
              puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
              uVar21 = *(undefined2 *)(puVar10 + 1);
              puVar10[2] = *puVar10;
              *puVar10 = uVar12;
              puVar10[1] = uVar9;
              *(undefined2 *)(puVar10 + 3) = uVar21;
              *(byte *)((int)puVar10 + 0xe) = bVar20;
            }
          }
        }
      }
      goto FUN_0c59db9e;
    }
    if (iVar6 < 0xb9) {
      piVar11 = *(int **)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      if (unaff_r11 == 0) {
        piVar5 = *(int **)(unaff_r7 + 0x14);
        if (piVar11 == piVar5) {
          return;
        }
        if (piVar11 == piVar5 + 2) {
          return;
        }
        goto LAB_0c59e370;
      }
      if (piVar11 == param_3) {
        return;
      }
      if (piVar11 == param_3 + 2) {
        return;
      }
      break;
    }
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      *(int **)(unaff_r7 + 0x14) = param_3;
      if (*(int **)(unaff_r7 + 0x10) == param_3) {
        return;
      }
      *(int **)(unaff_r7 + 4) = *(int **)(unaff_r7 + 0x10);
      *(int *)(unaff_r7 + 8) = iVar8 + -2;
      iVar6 = iVar8 + -2 >> 1;
      *(int *)(unaff_r7 + 0x10) = iVar6;
      iVar13 = iVar6 << 3;
      param_3 = param_3 + iVar6 * 2;
      goto LAB_0c59e3c0;
    }
    iVar8 = iVar6 >> 4;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
    piVar5 = param_3 + iVar8 * 2;
    bVar20 = *(byte *)((int)param_3 + 6);
    piVar11 = (int *)(uint)bVar20;
    bVar19 = *(byte *)((int)piVar5 + 6);
    piVar14 = (int *)(uint)bVar19;
    if (0x400 < iVar6) {
      if (piVar11 == piVar14) {
        bVar23 = *piVar5 < *param_3;
      }
      else if (piVar14 < piVar11) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      piVar4 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar23) {
        if (piVar4 == piVar14) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *piVar5;
        }
        else if (piVar4 < piVar14) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar6 = *param_3;
        uVar21 = (undefined2)param_3[1];
        if (bVar23) {
          iVar16 = *(int *)(unaff_r7 + 0x10);
          iVar13 = *(int *)(iVar16 + -4);
          *param_3 = *(int *)(iVar16 + -8);
          param_3[1] = iVar13;
          *(int *)(iVar16 + -8) = iVar6;
          *(undefined2 *)(iVar16 + -4) = uVar21;
          *(byte *)(iVar16 + -2) = bVar20;
        }
        else {
          iVar13 = piVar5[1];
          *param_3 = *piVar5;
          param_3[1] = iVar13;
          iVar13 = *(int *)(unaff_r7 + 0x10);
          *piVar5 = iVar6;
          *(undefined2 *)(piVar5 + 1) = uVar21;
          *(byte *)((int)piVar5 + 6) = bVar20;
          piVar14 = (int *)(uint)*(byte *)(iVar13 + -2);
          if (piVar14 == piVar11) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar6) goto LAB_0c59e762;
          }
          else if (piVar14 < piVar11) {
LAB_0c59e762:
            iVar16 = *(int *)(unaff_r7 + 0x10);
            iVar13 = *(int *)(iVar16 + -4);
            *piVar5 = *(int *)(iVar16 + -8);
            piVar5[1] = iVar13;
            *(int *)(iVar16 + -8) = iVar6;
            *(undefined2 *)(iVar16 + -4) = uVar21;
            *(byte *)(iVar16 + -2) = bVar20;
          }
        }
      }
      else if (piVar4 == piVar14) {
        if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *piVar5) goto LAB_0c59e7ce;
      }
      else if (piVar4 < piVar14) {
LAB_0c59e7ce:
        iVar16 = *(int *)(unaff_r7 + 0x10);
        iVar17 = *piVar5;
        iVar13 = *(int *)(iVar16 + -4);
        iVar6 = piVar5[1];
        *piVar5 = *(int *)(iVar16 + -8);
        piVar5[1] = iVar13;
        *(int *)(iVar16 + -8) = iVar17;
        *(short *)(iVar16 + -4) = (short)iVar6;
        *(byte *)(iVar16 + -2) = bVar19;
        bVar19 = *(byte *)((int)param_3 + 6);
        if (*(byte *)((int)piVar5 + 6) == bVar19) {
          if (*piVar5 < *param_3) goto LAB_0c59e7fe;
        }
        else if (*(byte *)((int)piVar5 + 6) < bVar19) {
LAB_0c59e7fe:
          iVar13 = piVar5[1];
          iVar16 = *param_3;
          iVar6 = param_3[1];
          *param_3 = *piVar5;
          param_3[1] = iVar13;
          *piVar5 = iVar16;
          *(short *)(piVar5 + 1) = (short)iVar6;
          *(byte *)((int)piVar5 + 6) = bVar19;
        }
      }
      piVar11 = param_3 + iVar8 * 2 + -2;
      bVar20 = *(byte *)((int)piVar11 + 6);
      bVar19 = *(byte *)((int)param_3 + 0xe);
      if (bVar20 == bVar19) {
        bVar23 = param_3[iVar8 * 2 + -2] < param_3[2];
      }
      else if (bVar20 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -10);
      if (bVar23) {
        if (bVar20 == bVar15) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < *piVar11;
        }
        else if (bVar15 < bVar20) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar6 = param_3[2];
        uVar21 = (undefined2)param_3[3];
        if (bVar23) {
          iVar16 = *(int *)(unaff_r7 + 0x10);
          iVar13 = *(int *)(iVar16 + -0xc);
          param_3[2] = *(int *)(iVar16 + -0x10);
          param_3[3] = iVar13;
          *(int *)(iVar16 + -0x10) = iVar6;
          *(undefined2 *)(iVar16 + -0xc) = uVar21;
          *(byte *)(iVar16 + -10) = bVar19;
        }
        else {
          iVar13 = piVar11[1];
          param_3[2] = *piVar11;
          param_3[3] = iVar13;
          iVar13 = *(int *)(unaff_r7 + 0x10);
          *piVar11 = iVar6;
          *(undefined2 *)(piVar11 + 1) = uVar21;
          *(byte *)((int)piVar11 + 6) = bVar19;
          bVar20 = *(byte *)(iVar13 + -10);
          if (bVar19 == bVar20) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < iVar6) goto LAB_0c59e878;
          }
          else if (bVar20 < bVar19) {
LAB_0c59e878:
            iVar16 = *(int *)(unaff_r7 + 0x10);
            iVar13 = *(int *)(iVar16 + -0xc);
            *piVar11 = *(int *)(iVar16 + -0x10);
            piVar11[1] = iVar13;
            *(int *)(iVar16 + -0x10) = iVar6;
            *(undefined2 *)(iVar16 + -0xc) = uVar21;
            *(byte *)(iVar16 + -10) = bVar19;
          }
        }
      }
      else if (bVar20 == bVar15) {
        if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < *piVar11) goto LAB_0c59e8ba;
      }
      else if (bVar15 < bVar20) {
LAB_0c59e8ba:
        iVar16 = *(int *)(unaff_r7 + 0x10);
        iVar17 = *piVar11;
        iVar13 = *(int *)(iVar16 + -0xc);
        iVar6 = piVar11[1];
        *piVar11 = *(int *)(iVar16 + -0x10);
        piVar11[1] = iVar13;
        *(int *)(iVar16 + -0x10) = iVar17;
        *(short *)(iVar16 + -0xc) = (short)iVar6;
        *(byte *)(iVar16 + -10) = bVar20;
        bVar19 = *(byte *)((int)param_3 + 0xe);
        if (*(byte *)((int)piVar11 + 6) == bVar19) {
          if (*piVar11 < param_3[2]) goto LAB_0c59e8ec;
        }
        else if (*(byte *)((int)piVar11 + 6) < bVar19) {
LAB_0c59e8ec:
          iVar13 = piVar11[1];
          iVar16 = param_3[2];
          iVar6 = param_3[3];
          param_3[2] = *piVar11;
          param_3[3] = iVar13;
          *piVar11 = iVar16;
          *(short *)(piVar11 + 1) = (short)iVar6;
          *(byte *)((int)piVar11 + 6) = bVar19;
        }
      }
      piVar14 = param_3 + iVar8 * 2 + 2;
      bVar19 = *(byte *)((int)piVar14 + 6);
      bVar20 = *(byte *)((int)param_3 + 0x16);
      if (bVar19 == bVar20) {
        bVar23 = param_3[iVar8 * 2 + 2] < param_3[4];
      }
      else if (bVar19 < bVar20) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -0x12);
      if (bVar23) {
        if (bVar19 == bVar15) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < *piVar14;
        }
        else if (bVar15 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar6 = param_3[4];
        uVar21 = (undefined2)param_3[5];
        if (bVar23) {
          iVar13 = *(int *)(unaff_r7 + 0x10);
          iVar8 = *(int *)(iVar13 + -0x14);
          param_3[4] = *(int *)(iVar13 + -0x18);
          param_3[5] = iVar8;
          *(int *)(iVar13 + -0x18) = iVar6;
          *(undefined2 *)(iVar13 + -0x14) = uVar21;
          *(byte *)(iVar13 + -0x12) = bVar20;
          bVar19 = *(byte *)((int)piVar14 + 6);
        }
        else {
          iVar8 = piVar14[1];
          param_3[4] = *piVar14;
          param_3[5] = iVar8;
          iVar8 = *(int *)(unaff_r7 + 0x10);
          *piVar14 = iVar6;
          *(undefined2 *)(piVar14 + 1) = uVar21;
          *(byte *)((int)piVar14 + 6) = bVar20;
          bVar15 = *(byte *)(iVar8 + -0x12);
          bVar19 = bVar20;
          if (bVar20 == bVar15) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < iVar6) goto LAB_0c59eadc;
          }
          else if (bVar15 < bVar20) {
LAB_0c59eadc:
            iVar13 = *(int *)(unaff_r7 + 0x10);
            iVar8 = *(int *)(iVar13 + -0x14);
            *piVar14 = *(int *)(iVar13 + -0x18);
            piVar14[1] = iVar8;
            *(int *)(iVar13 + -0x18) = iVar6;
            *(undefined2 *)(iVar13 + -0x14) = uVar21;
            *(byte *)(iVar13 + -0x12) = bVar20;
            bVar19 = *(byte *)((int)piVar14 + 6);
          }
        }
      }
      else if (bVar19 == bVar15) {
        if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < *piVar14) goto LAB_0c59e9ce;
      }
      else if (bVar15 < bVar19) {
LAB_0c59e9ce:
        iVar13 = *(int *)(unaff_r7 + 0x10);
        iVar16 = *piVar14;
        iVar6 = piVar14[1];
        iVar8 = *(int *)(iVar13 + -0x14);
        *piVar14 = *(int *)(iVar13 + -0x18);
        piVar14[1] = iVar8;
        *(int *)(iVar13 + -0x18) = iVar16;
        *(short *)(iVar13 + -0x14) = (short)iVar6;
        *(byte *)(iVar13 + -0x12) = bVar19;
        bVar19 = *(byte *)((int)piVar14 + 6);
        bVar20 = *(byte *)((int)param_3 + 0x16);
        if (bVar19 == bVar20) {
          if (*piVar14 < param_3[4]) goto LAB_0c59ea04;
        }
        else if (bVar19 < bVar20) {
LAB_0c59ea04:
          iVar8 = piVar14[1];
          iVar13 = param_3[4];
          iVar6 = param_3[5];
          param_3[4] = *piVar14;
          param_3[5] = iVar8;
          *piVar14 = iVar13;
          *(short *)(piVar14 + 1) = (short)iVar6;
          *(byte *)((int)piVar14 + 6) = bVar20;
          bVar19 = bVar20;
        }
      }
      bVar20 = *(byte *)((int)piVar5 + 6);
      bVar15 = *(byte *)((int)piVar11 + 6);
      if (bVar20 == bVar15) {
        if (*piVar11 <= *piVar5) goto LAB_0c59e2b4;
LAB_0c59ea7a:
        if (bVar20 == bVar19) {
          bVar23 = *piVar14 < *piVar5;
        }
        else if (bVar19 < bVar20) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar6 = *piVar11;
        uVar21 = (undefined2)piVar11[1];
        if (bVar23) {
          iVar8 = piVar14[1];
          *piVar11 = *piVar14;
          piVar11[1] = iVar8;
          *piVar14 = iVar6;
          *(undefined2 *)(piVar14 + 1) = uVar21;
          *(byte *)((int)piVar14 + 6) = bVar15;
        }
        else {
          iVar8 = piVar5[1];
          *piVar11 = *piVar5;
          piVar11[1] = iVar8;
          *piVar5 = iVar6;
          *(undefined2 *)(piVar5 + 1) = uVar21;
          *(byte *)((int)piVar5 + 6) = bVar15;
          if (bVar15 == *(byte *)((int)piVar14 + 6)) {
            if (*piVar14 < iVar6) goto LAB_0c59eab6;
          }
          else if (*(byte *)((int)piVar14 + 6) < bVar15) {
LAB_0c59eab6:
            iVar8 = piVar14[1];
            *piVar5 = *piVar14;
            piVar5[1] = iVar8;
            *piVar14 = iVar6;
            *(undefined2 *)(piVar14 + 1) = uVar21;
            *(byte *)((int)piVar14 + 6) = bVar15;
          }
        }
      }
      else {
        if (bVar20 < bVar15) goto LAB_0c59ea7a;
LAB_0c59e2b4:
        if (bVar20 == bVar19) {
          if (*piVar14 < *piVar5) goto LAB_0c59eb3c;
        }
        else if (bVar19 < bVar20) {
LAB_0c59eb3c:
          iVar8 = piVar14[1];
          iVar13 = *piVar5;
          iVar6 = piVar5[1];
          *piVar5 = *piVar14;
          piVar5[1] = iVar8;
          *piVar14 = iVar13;
          *(short *)(piVar14 + 1) = (short)iVar6;
          *(byte *)((int)piVar14 + 6) = bVar20;
          bVar19 = *(byte *)((int)piVar11 + 6);
          if (*(byte *)((int)piVar5 + 6) == bVar19) {
            if (*piVar5 < *piVar11) goto LAB_0c59eb6c;
          }
          else if (*(byte *)((int)piVar5 + 6) < bVar19) {
LAB_0c59eb6c:
            iVar8 = piVar5[1];
            iVar13 = *piVar11;
            iVar6 = piVar11[1];
            *piVar11 = *piVar5;
            piVar11[1] = iVar8;
            *piVar5 = iVar13;
            *(short *)(piVar5 + 1) = (short)iVar6;
            *(byte *)((int)piVar5 + 6) = bVar19;
          }
        }
      }
      piVar4 = (int *)*piVar5;
      iVar8 = piVar5[1];
      iVar13 = *param_3;
      iVar6 = param_3[1];
      uVar3 = *(undefined1 *)((int)param_3 + 6);
      *param_3 = (int)piVar4;
      param_3[1] = iVar8;
      *piVar5 = iVar13;
      *(short *)(piVar5 + 1) = (short)iVar6;
      *(undefined1 *)((int)piVar5 + 6) = uVar3;
      iVar6 = *param_3;
      uVar21 = (undefined2)param_3[1];
      piVar11 = (int *)(uint)*(byte *)((int)param_3 + 6);
joined_r0x0c59e2ea:
      unaff_r8 = param_3;
      if (unaff_r11 != 0) goto LAB_0c59e304;
LAB_0c59e2ec:
      if (piVar11 == (int *)(uint)*(byte *)((int)param_3 + -2)) {
        unaff_r8 = param_3;
        if (iVar6 <= param_3[-2]) goto LAB_0c59ec06;
        goto LAB_0c59e304;
      }
      unaff_r8 = param_3;
      if ((int *)(uint)*(byte *)((int)param_3 + -2) < piVar11) goto LAB_0c59e304;
LAB_0c59ec06:
      piVar5 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (piVar11 == piVar5) {
        bVar23 = iVar6 < *(int *)(*(int *)(unaff_r7 + 0x10) + -8);
      }
      else if (piVar11 < piVar5) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      unaff_r8 = param_3;
      if (bVar23) {
        do {
          while( true ) {
            piVar14 = unaff_r8;
            piVar5 = (int *)(uint)*(byte *)((int)piVar14 + 0xe);
            unaff_r8 = piVar14 + 2;
            if (piVar5 == piVar11) break;
            if (piVar11 <= piVar5 && piVar5 != piVar11) goto LAB_0c59fe80;
          }
        } while (piVar14[2] <= iVar6);
LAB_0c59fe80:
        piVar5 = *(int **)(unaff_r7 + 0x10);
        if (unaff_r8 < piVar5) goto LAB_0c59fe86;
      }
      else {
        do {
          while( true ) {
            piVar14 = unaff_r8;
            piVar5 = *(int **)(unaff_r7 + 0x10);
            unaff_r8 = piVar14 + 2;
            if (piVar5 <= unaff_r8) goto LAB_0c59fe44;
            if (piVar11 == (int *)(uint)*(byte *)((int)piVar14 + 0xe)) break;
            if (piVar11 < (int *)(uint)*(byte *)((int)piVar14 + 0xe)) goto LAB_0c59fe86;
          }
        } while (*unaff_r8 <= iVar6);
LAB_0c59fe86:
        piVar22 = *(int **)(unaff_r7 + 0x10);
        do {
          while( true ) {
            piVar5 = (int *)(uint)*(byte *)((int)piVar22 + -2);
            piVar22 = piVar22 + -2;
            if (piVar5 == piVar11) break;
            if (piVar5 <= piVar11) goto LAB_0c59fe98;
          }
          piVar5 = (int *)*piVar22;
        } while (iVar6 < (int)piVar5);
LAB_0c59fe98:
        if (unaff_r8 < piVar22) {
          piVar18 = (int *)(uint)*(byte *)((int)unaff_r8 + 6);
          do {
            piVar4 = (int *)*piVar22;
            piVar5 = (int *)piVar22[1];
            iVar13 = *unaff_r8;
            iVar8 = unaff_r8[1];
            *unaff_r8 = (int)piVar4;
            unaff_r8[1] = (int)piVar5;
            *piVar22 = iVar13;
            *(short *)(piVar22 + 1) = (short)iVar8;
            *(char *)((int)piVar22 + 6) = (char)piVar18;
            do {
              while( true ) {
                piVar14 = unaff_r8;
                piVar18 = (int *)(uint)*(byte *)((int)piVar14 + 0xe);
                unaff_r8 = piVar14 + 2;
                if (piVar18 == piVar11) break;
                if (piVar11 <= piVar18 && piVar18 != piVar11) goto LAB_0c59ffe6;
              }
            } while (*unaff_r8 <= iVar6);
LAB_0c59ffe6:
            do {
              pbVar1 = (byte *)((int)piVar22 + -2);
              piVar22 = piVar22 + -2;
              if ((int *)(uint)*pbVar1 == piVar11) {
                if (*piVar22 <= iVar6) break;
                goto LAB_0c59ffe6;
              }
            } while (piVar11 < (int *)(uint)*pbVar1);
          } while (unaff_r8 < piVar22);
        }
      }
LAB_0c59fe44:
      if (param_3 != piVar14) {
        piVar4 = (int *)unaff_r8[-2];
        piVar5 = (int *)unaff_r8[-1];
      }
      unaff_r11 = 0;
      if (param_3 != piVar14) {
        *param_3 = (int)piVar4;
        param_3[1] = (int)piVar5;
      }
      unaff_r8[-2] = iVar6;
      *(undefined2 *)(unaff_r8 + -1) = uVar21;
      *(char *)((int)unaff_r8 + -2) = (char)piVar11;
      piVar11 = *(int **)(unaff_r7 + 0x10);
      goto LAB_0c59db58;
    }
    if (piVar11 == piVar14) {
      bVar23 = *param_3 < *piVar5;
    }
    else if (piVar11 < piVar14) {
      bVar23 = true;
    }
    else {
      bVar23 = false;
    }
    piVar4 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
    if (bVar23) {
      if (piVar4 == piVar11) {
        bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *param_3;
      }
      else if (piVar4 < piVar11) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      iVar6 = *piVar5;
      uVar21 = (undefined2)piVar5[1];
      if (bVar23) {
        iVar13 = *(int *)(unaff_r7 + 0x10);
        piVar4 = *(int **)(iVar13 + -8);
        iVar8 = *(int *)(iVar13 + -4);
        *piVar5 = (int)piVar4;
        piVar5[1] = iVar8;
        *(int *)(iVar13 + -8) = iVar6;
        *(undefined2 *)(iVar13 + -4) = uVar21;
        *(byte *)(iVar13 + -2) = bVar19;
        piVar11 = (int *)(uint)*(byte *)((int)param_3 + 6);
        iVar6 = *param_3;
        uVar21 = (undefined2)param_3[1];
        goto joined_r0x0c59e702;
      }
      piVar4 = (int *)*param_3;
      iVar8 = param_3[1];
      *piVar5 = (int)piVar4;
      piVar5[1] = iVar8;
      iVar8 = *(int *)(unaff_r7 + 0x10);
      *param_3 = iVar6;
      *(undefined2 *)(param_3 + 1) = uVar21;
      *(byte *)((int)param_3 + 6) = bVar19;
      piVar5 = (int *)(uint)*(byte *)(iVar8 + -2);
      piVar11 = piVar14;
      if (piVar5 == piVar14) {
        if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar6) goto LAB_0c59e6e0;
      }
      else if (piVar5 < piVar14) {
LAB_0c59e6e0:
        iVar13 = *(int *)(unaff_r7 + 0x10);
        iVar8 = *(int *)(iVar13 + -4);
        piVar4 = *(int **)(iVar13 + -8);
        *param_3 = (int)piVar4;
        param_3[1] = iVar8;
        *(int *)(iVar13 + -8) = iVar6;
        *(undefined2 *)(iVar13 + -4) = uVar21;
        *(byte *)(iVar13 + -2) = bVar19;
        piVar14 = (int *)(uint)*(byte *)((int)param_3 + 6);
        goto LAB_0c59e6f8;
      }
      goto joined_r0x0c59e2ea;
    }
    iVar6 = *param_3;
    if (piVar4 == piVar11) {
      bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar6;
    }
    else if (piVar4 < piVar11) {
      bVar23 = true;
    }
    else {
      bVar23 = false;
    }
    uVar21 = (undefined2)param_3[1];
    if (!bVar23) goto joined_r0x0c59e2ea;
    iVar13 = *(int *)(unaff_r7 + 0x10);
    piVar4 = *(int **)(iVar13 + -8);
    iVar8 = *(int *)(iVar13 + -4);
    *param_3 = (int)piVar4;
    param_3[1] = iVar8;
    *(int *)(iVar13 + -8) = iVar6;
    *(undefined2 *)(iVar13 + -4) = uVar21;
    *(byte *)(iVar13 + -2) = bVar20;
    piVar14 = (int *)(uint)*(byte *)((int)param_3 + 6);
    piVar11 = (int *)(uint)*(byte *)((int)piVar5 + 6);
    if (piVar14 == piVar11) {
      piVar4 = (int *)*piVar5;
      if (*param_3 < (int)piVar4) goto LAB_0c59ff3a;
    }
    else if (piVar14 < piVar11) {
LAB_0c59ff3a:
      piVar4 = (int *)*param_3;
      iVar8 = param_3[1];
      iVar6 = *piVar5;
      uVar21 = (undefined2)piVar5[1];
      *piVar5 = (int)piVar4;
      piVar5[1] = iVar8;
      *(byte *)((int)param_3 + 6) = *(byte *)((int)piVar5 + 6);
      *param_3 = iVar6;
      *(undefined2 *)(param_3 + 1) = uVar21;
      goto joined_r0x0c59e2ea;
    }
LAB_0c59e6f8:
    iVar6 = *param_3;
    uVar21 = (undefined2)param_3[1];
    piVar11 = piVar14;
joined_r0x0c59e702:
    unaff_r8 = param_3;
    if (unaff_r11 == 0) goto LAB_0c59e2ec;
LAB_0c59e304:
    do {
      while( true ) {
        piVar5 = unaff_r8;
        piVar14 = (int *)(uint)*(byte *)((int)piVar5 + 0xe);
        unaff_r8 = piVar5 + 2;
        if (piVar14 == piVar11) break;
        if (piVar11 <= piVar14) goto LAB_0c59ebba;
      }
    } while (piVar5[2] < iVar6);
LAB_0c59ebba:
    *(int **)(unaff_r7 + 0xc) = piVar5;
    piVar4 = *(int **)(unaff_r7 + 0x10);
    uVar3 = SUB41(piVar11,0);
    if (param_3 == *(int **)(unaff_r7 + 0xc)) {
      do {
        while( true ) {
          if (piVar4 <= unaff_r8) goto LAB_0c59ec4a;
          pbVar1 = (byte *)((int)piVar4 + -2);
          if (piVar11 == (int *)(uint)*pbVar1) break;
          piVar4 = piVar4 + -2;
          if ((int *)(uint)*pbVar1 < piVar11) goto LAB_0c59ebd0;
        }
        piVar4 = piVar4 + -2;
      } while (iVar6 <= *piVar4);
    }
    else {
      do {
        while( true ) {
          pbVar1 = (byte *)((int)piVar4 + -2);
          piVar4 = piVar4 + -2;
          if ((int *)(uint)*pbVar1 == piVar11) break;
          if ((int *)(uint)*pbVar1 < piVar11) goto LAB_0c59ebd0;
        }
      } while (iVar6 <= *piVar4);
    }
LAB_0c59ebd0:
    if (unaff_r8 < piVar4) {
      do {
        iVar13 = piVar4[1];
        iVar16 = *unaff_r8;
        iVar8 = unaff_r8[1];
        *unaff_r8 = *piVar4;
        unaff_r8[1] = iVar13;
        *piVar4 = iVar16;
        *(short *)(piVar4 + 1) = (short)iVar8;
        *(char *)((int)piVar4 + 6) = (char)piVar14;
        do {
          while( true ) {
            piVar5 = unaff_r8;
            piVar14 = (int *)(uint)*(byte *)((int)piVar5 + 0xe);
            unaff_r8 = piVar5 + 2;
            if (piVar14 == piVar11) break;
            if (piVar11 <= piVar14) goto LAB_0c59ecda;
          }
        } while (*unaff_r8 < iVar6);
LAB_0c59ecda:
        do {
          pbVar1 = (byte *)((int)piVar4 + -2);
          piVar4 = piVar4 + -2;
          if ((int *)(uint)*pbVar1 == piVar11) {
            if (*piVar4 < iVar6) break;
            goto LAB_0c59ecda;
          }
        } while (piVar11 <= (int *)(uint)*pbVar1);
      } while (unaff_r8 < piVar4);
      *(int **)(unaff_r7 + 0xc) = piVar5;
      if (param_3 == piVar5) {
        *piVar5 = iVar6;
        *(undefined2 *)(piVar5 + 1) = uVar21;
        *(undefined1 *)((int)piVar5 + 6) = uVar3;
      }
      else {
        iVar8 = piVar5[1];
        *param_3 = *piVar5;
        param_3[1] = iVar8;
        *piVar5 = iVar6;
        *(undefined2 *)(piVar5 + 1) = uVar21;
        *(undefined1 *)((int)piVar5 + 6) = uVar3;
      }
      goto LAB_0c59ed02;
    }
LAB_0c59ec4a:
    if (param_3 == *(int **)(unaff_r7 + 0xc)) {
      *piVar5 = iVar6;
      *(undefined2 *)(piVar5 + 1) = uVar21;
      *(undefined1 *)((int)piVar5 + 6) = uVar3;
      goto LAB_0c59ec5c;
    }
    iVar8 = piVar5[1];
    *param_3 = *piVar5;
    param_3[1] = iVar8;
    *piVar5 = iVar6;
    *(undefined2 *)(piVar5 + 1) = uVar21;
    *(undefined1 *)((int)piVar5 + 6) = uVar3;
    if (unaff_r8 < piVar4) goto LAB_0c59ed02;
    switch(*(int *)(unaff_r7 + 0xc) - (int)param_3 >> 3) {
    case 0:
    case 1:
      unaff_r10 = 1;
LAB_0c59f232:
      switch(*(int *)(unaff_r7 + 0x10) - (int)unaff_r8 >> 3) {
      case 0:
      case 1:
        goto FUN_0c59eeb4;
      case 2:
        goto code_r0x0c59f63c;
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
      if (*(byte *)((int)piVar5 + -2) == bVar19) {
        if (piVar5[-2] < *param_3) goto LAB_0c59f146;
      }
      else if (*(byte *)((int)piVar5 + -2) < bVar19) {
LAB_0c59f146:
        iVar8 = piVar5[-1];
        iVar13 = *param_3;
        iVar6 = param_3[1];
        *param_3 = piVar5[-2];
        param_3[1] = iVar8;
        piVar5[-2] = iVar13;
        *(short *)(piVar5 + -1) = (short)iVar6;
        *(byte *)((int)piVar5 + -2) = bVar19;
      }
      break;
    case 3:
      bVar19 = *(byte *)((int)param_3 + 0xe);
      bVar20 = *(byte *)((int)param_3 + 6);
      if (bVar19 == bVar20) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar19 < bVar20) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)((int)piVar5 + -2);
      if (bVar23) {
        if (bVar19 == bVar15) {
          bVar23 = piVar5[-2] < param_3[2];
        }
        else if (bVar15 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar6 = *param_3;
        uVar21 = (undefined2)param_3[1];
        if (bVar23) {
          iVar8 = piVar5[-1];
          *param_3 = piVar5[-2];
          param_3[1] = iVar8;
          piVar5[-2] = iVar6;
          *(undefined2 *)(piVar5 + -1) = uVar21;
          *(byte *)((int)piVar5 + -2) = bVar20;
        }
        else {
          *param_3 = param_3[2];
          param_3[1] = param_3[3];
          param_3[2] = iVar6;
          *(undefined2 *)(param_3 + 3) = uVar21;
          *(byte *)((int)param_3 + 0xe) = bVar20;
          if (bVar20 == *(byte *)((int)piVar5 + -2)) {
            if (piVar5[-2] < iVar6) goto LAB_0c59f1bc;
          }
          else if (*(byte *)((int)piVar5 + -2) < bVar20) {
LAB_0c59f1bc:
            iVar8 = piVar5[-1];
            param_3[2] = piVar5[-2];
            param_3[3] = iVar8;
            piVar5[-2] = iVar6;
            *(undefined2 *)(piVar5 + -1) = uVar21;
            *(byte *)((int)piVar5 + -2) = bVar20;
          }
        }
      }
      else if (bVar19 == bVar15) {
        if (piVar5[-2] < param_3[2]) goto LAB_0c59f108;
      }
      else if (bVar15 < bVar19) {
LAB_0c59f108:
        iVar8 = piVar5[-1];
        iVar6 = param_3[3];
        iVar13 = param_3[2];
        param_3[2] = piVar5[-2];
        param_3[3] = iVar8;
        piVar5[-2] = iVar13;
        *(short *)(piVar5 + -1) = (short)iVar6;
        *(byte *)((int)piVar5 + -2) = bVar19;
        bVar15 = *(byte *)((int)param_3 + 6);
        bVar23 = bVar15 <= *(byte *)((int)param_3 + 0xe);
        if (*(byte *)((int)param_3 + 0xe) == bVar15) {
LAB_0c59f0c2:
          if (param_3[2] < *param_3) goto LAB_0c59f014;
        }
        else {
LAB_0c59f008:
          if (!bVar23) {
LAB_0c59f014:
            iVar8 = param_3[2];
            iVar6 = param_3[1];
            param_3[2] = *param_3;
            *param_3 = iVar8;
            param_3[1] = param_3[3];
            *(short *)(param_3 + 3) = (short)iVar6;
            *(byte *)((int)param_3 + 0xe) = bVar15;
          }
        }
      }
      break;
    case 4:
      bVar20 = *(byte *)((int)param_3 + 0xe);
      bVar19 = *(byte *)((int)param_3 + 6);
      if (bVar20 == bVar19) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar20 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)((int)param_3 + 0x16);
      if (bVar23) {
        if (bVar20 == bVar15) {
          bVar23 = param_3[4] < param_3[2];
        }
        else if (bVar15 < bVar20) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar8 = *param_3;
        iVar6 = param_3[1];
        if (bVar23) {
          *param_3 = param_3[4];
          param_3[1] = param_3[5];
LAB_0c59f2ba:
          param_3[4] = iVar8;
          *(short *)(param_3 + 5) = (short)iVar6;
          *(byte *)((int)param_3 + 0x16) = bVar19;
          bVar15 = bVar19;
        }
        else {
          iVar13 = param_3[2];
          param_3[2] = iVar8;
          *param_3 = iVar13;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar6;
          *(byte *)((int)param_3 + 0xe) = bVar19;
          if (bVar19 == bVar15) {
            if (param_3[4] < iVar8) goto LAB_0c59f2b2;
          }
          else if (bVar15 < bVar19) {
LAB_0c59f2b2:
            param_3[2] = param_3[4];
            param_3[3] = param_3[5];
            goto LAB_0c59f2ba;
          }
        }
      }
      else if (bVar20 == bVar15) {
        if (param_3[4] < param_3[2]) goto LAB_0c59f46a;
      }
      else if (bVar15 < bVar20) {
LAB_0c59f46a:
        iVar8 = param_3[2];
        iVar6 = param_3[3];
        param_3[2] = param_3[4];
        param_3[3] = param_3[5];
        param_3[4] = iVar8;
        *(short *)(param_3 + 5) = (short)iVar6;
        *(byte *)((int)param_3 + 0x16) = bVar20;
        if (bVar19 == bVar15) {
          iVar6 = *param_3;
          bVar15 = bVar20;
          if (param_3[2] < iVar6) goto LAB_0c59f492;
        }
        else {
          bVar23 = bVar15 < bVar19;
          bVar15 = bVar20;
          if (bVar23) {
            iVar6 = *param_3;
LAB_0c59f492:
            iVar8 = param_3[2];
            param_3[2] = iVar6;
            iVar6 = param_3[1];
            *param_3 = iVar8;
            param_3[1] = param_3[3];
            *(byte *)((int)param_3 + 0xe) = bVar19;
            *(short *)(param_3 + 3) = (short)iVar6;
            bVar15 = bVar20;
          }
        }
      }
      if (bVar15 == *(byte *)((int)piVar5 + -2)) {
        if (piVar5[-2] < param_3[4]) goto LAB_0c59f06c;
      }
      else if (*(byte *)((int)piVar5 + -2) < bVar15) {
LAB_0c59f06c:
        iVar8 = piVar5[-1];
        iVar13 = param_3[4];
        iVar6 = param_3[5];
        param_3[4] = piVar5[-2];
        param_3[5] = iVar8;
        piVar5[-2] = iVar13;
        *(short *)(piVar5 + -1) = (short)iVar6;
        *(byte *)((int)piVar5 + -2) = bVar15;
        bVar19 = *(byte *)((int)param_3 + 0x16);
        bVar20 = *(byte *)((int)param_3 + 0xe);
        if (bVar19 == bVar20) {
          if (param_3[4] < param_3[2]) goto LAB_0c59f0a4;
        }
        else if (bVar19 < bVar20) {
LAB_0c59f0a4:
          iVar8 = param_3[2];
          iVar6 = param_3[3];
          param_3[2] = param_3[4];
          param_3[3] = param_3[5];
          param_3[4] = iVar8;
          bVar15 = *(byte *)((int)param_3 + 6);
          *(short *)(param_3 + 5) = (short)iVar6;
          bVar23 = bVar15 <= bVar19;
          *(byte *)((int)param_3 + 0x16) = bVar20;
          if (bVar19 == bVar15) goto LAB_0c59f0c2;
          goto LAB_0c59f008;
        }
      }
      break;
    case 5:
      bVar20 = *(byte *)((int)param_3 + 0xe);
      bVar19 = *(byte *)((int)param_3 + 6);
      if (bVar20 == bVar19) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar20 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)((int)param_3 + 0x16);
      if (bVar23) {
        if (bVar20 == bVar15) {
          bVar23 = param_3[4] < param_3[2];
        }
        else if (bVar15 < bVar20) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar8 = *param_3;
        iVar6 = param_3[1];
        if (bVar23) {
          *param_3 = param_3[4];
          param_3[1] = param_3[5];
LAB_0c59f586:
          param_3[4] = iVar8;
          *(short *)(param_3 + 5) = (short)iVar6;
          *(byte *)((int)param_3 + 0x16) = bVar19;
          bVar15 = bVar19;
        }
        else {
          iVar13 = param_3[2];
          param_3[2] = iVar8;
          *param_3 = iVar13;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar6;
          *(byte *)((int)param_3 + 0xe) = bVar19;
          if (bVar19 == bVar15) {
            if (param_3[4] < iVar8) goto LAB_0c59f57e;
          }
          else if (bVar15 < bVar19) {
LAB_0c59f57e:
            param_3[2] = param_3[4];
            param_3[3] = param_3[5];
            goto LAB_0c59f586;
          }
        }
      }
      else if (bVar20 == bVar15) {
        if (param_3[4] < param_3[2]) goto LAB_0c59fad2;
      }
      else if (bVar15 < bVar20) {
LAB_0c59fad2:
        iVar8 = param_3[2];
        iVar6 = param_3[3];
        param_3[2] = param_3[4];
        param_3[3] = param_3[5];
        param_3[4] = iVar8;
        *(short *)(param_3 + 5) = (short)iVar6;
        *(byte *)((int)param_3 + 0x16) = bVar20;
        if (bVar19 == bVar15) {
          bVar15 = bVar20;
          if (param_3[2] < *param_3) goto LAB_0c59fafe;
        }
        else {
          bVar23 = bVar15 < bVar19;
          bVar15 = bVar20;
          if (bVar23) {
LAB_0c59fafe:
            iVar8 = param_3[2];
            *(byte *)((int)param_3 + 0xe) = bVar19;
            param_3[2] = *param_3;
            iVar6 = param_3[1];
            *param_3 = iVar8;
            param_3[1] = param_3[3];
            *(short *)(param_3 + 3) = (short)iVar6;
            bVar15 = bVar20;
          }
        }
      }
      bVar19 = *(byte *)((int)param_3 + 0x1e);
      bVar20 = bVar19;
      if (bVar15 == bVar19) {
        if (param_3[6] < param_3[4]) goto LAB_0c59ef04;
      }
      else if (bVar19 < bVar15) {
LAB_0c59ef04:
        iVar8 = param_3[4];
        iVar6 = param_3[5];
        param_3[4] = param_3[6];
        param_3[5] = param_3[7];
        param_3[6] = iVar8;
        bVar2 = *(byte *)((int)param_3 + 0xe);
        *(short *)(param_3 + 7) = (short)iVar6;
        *(byte *)((int)param_3 + 0x1e) = bVar15;
        bVar20 = bVar15;
        if (bVar19 == bVar2) {
          if (param_3[4] < param_3[2]) goto LAB_0c59ef30;
        }
        else if (bVar19 < bVar2) {
LAB_0c59ef30:
          iVar6 = param_3[3];
          iVar8 = param_3[2];
          param_3[2] = param_3[4];
          param_3[3] = param_3[5];
          *(short *)(param_3 + 5) = (short)iVar6;
          bVar15 = *(byte *)((int)param_3 + 6);
          param_3[4] = iVar8;
          *(byte *)((int)param_3 + 0x16) = bVar2;
          if (bVar19 == bVar15) {
            if (param_3[2] < *param_3) goto LAB_0c59ef5c;
          }
          else if (bVar19 < bVar15) {
LAB_0c59ef5c:
            iVar8 = *param_3;
            iVar6 = param_3[1];
            *param_3 = param_3[2];
            param_3[1] = param_3[3];
            param_3[2] = iVar8;
            *(short *)(param_3 + 3) = (short)iVar6;
            *(byte *)((int)param_3 + 0xe) = bVar15;
          }
        }
      }
      if (bVar20 == *(byte *)((int)piVar5 + -2)) {
        if (piVar5[-2] < param_3[6]) goto LAB_0c59ef8e;
      }
      else if (*(byte *)((int)piVar5 + -2) < bVar20) {
LAB_0c59ef8e:
        iVar8 = piVar5[-1];
        iVar13 = param_3[6];
        iVar6 = param_3[7];
        param_3[6] = piVar5[-2];
        param_3[7] = iVar8;
        piVar5[-2] = iVar13;
        *(short *)(piVar5 + -1) = (short)iVar6;
        *(byte *)((int)piVar5 + -2) = bVar20;
        bVar19 = *(byte *)((int)param_3 + 0x1e);
        bVar20 = *(byte *)((int)param_3 + 0x16);
        if (bVar19 == bVar20) {
          if (param_3[6] < param_3[4]) goto LAB_0c59efc4;
        }
        else if (bVar19 < bVar20) {
LAB_0c59efc4:
          iVar8 = param_3[4];
          iVar6 = param_3[5];
          param_3[4] = param_3[6];
          param_3[5] = param_3[7];
          *(byte *)((int)param_3 + 0x1e) = bVar20;
          bVar20 = *(byte *)((int)param_3 + 0xe);
          param_3[6] = iVar8;
          *(short *)(param_3 + 7) = (short)iVar6;
          if (bVar19 == bVar20) {
            iVar6 = param_3[2];
            if (param_3[4] < iVar6) goto LAB_0c59efec;
          }
          else if (bVar19 < bVar20) {
            iVar6 = param_3[2];
LAB_0c59efec:
            iVar8 = param_3[3];
            param_3[2] = param_3[4];
            param_3[3] = param_3[5];
            *(short *)(param_3 + 5) = (short)iVar8;
            bVar15 = *(byte *)((int)param_3 + 6);
            param_3[4] = iVar6;
            bVar23 = bVar15 <= bVar19;
            *(byte *)((int)param_3 + 0x16) = bVar20;
            if (bVar19 == bVar15) goto LAB_0c59f0c2;
            goto LAB_0c59f008;
          }
        }
      }
      break;
    default:
      bVar19 = *(byte *)((int)param_3 + 0xe);
      bVar20 = *(byte *)((int)param_3 + 6);
      piVar11 = param_3 + 4;
      if (bVar19 == bVar20) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar19 < bVar20) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)((int)param_3 + 0x16);
      if (bVar23) {
        if (bVar19 == bVar15) {
          bVar23 = param_3[4] < param_3[2];
        }
        else if (bVar15 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar6 = *param_3;
        uVar21 = (undefined2)param_3[1];
        if (bVar23) {
          iVar8 = *piVar11;
          param_3[4] = iVar6;
          *param_3 = iVar8;
          param_3[1] = param_3[5];
          *(undefined2 *)(param_3 + 5) = uVar21;
          *(byte *)((int)param_3 + 0x16) = bVar20;
        }
        else {
          iVar8 = param_3[2];
          param_3[2] = iVar6;
          *param_3 = iVar8;
          param_3[1] = param_3[3];
          *(undefined2 *)(param_3 + 3) = uVar21;
          *(byte *)((int)param_3 + 0xe) = bVar20;
          if (bVar20 == bVar15) {
            if (param_3[4] < iVar6) goto LAB_0c59f37c;
          }
          else if (bVar15 < bVar20) {
LAB_0c59f37c:
            param_3[2] = *piVar11;
            param_3[3] = param_3[5];
            param_3[4] = iVar6;
            *(undefined2 *)(param_3 + 5) = uVar21;
            *(byte *)((int)param_3 + 0x16) = bVar20;
          }
        }
      }
      else if (bVar19 == bVar15) {
        if (param_3[4] < param_3[2]) goto LAB_0c59f3d2;
      }
      else if (bVar15 < bVar19) {
LAB_0c59f3d2:
        iVar8 = param_3[2];
        iVar6 = param_3[3];
        param_3[2] = *piVar11;
        param_3[3] = param_3[5];
        param_3[4] = iVar8;
        *(short *)(param_3 + 5) = (short)iVar6;
        *(byte *)((int)param_3 + 0x16) = bVar19;
        if (bVar20 == bVar15) {
          if (param_3[2] < *param_3) goto LAB_0c59f3fe;
        }
        else if (bVar15 < bVar20) {
LAB_0c59f3fe:
          iVar8 = param_3[2];
          iVar6 = param_3[1];
          param_3[2] = *param_3;
          *param_3 = iVar8;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar6;
          *(byte *)((int)param_3 + 0xe) = bVar20;
        }
      }
      piVar14 = param_3 + 6;
      if (*(int **)(unaff_r7 + 0xc) != piVar14) {
        iVar6 = 0;
        do {
          bVar19 = *(byte *)((int)piVar11 + 0xe);
          if (bVar19 == *(byte *)((int)piVar11 + 6)) {
            if (piVar11[2] < *piVar11) goto LAB_0c59f4b0;
          }
          else if (bVar19 < *(byte *)((int)piVar11 + 6)) {
LAB_0c59f4b0:
            iVar8 = piVar11[3];
            *(int **)(unaff_r7 + 8) = piVar14;
            iVar13 = piVar11[2];
            piVar4 = piVar11;
            do {
              while( true ) {
                piVar22 = piVar4;
                iVar16 = piVar22[1];
                *piVar14 = *piVar22;
                piVar14[1] = iVar16;
                if (param_3 == piVar22) goto LAB_0c59f4fc;
                piVar4 = piVar22 + -2;
                piVar14 = piVar22;
                if (bVar19 == *(byte *)((int)piVar22 + -2)) break;
                if (*(byte *)((int)piVar22 + -2) <= bVar19) goto LAB_0c59f4fc;
              }
            } while (iVar13 < piVar22[-2]);
LAB_0c59f4fc:
            iVar6 = iVar6 + 1;
            piVar14 = *(int **)(unaff_r7 + 8);
            *piVar22 = iVar13;
            *(short *)(piVar22 + 1) = (short)iVar8;
            *(byte *)((int)piVar22 + 6) = bVar19;
            if (iVar6 == 8) {
              unaff_r10 = (uint)(*(int **)(unaff_r7 + 0xc) == piVar14 + 2);
              goto LAB_0c59f232;
            }
          }
          piVar14 = piVar14 + 2;
          piVar11 = piVar11 + 2;
        } while (*(int **)(unaff_r7 + 0xc) != piVar14);
      }
    }
LAB_0c59ec5c:
    switch(*(int *)(unaff_r7 + 0x10) - (int)unaff_r8 >> 3) {
    case 0:
    case 1:
      goto FUN_0c59db9e;
    case 2:
      unaff_r10 = 1;
      goto code_r0x0c59f63c;
    case 3:
      unaff_r10 = 1;
FUN_0c59f5a6:
      bVar19 = *(byte *)((int)piVar5 + 0x16);
      bVar20 = *(byte *)((int)piVar5 + 0xe);
      if (bVar19 == bVar20) {
        bVar23 = piVar5[4] < *unaff_r8;
      }
      else if (bVar19 < bVar20) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (!bVar23) {
        if (bVar19 == bVar15) {
          if (piVar5[4] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
        }
        else if (bVar19 <= bVar15) goto FUN_0c59eeb4;
        iVar13 = *(int *)(unaff_r7 + 0x10);
        iVar8 = *(int *)(iVar13 + -4);
        iVar16 = piVar5[4];
        iVar6 = piVar5[5];
        piVar5[4] = *(int *)(iVar13 + -8);
        piVar5[5] = iVar8;
        *(int *)(iVar13 + -8) = iVar16;
        *(short *)(iVar13 + -4) = (short)iVar6;
        *(byte *)(iVar13 + -2) = bVar19;
        bVar19 = *(byte *)((int)piVar5 + 0xe);
        if (*(byte *)((int)piVar5 + 0x16) == bVar19) {
          if (*unaff_r8 <= piVar5[4]) goto FUN_0c59eeb4;
        }
        else if (bVar19 <= *(byte *)((int)piVar5 + 0x16)) goto FUN_0c59eeb4;
        iVar8 = piVar5[4];
        iVar6 = piVar5[3];
        piVar5[4] = *unaff_r8;
        *unaff_r8 = iVar8;
        piVar5[3] = piVar5[5];
        *(short *)(piVar5 + 5) = (short)iVar6;
        *(byte *)((int)piVar5 + 0x16) = bVar19;
        goto joined_r0x0c59f678;
      }
      if (bVar19 == bVar15) {
        bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < piVar5[4];
      }
      else if (bVar15 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      iVar6 = *unaff_r8;
      uVar21 = (undefined2)piVar5[3];
      if (bVar23) {
        iVar13 = *(int *)(unaff_r7 + 0x10);
        iVar8 = *(int *)(iVar13 + -4);
        *unaff_r8 = *(int *)(iVar13 + -8);
        piVar5[3] = iVar8;
        *(int *)(iVar13 + -8) = iVar6;
        *(undefined2 *)(iVar13 + -4) = uVar21;
        *(byte *)(iVar13 + -2) = bVar20;
        goto joined_r0x0c59f678;
      }
      *unaff_r8 = piVar5[4];
      piVar5[3] = piVar5[5];
      iVar8 = *(int *)(unaff_r7 + 0x10);
      piVar5[4] = iVar6;
      *(undefined2 *)(piVar5 + 5) = uVar21;
      *(byte *)((int)piVar5 + 0x16) = bVar20;
      bVar19 = *(byte *)(iVar8 + -2);
      if (bVar20 == bVar19) {
        if (iVar6 <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
      }
      else if (bVar20 <= bVar19) goto FUN_0c59eeb4;
      iVar13 = *(int *)(unaff_r7 + 0x10);
      iVar8 = *(int *)(iVar13 + -4);
      piVar5[4] = *(int *)(iVar13 + -8);
      piVar5[5] = iVar8;
      *(int *)(iVar13 + -8) = iVar6;
      *(undefined2 *)(iVar13 + -4) = uVar21;
      *(byte *)(iVar13 + -2) = bVar20;
      goto joined_r0x0c59f678;
    case 4:
      unaff_r10 = 1;
FUN_0c59f85e:
      bVar19 = *(byte *)((int)piVar5 + 0x16);
      bVar20 = *(byte *)((int)piVar5 + 0xe);
      if (bVar19 == bVar20) {
        bVar23 = piVar5[4] < *unaff_r8;
      }
      else if (bVar19 < bVar20) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)((int)piVar5 + 0x1e);
      if (bVar23) {
        if (bVar19 == bVar15) {
          bVar23 = piVar5[6] < piVar5[4];
        }
        else if (bVar15 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar8 = *unaff_r8;
        iVar6 = piVar5[3];
        if (bVar23) {
          *unaff_r8 = piVar5[6];
          piVar5[3] = piVar5[7];
code_r0x0c59fcea:
          piVar5[6] = iVar8;
          *(short *)(piVar5 + 7) = (short)iVar6;
          *(byte *)((int)piVar5 + 0x1e) = bVar20;
          bVar15 = bVar20;
        }
        else {
          iVar13 = piVar5[4];
          piVar5[4] = iVar8;
          *unaff_r8 = iVar13;
          piVar5[3] = piVar5[5];
          *(short *)(piVar5 + 5) = (short)iVar6;
          *(byte *)((int)piVar5 + 0x16) = bVar20;
          if (bVar20 == bVar15) {
            if (piVar5[6] < iVar8) goto code_r0x0c59fce2;
          }
          else if (bVar15 < bVar20) {
code_r0x0c59fce2:
            piVar5[4] = piVar5[6];
            piVar5[5] = piVar5[7];
            goto code_r0x0c59fcea;
          }
        }
      }
      else if (bVar19 == bVar15) {
        if (piVar5[6] < piVar5[4]) goto code_r0x0c59fd3e;
      }
      else if (bVar15 < bVar19) {
code_r0x0c59fd3e:
        iVar8 = piVar5[4];
        iVar6 = piVar5[5];
        piVar5[4] = piVar5[6];
        piVar5[5] = piVar5[7];
        piVar5[6] = iVar8;
        *(short *)(piVar5 + 7) = (short)iVar6;
        *(byte *)((int)piVar5 + 0x1e) = bVar19;
        if (bVar20 == bVar15) {
          bVar15 = bVar19;
          if (piVar5[4] < *unaff_r8) goto code_r0x0c59fd6e;
        }
        else {
          bVar23 = bVar15 < bVar20;
          bVar15 = bVar19;
          if (bVar23) {
code_r0x0c59fd6e:
            iVar8 = *unaff_r8;
            iVar6 = piVar5[3];
            *unaff_r8 = piVar5[4];
            piVar5[3] = piVar5[5];
            piVar5[4] = iVar8;
            *(short *)(piVar5 + 5) = (short)iVar6;
            *(byte *)((int)piVar5 + 0x16) = bVar20;
            bVar15 = bVar19;
          }
        }
      }
      bVar19 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar15 == bVar19) {
        if (piVar5[6] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
      }
      else if (bVar15 <= bVar19) goto FUN_0c59eeb4;
      iVar13 = *(int *)(unaff_r7 + 0x10);
      iVar8 = *(int *)(iVar13 + -4);
      iVar16 = piVar5[6];
      iVar6 = piVar5[7];
      piVar5[6] = *(int *)(iVar13 + -8);
      piVar5[7] = iVar8;
      *(int *)(iVar13 + -8) = iVar16;
      *(short *)(iVar13 + -4) = (short)iVar6;
      *(byte *)(iVar13 + -2) = bVar15;
      bVar19 = *(byte *)((int)piVar5 + 0x1e);
      bVar15 = *(byte *)((int)piVar5 + 0x16);
      bVar23 = bVar15 <= bVar19;
      if (bVar19 != bVar15) goto code_r0x0c59ee5e;
LAB_0c59f8d6:
      if (piVar5[4] <= piVar5[6]) goto FUN_0c59eeb4;
      break;
    case 5:
      unaff_r10 = 1;
FUN_0c59ed1e:
      bVar19 = *(byte *)((int)piVar5 + 0x16);
      bVar20 = *(byte *)((int)piVar5 + 0xe);
      if (bVar19 == bVar20) {
        bVar23 = piVar5[4] < *unaff_r8;
      }
      else if (bVar19 < bVar20) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)((int)piVar5 + 0x1e);
      if (bVar23) {
        if (bVar19 == bVar15) {
          bVar23 = piVar5[6] < piVar5[4];
        }
        else if (bVar15 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar8 = *unaff_r8;
        iVar6 = piVar5[3];
        if (bVar23) {
          *unaff_r8 = piVar5[6];
          piVar5[3] = piVar5[7];
LAB_0c59f934:
          piVar5[6] = iVar8;
          *(short *)(piVar5 + 7) = (short)iVar6;
          *(byte *)((int)piVar5 + 0x1e) = bVar20;
          bVar15 = bVar20;
        }
        else {
          iVar13 = piVar5[4];
          piVar5[4] = iVar8;
          *unaff_r8 = iVar13;
          piVar5[3] = piVar5[5];
          *(short *)(piVar5 + 5) = (short)iVar6;
          *(byte *)((int)piVar5 + 0x16) = bVar20;
          if (bVar20 == bVar15) {
            if (piVar5[6] < iVar8) goto LAB_0c59f92c;
          }
          else if (bVar15 < bVar20) {
LAB_0c59f92c:
            piVar5[4] = piVar5[6];
            piVar5[5] = piVar5[7];
            goto LAB_0c59f934;
          }
        }
      }
      else if (bVar19 == bVar15) {
        if (piVar5[6] < piVar5[4]) goto LAB_0c59f98c;
      }
      else if (bVar15 < bVar19) {
LAB_0c59f98c:
        iVar8 = piVar5[4];
        iVar6 = piVar5[5];
        piVar5[4] = piVar5[6];
        piVar5[5] = piVar5[7];
        piVar5[6] = iVar8;
        *(short *)(piVar5 + 7) = (short)iVar6;
        *(byte *)((int)piVar5 + 0x1e) = bVar19;
        if (bVar20 == bVar15) {
          bVar15 = bVar19;
          if (piVar5[4] < *unaff_r8) goto LAB_0c59f9bc;
        }
        else {
          bVar23 = bVar15 < bVar20;
          bVar15 = bVar19;
          if (bVar23) {
LAB_0c59f9bc:
            iVar8 = *unaff_r8;
            iVar6 = piVar5[3];
            *unaff_r8 = piVar5[4];
            piVar5[3] = piVar5[5];
            piVar5[4] = iVar8;
            *(short *)(piVar5 + 5) = (short)iVar6;
            *(byte *)((int)piVar5 + 0x16) = bVar20;
            bVar15 = bVar19;
          }
        }
      }
      bVar19 = *(byte *)((int)piVar5 + 0x26);
      bVar20 = bVar19;
      if (bVar15 == bVar19) {
        if (piVar5[8] < piVar5[6]) goto LAB_0c59ed62;
      }
      else if (bVar19 < bVar15) {
LAB_0c59ed62:
        iVar8 = piVar5[6];
        iVar6 = piVar5[7];
        piVar5[6] = piVar5[8];
        piVar5[7] = piVar5[9];
        piVar5[8] = iVar8;
        bVar2 = *(byte *)((int)piVar5 + 0x16);
        *(short *)(piVar5 + 9) = (short)iVar6;
        *(byte *)((int)piVar5 + 0x26) = bVar15;
        bVar20 = bVar15;
        if (bVar19 == bVar2) {
          if (piVar5[6] < piVar5[4]) goto LAB_0c59ed94;
        }
        else if (bVar19 < bVar2) {
LAB_0c59ed94:
          iVar6 = piVar5[5];
          iVar8 = piVar5[4];
          piVar5[4] = piVar5[6];
          piVar5[5] = piVar5[7];
          *(short *)(piVar5 + 7) = (short)iVar6;
          bVar15 = *(byte *)((int)piVar5 + 0xe);
          piVar5[6] = iVar8;
          *(byte *)((int)piVar5 + 0x1e) = bVar2;
          if (bVar19 == bVar15) {
            if (piVar5[4] < *unaff_r8) goto LAB_0c59edc6;
          }
          else if (bVar19 < bVar15) {
LAB_0c59edc6:
            iVar8 = *unaff_r8;
            iVar6 = piVar5[3];
            *unaff_r8 = piVar5[4];
            piVar5[3] = piVar5[5];
            piVar5[4] = iVar8;
            *(short *)(piVar5 + 5) = (short)iVar6;
            *(byte *)((int)piVar5 + 0x16) = bVar15;
          }
        }
      }
      bVar19 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar20 == bVar19) {
        if (piVar5[8] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
      }
      else if (bVar20 <= bVar19) goto FUN_0c59eeb4;
      iVar13 = *(int *)(unaff_r7 + 0x10);
      iVar8 = *(int *)(iVar13 + -4);
      iVar16 = piVar5[8];
      iVar6 = piVar5[9];
      piVar5[8] = *(int *)(iVar13 + -8);
      piVar5[9] = iVar8;
      *(int *)(iVar13 + -8) = iVar16;
      *(short *)(iVar13 + -4) = (short)iVar6;
      *(byte *)(iVar13 + -2) = bVar20;
      bVar19 = *(byte *)((int)piVar5 + 0x26);
      bVar20 = *(byte *)((int)piVar5 + 0x1e);
      if (bVar19 == bVar20) {
        if (piVar5[6] <= piVar5[8]) goto FUN_0c59eeb4;
      }
      else if (bVar20 <= bVar19) goto FUN_0c59eeb4;
      iVar8 = piVar5[6];
      iVar6 = piVar5[7];
      piVar5[6] = piVar5[8];
      piVar5[7] = piVar5[9];
      piVar5[8] = iVar8;
      bVar15 = *(byte *)((int)piVar5 + 0x16);
      *(short *)(piVar5 + 9) = (short)iVar6;
      bVar23 = bVar15 <= bVar19;
      *(byte *)((int)piVar5 + 0x26) = bVar20;
      if (bVar19 == bVar15) goto LAB_0c59f8d6;
code_r0x0c59ee5e:
      if (bVar23) goto FUN_0c59eeb4;
      break;
    default:
      unaff_r10 = 1;
LAB_0c59f796:
      bVar19 = *(byte *)((int)piVar5 + 0x16);
      bVar20 = *(byte *)((int)piVar5 + 0xe);
      piVar11 = (int *)(*(int *)(unaff_r7 + 0xc) + 0x18);
      if (bVar19 == bVar20) {
        bVar23 = piVar5[4] < *unaff_r8;
      }
      else if (bVar19 < bVar20) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)((int)piVar5 + 0x1e);
      if (bVar23) {
        if (bVar19 == bVar15) {
          bVar23 = piVar5[6] < piVar5[4];
        }
        else if (bVar15 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar6 = *unaff_r8;
        uVar21 = (undefined2)piVar5[3];
        if (bVar23) {
          iVar8 = piVar5[7];
          *(undefined2 *)(piVar5 + 7) = uVar21;
          *unaff_r8 = piVar5[6];
          piVar5[3] = iVar8;
          *(byte *)((int)piVar5 + 0x1e) = bVar20;
          piVar5[6] = iVar6;
        }
        else {
          iVar8 = piVar5[4];
          piVar5[4] = iVar6;
          *unaff_r8 = iVar8;
          piVar5[3] = piVar5[5];
          *(undefined2 *)(piVar5 + 5) = uVar21;
          *(byte *)((int)piVar5 + 0x16) = bVar20;
          if (bVar20 == bVar15) {
            if (piVar5[6] < iVar6) goto LAB_0c59fabc;
          }
          else if (bVar15 < bVar20) {
LAB_0c59fabc:
            piVar5[4] = piVar5[6];
            piVar5[5] = piVar5[7];
            piVar5[6] = iVar6;
            *(undefined2 *)(piVar5 + 7) = uVar21;
            *(byte *)((int)piVar5 + 0x1e) = bVar20;
          }
        }
      }
      else if (bVar19 == bVar15) {
        if (piVar5[6] < piVar5[4]) goto LAB_0c59fbd4;
      }
      else if (bVar15 < bVar19) {
LAB_0c59fbd4:
        iVar8 = piVar5[4];
        iVar6 = piVar5[5];
        piVar5[4] = piVar5[6];
        piVar5[5] = piVar5[7];
        piVar5[6] = iVar8;
        *(short *)(piVar5 + 7) = (short)iVar6;
        *(byte *)((int)piVar5 + 0x1e) = bVar19;
        if (bVar20 == bVar15) {
          if (piVar5[4] < *unaff_r8) goto LAB_0c59fc08;
        }
        else if (bVar15 < bVar20) {
LAB_0c59fc08:
          iVar8 = piVar5[4];
          iVar6 = piVar5[3];
          piVar5[4] = *unaff_r8;
          *unaff_r8 = iVar8;
          piVar5[3] = piVar5[5];
          *(short *)(piVar5 + 5) = (short)iVar6;
          *(byte *)((int)piVar5 + 0x16) = bVar20;
        }
      }
      piVar5 = (int *)(*(int *)(unaff_r7 + 0xc) + 0x20);
      if (*(int **)(unaff_r7 + 0x10) != piVar5) {
        iVar6 = 0;
        do {
          bVar19 = *(byte *)((int)piVar11 + 0xe);
          if (bVar19 == *(byte *)((int)piVar11 + 6)) {
            if (piVar11[2] < *piVar11) goto LAB_0c59fc74;
          }
          else if (bVar19 < *(byte *)((int)piVar11 + 6)) {
LAB_0c59fc74:
            *(uint *)(unaff_r7 + 4) = (uint)*(ushort *)(piVar11 + 3);
            *(int *)(unaff_r7 + 8) = iVar6;
            iVar8 = piVar11[2];
            piVar14 = piVar11;
            piVar4 = piVar5;
            do {
              while( true ) {
                piVar22 = piVar14;
                iVar6 = piVar22[1];
                *piVar4 = *piVar22;
                piVar4[1] = iVar6;
                if (unaff_r8 == piVar22) goto LAB_0c59fdca;
                piVar14 = piVar22 + -2;
                piVar4 = piVar22;
                if (bVar19 == *(byte *)((int)piVar22 + -2)) break;
                if (*(byte *)((int)piVar22 + -2) <= bVar19) goto LAB_0c59fdca;
              }
            } while (iVar8 < piVar22[-2]);
LAB_0c59fdca:
            uVar12 = *(undefined4 *)(unaff_r7 + 4);
            iVar6 = *(int *)(unaff_r7 + 8) + 1;
            *piVar22 = iVar8;
            *(short *)(piVar22 + 1) = (short)uVar12;
            *(byte *)((int)piVar22 + 6) = bVar19;
            if (iVar6 == 8) goto code_r0x0c59fde6;
          }
          piVar5 = piVar5 + 2;
          piVar11 = piVar11 + 2;
          if (*(int **)(unaff_r7 + 0x10) == piVar5) goto joined_r0x0c59f678;
        } while( true );
      }
      goto FUN_0c59eeb4;
    }
    iVar6 = piVar5[5];
    iVar8 = piVar5[4];
    piVar5[4] = piVar5[6];
    piVar5[5] = piVar5[7];
    *(short *)(piVar5 + 7) = (short)iVar6;
    bVar20 = *(byte *)((int)piVar5 + 0xe);
    piVar5[6] = iVar8;
    *(byte *)((int)piVar5 + 0x1e) = bVar15;
    if (bVar19 == bVar20) {
      if (*unaff_r8 <= piVar5[4]) goto FUN_0c59eeb4;
    }
    else if (bVar20 <= bVar19) goto FUN_0c59eeb4;
    iVar8 = *unaff_r8;
    iVar6 = piVar5[3];
    *unaff_r8 = piVar5[4];
    piVar5[3] = piVar5[5];
    piVar5[4] = iVar8;
    *(short *)(piVar5 + 5) = (short)iVar6;
    *(byte *)((int)piVar5 + 0x16) = bVar20;
FUN_0c59eeb4:
  } while( true );
LAB_0c59e338:
  bVar19 = *(byte *)((int)param_3 + 0xe);
  piVar5 = param_3 + 2;
  if (bVar19 == *(byte *)((int)param_3 + 6)) {
    if (param_3[2] < *param_3) goto LAB_0c59e526;
  }
  else if (bVar19 < *(byte *)((int)param_3 + 6)) {
LAB_0c59e526:
    iVar8 = param_3[2];
    iVar6 = param_3[3];
    do {
      while( true ) {
        piVar14 = param_3;
        piVar14[2] = *piVar14;
        piVar14[3] = piVar14[1];
        if (*(int **)(unaff_r7 + 0x14) == piVar14) goto LAB_0c59e54e;
        param_3 = piVar14 + -2;
        if (bVar19 == *(byte *)((int)piVar14 + -2)) break;
        if (*(byte *)((int)piVar14 + -2) <= bVar19) goto LAB_0c59e54e;
      }
    } while (iVar8 < piVar14[-2]);
LAB_0c59e54e:
    *piVar14 = iVar8;
    *(short *)(piVar14 + 1) = (short)iVar6;
    *(byte *)((int)piVar14 + 6) = bVar19;
  }
  param_3 = piVar5;
  if (piVar11 + -2 == piVar5) {
    return;
  }
  goto LAB_0c59e338;
LAB_0c59e370:
  bVar19 = *(byte *)((int)piVar5 + 0xe);
  piVar14 = piVar5 + 2;
  if (bVar19 == *(byte *)((int)piVar5 + 6)) {
    if (piVar5[2] < *piVar5) goto LAB_0c59e674;
  }
  else if (bVar19 < *(byte *)((int)piVar5 + 6)) {
LAB_0c59e674:
    iVar8 = piVar5[2];
    iVar6 = piVar5[3];
    do {
      while( true ) {
        piVar4 = piVar5;
        piVar4[2] = *piVar4;
        piVar4[3] = piVar4[1];
        piVar5 = piVar4 + -2;
        if (bVar19 == *(byte *)((int)piVar4 + -2)) break;
        if (*(byte *)((int)piVar4 + -2) <= bVar19) goto LAB_0c59e698;
      }
    } while (iVar8 < piVar4[-2]);
LAB_0c59e698:
    *piVar4 = iVar8;
    *(short *)(piVar4 + 1) = (short)iVar6;
    *(byte *)((int)piVar4 + 6) = bVar19;
  }
  piVar5 = piVar14;
  if (piVar11 + -2 == piVar14) {
    return;
  }
  goto LAB_0c59e370;
LAB_0c59e3c0:
  do {
    if (iVar13 >> 3 <= *(int *)(unaff_r7 + 0x10)) {
      iVar16 = (iVar13 >> 3) * 2;
      iVar6 = iVar16 + 1;
      iVar16 = iVar16 + 2;
      piVar11 = (int *)(*(int *)(unaff_r7 + 0x14) + iVar6 * 8);
      bVar19 = *(byte *)((int)piVar11 + 6);
      if (iVar16 < iVar8) {
        bVar20 = *(byte *)((int)piVar11 + 0xe);
        if (bVar20 == bVar19) {
          if (*piVar11 < piVar11[2]) goto LAB_0c59e3f8;
        }
        else if (bVar19 < bVar20) {
LAB_0c59e3f8:
          piVar11 = piVar11 + 2;
          iVar6 = iVar16;
          bVar19 = bVar20;
        }
      }
      bVar20 = *(byte *)((int)param_3 + 6);
      if (bVar20 == bVar19) {
        if (*param_3 <= *piVar11) goto LAB_0c59e412;
      }
      else if (bVar20 <= bVar19) {
LAB_0c59e412:
        iVar17 = *param_3;
        iVar16 = param_3[1];
        piVar5 = param_3;
LAB_0c59e41a:
        do {
          piVar14 = piVar11;
          iVar7 = piVar14[1];
          *piVar5 = *piVar14;
          piVar5[1] = iVar7;
          if (*(int *)(unaff_r7 + 0x10) < iVar6) break;
          iVar7 = iVar6 * 2 + 2;
          iVar6 = iVar6 * 2 + 1;
          piVar11 = (int *)(*(int *)(unaff_r7 + 0x14) + iVar6 * 8);
          bVar19 = *(byte *)((int)piVar11 + 6);
          *(int *)(unaff_r7 + 0xc) = iVar7;
          if (iVar7 < iVar8) {
            bVar15 = *(byte *)((int)piVar11 + 0xe);
            if (bVar15 == bVar19) {
              if (*piVar11 < piVar11[2]) goto LAB_0c59e44e;
            }
            else if (bVar19 < bVar15) {
LAB_0c59e44e:
              iVar6 = *(int *)(unaff_r7 + 0xc);
              piVar11 = piVar11 + 2;
              bVar19 = bVar15;
            }
          }
          piVar5 = piVar14;
          if (bVar20 == bVar19) {
            if (*piVar11 < iVar17) break;
            goto LAB_0c59e41a;
          }
        } while (bVar20 <= bVar19);
        *piVar14 = iVar17;
        *(short *)(piVar14 + 1) = (short)iVar16;
        *(byte *)((int)piVar14 + 6) = bVar20;
      }
    }
    piVar11 = *(int **)(unaff_r7 + 0x14);
    iVar13 = iVar13 + -8;
    bVar23 = piVar11 != param_3;
    param_3 = param_3 + -2;
  } while (bVar23);
  iVar6 = *(int *)(unaff_r7 + 8);
  piVar5 = *(int **)(unaff_r7 + 4);
  do {
    iVar13 = 0;
    iVar16 = *piVar11;
    iVar8 = piVar11[1];
    uVar3 = *(undefined1 *)((int)piVar11 + 6);
    *(int *)(unaff_r7 + 0x14) = iVar6 + 2;
    piVar14 = piVar11;
    do {
      iVar17 = iVar13 * 2 + 2;
      piVar4 = piVar14 + (iVar13 + 1) * 2;
      iVar13 = iVar13 * 2 + 1;
      if (iVar17 < *(int *)(unaff_r7 + 0x14)) {
        if (*(byte *)((int)piVar4 + 6) == *(byte *)((int)piVar4 + 0xe)) {
          if (*piVar4 < piVar4[2]) goto LAB_0c59e5a0;
        }
        else if (*(byte *)((int)piVar4 + 6) < *(byte *)((int)piVar4 + 0xe)) {
LAB_0c59e5a0:
          piVar4 = piVar4 + 2;
          iVar13 = iVar17;
        }
      }
      iVar17 = piVar4[1];
      *piVar14 = *piVar4;
      piVar14[1] = iVar17;
      piVar14 = piVar4;
    } while (iVar13 <= iVar6 >> 1);
    piVar14 = piVar5 + -2;
    if (piVar4 == piVar14) {
      piVar5[-2] = iVar16;
      *(short *)(piVar5 + -1) = (short)iVar8;
      *(undefined1 *)((int)piVar5 + -2) = uVar3;
    }
    else {
      iVar13 = piVar5[-1];
      iVar17 = (int)piVar4 + (8 - (int)piVar11);
      *piVar4 = *piVar14;
      piVar4[1] = iVar13;
      piVar5[-2] = iVar16;
      *(short *)(piVar5 + -1) = (short)iVar8;
      *(undefined1 *)((int)piVar5 + -2) = uVar3;
      if (8 < iVar17) {
        iVar8 = (iVar17 >> 3) + -2 >> 1;
        bVar19 = *(byte *)((int)(piVar11 + iVar8 * 2) + 6);
        bVar20 = *(byte *)((int)piVar4 + 6);
        if (bVar19 == bVar20) {
          if (piVar11[iVar8 * 2] < *piVar4) goto LAB_0c59e600;
        }
        else if (bVar19 < bVar20) {
LAB_0c59e600:
          iVar16 = *piVar4;
          iVar13 = piVar4[1];
          piVar5 = piVar11 + iVar8 * 2;
          do {
            while( true ) {
              piVar22 = piVar5;
              iVar17 = piVar22[1];
              *piVar4 = *piVar22;
              piVar4[1] = iVar17;
              if (iVar8 == 0) goto LAB_0c59ffce;
              iVar8 = (iVar8 + -1) / 2;
              piVar5 = piVar11 + iVar8 * 2;
              piVar4 = piVar22;
              if (bVar20 == *(byte *)((int)piVar5 + 6)) break;
              if (bVar20 <= *(byte *)((int)piVar5 + 6)) goto LAB_0c59ffce;
            }
          } while (piVar11[iVar8 * 2] < iVar16);
LAB_0c59ffce:
          *piVar22 = iVar16;
          *(short *)(piVar22 + 1) = (short)iVar13;
          *(byte *)((int)piVar22 + 6) = bVar20;
        }
      }
    }
    bVar23 = iVar6 == 0;
    iVar6 = iVar6 + -1;
    piVar5 = piVar14;
    if (bVar23) {
FUN_0c59db9e:
      return;
    }
  } while( true );
code_r0x0c59fde6:
  piVar11 = *(int **)(unaff_r7 + 0x10);
  if (piVar11 == piVar5 + 2) goto FUN_0c59eeb4;
  if (unaff_r10 == 0) {
LAB_0c59ed02:
    FUN_0c59db44(param_3,*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),unaff_r11)
    ;
    unaff_r11 = 0;
    piVar11 = *(int **)(unaff_r7 + 0x10);
  }
  goto LAB_0c59db58;
}


