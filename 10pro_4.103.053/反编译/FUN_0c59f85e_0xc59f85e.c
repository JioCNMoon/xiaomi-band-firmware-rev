// FUN_0c59f85e @ 0xc59f85e  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c59f85e(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  byte bVar15;
  byte bVar16;
  int unaff_r7;
  int iVar17;
  int *unaff_r8;
  int *piVar18;
  uint unaff_r10;
  int unaff_r11;
  byte bVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  bool bVar23;
  
code_r0x0c59f85e:
  bVar19 = *(byte *)((int)unaff_r8 + 0xe);
  bVar15 = *(byte *)((int)unaff_r8 + 6);
  if (bVar19 == bVar15) {
    bVar23 = unaff_r8[2] < *unaff_r8;
  }
  else if (bVar19 < bVar15) {
    bVar23 = true;
  }
  else {
    bVar23 = false;
  }
  bVar16 = *(byte *)((int)unaff_r8 + 0x16);
  if (bVar23) {
    if (bVar19 == bVar16) {
      bVar23 = unaff_r8[4] < unaff_r8[2];
    }
    else if (bVar16 < bVar19) {
      bVar23 = true;
    }
    else {
      bVar23 = false;
    }
    iVar9 = *unaff_r8;
    iVar7 = unaff_r8[1];
    if (bVar23) {
      *unaff_r8 = unaff_r8[4];
      unaff_r8[1] = unaff_r8[5];
LAB_0c59fcea:
      unaff_r8[4] = iVar9;
      *(short *)(unaff_r8 + 5) = (short)iVar7;
      *(byte *)((int)unaff_r8 + 0x16) = bVar15;
      bVar16 = bVar15;
    }
    else {
      iVar14 = unaff_r8[2];
      unaff_r8[2] = iVar9;
      *unaff_r8 = iVar14;
      unaff_r8[1] = unaff_r8[3];
      *(short *)(unaff_r8 + 3) = (short)iVar7;
      *(byte *)((int)unaff_r8 + 0xe) = bVar15;
      if (bVar15 == bVar16) {
        if (unaff_r8[4] < iVar9) goto LAB_0c59fce2;
      }
      else if (bVar16 < bVar15) {
LAB_0c59fce2:
        unaff_r8[2] = unaff_r8[4];
        unaff_r8[3] = unaff_r8[5];
        goto LAB_0c59fcea;
      }
    }
  }
  else if (bVar19 == bVar16) {
    if (unaff_r8[4] < unaff_r8[2]) goto LAB_0c59fd3e;
  }
  else if (bVar16 < bVar19) {
LAB_0c59fd3e:
    iVar9 = unaff_r8[2];
    iVar7 = unaff_r8[3];
    unaff_r8[2] = unaff_r8[4];
    unaff_r8[3] = unaff_r8[5];
    unaff_r8[4] = iVar9;
    *(short *)(unaff_r8 + 5) = (short)iVar7;
    *(byte *)((int)unaff_r8 + 0x16) = bVar19;
    if (bVar15 == bVar16) {
      bVar16 = bVar19;
      if (unaff_r8[2] < *unaff_r8) goto LAB_0c59fd6e;
    }
    else {
      bVar23 = bVar16 < bVar15;
      bVar16 = bVar19;
      if (bVar23) {
LAB_0c59fd6e:
        iVar9 = *unaff_r8;
        iVar7 = unaff_r8[1];
        *unaff_r8 = unaff_r8[2];
        unaff_r8[1] = unaff_r8[3];
        unaff_r8[2] = iVar9;
        *(short *)(unaff_r8 + 3) = (short)iVar7;
        *(byte *)((int)unaff_r8 + 0xe) = bVar15;
        bVar16 = bVar19;
      }
    }
  }
  bVar19 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
  if (bVar16 == bVar19) {
    if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < unaff_r8[4]) goto LAB_0c59f8a6;
  }
  else if (bVar19 < bVar16) {
LAB_0c59f8a6:
    iVar14 = *(int *)(unaff_r7 + 0x10);
    piVar12 = unaff_r8 + 4;
    iVar9 = *(int *)(iVar14 + -4);
    iVar20 = unaff_r8[4];
    iVar7 = unaff_r8[5];
    *piVar12 = *(int *)(iVar14 + -8);
    unaff_r8[5] = iVar9;
    *(int *)(iVar14 + -8) = iVar20;
    *(short *)(iVar14 + -4) = (short)iVar7;
    *(byte *)(iVar14 + -2) = bVar16;
    bVar19 = *(byte *)((int)unaff_r8 + 0x16);
    bVar15 = *(byte *)((int)unaff_r8 + 0xe);
    bVar23 = bVar15 <= bVar19;
    if (bVar19 != bVar15) goto LAB_0c59ee5e;
    goto LAB_0c59f8d6;
  }
FUN_0c59eeb4:
joined_r0x0c59eeb8:
  if (unaff_r10 != 0) {
    return;
  }
  do {
    piVar12 = *(int **)(unaff_r7 + 0xc);
    *(int **)(unaff_r7 + 0x10) = piVar12;
    unaff_r8 = param_3;
LAB_0c59db58:
    param_3 = unaff_r8;
    iVar7 = (int)piVar12 - (int)param_3;
    iVar9 = iVar7 >> 3;
    switch(iVar9) {
    case 0:
    case 1:
      return;
    case 2:
      iVar7 = *(int *)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      bVar19 = *(byte *)((int)param_3 + 6);
      if (*(byte *)(iVar7 + -2) == bVar19) {
        bVar23 = *(int *)(iVar7 + -8) < **(int **)(unaff_r7 + 0x14);
      }
      else if (*(byte *)(iVar7 + -2) < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      uVar13 = *(undefined4 *)(iVar7 + -4);
      puVar11 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar10 = *puVar11;
      uVar4 = *(undefined2 *)(puVar11 + 1);
      *puVar11 = *(undefined4 *)(iVar7 + -8);
      puVar11[1] = uVar13;
      *(undefined4 *)(iVar7 + -8) = uVar10;
      *(undefined2 *)(iVar7 + -4) = uVar4;
      *(byte *)(iVar7 + -2) = bVar19;
      return;
    case 3:
      bVar19 = *(byte *)((int)param_3 + 0xe);
      bVar15 = *(byte *)((int)param_3 + 6);
      iVar7 = *(int *)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      if (bVar19 == bVar15) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar19 < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar16 = *(byte *)(iVar7 + -2);
      if (!bVar23) {
        if (bVar19 == bVar16) {
          bVar23 = *(int *)(iVar7 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
        }
        else if (bVar16 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        if (!bVar23) {
          return;
        }
        iVar14 = *(int *)(iVar7 + -4);
        piVar12 = *(int **)(unaff_r7 + 0x14);
        iVar20 = piVar12[2];
        iVar9 = piVar12[3];
        piVar12[2] = *(int *)(iVar7 + -8);
        piVar12[3] = iVar14;
        *(int *)(iVar7 + -8) = iVar20;
        *(short *)(iVar7 + -4) = (short)iVar9;
        *(byte *)(iVar7 + -2) = bVar19;
        bVar19 = *(byte *)((int)piVar12 + 6);
        if (*(byte *)((int)piVar12 + 0xe) == bVar19) {
          bVar23 = piVar12[2] < *piVar12;
        }
        else if (*(byte *)((int)piVar12 + 0xe) < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        if (!bVar23) {
          return;
        }
        iVar9 = piVar12[2];
        iVar14 = piVar12[3];
        piVar12 = *(int **)(unaff_r7 + 0x14);
        iVar7 = piVar12[1];
        piVar12[2] = *piVar12;
        *piVar12 = iVar9;
        piVar12[1] = iVar14;
        *(short *)(piVar12 + 3) = (short)iVar7;
        *(byte *)((int)piVar12 + 0xe) = bVar19;
        return;
      }
      if (bVar19 == bVar16) {
        if (*(int *)(iVar7 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8)) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
      }
      else {
        bVar23 = bVar16 < bVar19;
      }
      piVar12 = *(int **)(unaff_r7 + 0x14);
      iVar9 = *piVar12;
      uVar4 = (undefined2)piVar12[1];
      if (bVar23) {
        iVar14 = *(int *)(iVar7 + -4);
        *piVar12 = *(int *)(iVar7 + -8);
        piVar12[1] = iVar14;
        *(int *)(iVar7 + -8) = iVar9;
        *(undefined2 *)(iVar7 + -4) = uVar4;
        *(byte *)(iVar7 + -2) = bVar15;
        return;
      }
      *piVar12 = piVar12[2];
      piVar12[1] = piVar12[3];
      piVar12[2] = iVar9;
      *(undefined2 *)(piVar12 + 3) = uVar4;
      *(byte *)((int)piVar12 + 0xe) = bVar15;
      if (bVar15 == *(byte *)(iVar7 + -2)) {
        bVar23 = *(int *)(iVar7 + -8) < iVar9;
      }
      else if (*(byte *)(iVar7 + -2) < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      iVar14 = *(int *)(iVar7 + -4);
      piVar12[2] = *(int *)(iVar7 + -8);
      piVar12[3] = iVar14;
      *(int *)(iVar7 + -8) = iVar9;
      *(undefined2 *)(iVar7 + -4) = uVar4;
      *(byte *)(iVar7 + -2) = bVar15;
      return;
    case 4:
      bVar19 = *(byte *)((int)param_3 + 0xe);
      bVar15 = *(byte *)((int)param_3 + 6);
      iVar7 = *(int *)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      if (bVar19 == bVar15) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar19 < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar16 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x16);
      if (bVar23) {
        if (bVar19 == bVar16) {
          if (*(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8))
          {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
        }
        else {
          bVar23 = bVar16 < bVar19;
        }
        piVar12 = *(int **)(unaff_r7 + 0x14);
        iVar14 = *piVar12;
        iVar9 = piVar12[1];
        if (bVar23) {
          *piVar12 = piVar12[4];
          piVar12[1] = piVar12[5];
        }
        else {
          iVar20 = piVar12[2];
          piVar12[2] = iVar14;
          *piVar12 = iVar20;
          piVar12[1] = piVar12[3];
          *(short *)(piVar12 + 3) = (short)iVar9;
          *(byte *)((int)piVar12 + 0xe) = bVar15;
          if (bVar15 == bVar16) {
            bVar23 = piVar12[4] < iVar14;
          }
          else if (bVar16 < bVar15) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          if (!bVar23) goto LAB_0c59ddd4;
          iVar20 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14);
          piVar12[2] = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
          piVar12[3] = iVar20;
        }
        iVar20 = *(int *)(unaff_r7 + 0x14);
        *(int *)(iVar20 + 0x10) = iVar14;
        *(short *)(iVar20 + 0x14) = (short)iVar9;
        *(byte *)(iVar20 + 0x16) = bVar15;
        bVar16 = bVar15;
      }
      else {
        if (bVar19 == bVar16) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) <
                   *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
        }
        else if (bVar16 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        if (bVar23) {
          iVar9 = *(int *)(unaff_r7 + 0x14);
          iVar14 = *(int *)(iVar9 + 8);
          uVar4 = *(undefined2 *)(iVar9 + 0xc);
          piVar12 = *(int **)(unaff_r7 + 0x14);
          *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 0x10);
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar9 + 0x14);
          piVar12[4] = iVar14;
          *(undefined2 *)(piVar12 + 5) = uVar4;
          *(byte *)((int)piVar12 + 0x16) = bVar19;
          if (bVar15 == bVar16) {
            bVar23 = piVar12[2] < *piVar12;
          }
          else if (bVar16 < bVar15) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          bVar16 = bVar19;
          if (bVar23) {
            uVar13 = *(undefined4 *)(iVar9 + 8);
            uVar10 = *(undefined4 *)(iVar9 + 0xc);
            puVar11 = *(undefined4 **)(unaff_r7 + 0x14);
            *(byte *)((int)puVar11 + 0xe) = bVar15;
            puVar11[2] = *puVar11;
            uVar4 = *(undefined2 *)(puVar11 + 1);
            *puVar11 = uVar13;
            puVar11[1] = uVar10;
            *(undefined2 *)(puVar11 + 3) = uVar4;
          }
        }
      }
LAB_0c59ddd4:
      if (*(byte *)(iVar7 + -2) == bVar16) {
        bVar23 = *(int *)(iVar7 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
      }
      else if (*(byte *)(iVar7 + -2) < bVar16) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      uVar13 = *(undefined4 *)(iVar7 + -4);
      iVar9 = *(int *)(unaff_r7 + 0x14);
      uVar10 = *(undefined4 *)(iVar9 + 0x10);
      uVar4 = *(undefined2 *)(iVar9 + 0x14);
      *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar7 + -8);
      *(undefined4 *)(iVar9 + 0x14) = uVar13;
      *(byte *)(iVar7 + -2) = bVar16;
      iVar14 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar7 + -8) = uVar10;
      *(undefined2 *)(iVar7 + -4) = uVar4;
      bVar19 = *(byte *)(iVar14 + 0x16);
      bVar15 = *(byte *)(iVar14 + 0xe);
      if (bVar19 == bVar15) {
        bVar23 = *(int *)(iVar14 + 0x10) < *(int *)(iVar14 + 8);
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
      iVar7 = *(int *)(unaff_r7 + 0x14);
      uVar4 = *(undefined2 *)(iVar7 + 0xc);
      iVar14 = *(int *)(iVar7 + 8);
      uVar13 = *(undefined4 *)(iVar9 + 0x14);
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar9 + 0x10);
      *(undefined4 *)(iVar7 + 0xc) = uVar13;
      piVar12 = *(int **)(unaff_r7 + 0x14);
      bVar16 = *(byte *)((int)piVar12 + 6);
      *(undefined2 *)(piVar12 + 5) = uVar4;
      piVar12[4] = iVar14;
      *(byte *)((int)piVar12 + 0x16) = bVar15;
      if (bVar19 == bVar16) {
        bVar23 = piVar12[2] < *piVar12;
      }
      else if (bVar19 < bVar16) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      uVar13 = *(undefined4 *)(iVar7 + 8);
      uVar10 = *(undefined4 *)(iVar7 + 0xc);
      puVar11 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar4 = *(undefined2 *)(puVar11 + 1);
      puVar11[2] = *puVar11;
      *puVar11 = uVar13;
      puVar11[1] = uVar10;
      *(undefined2 *)(puVar11 + 3) = uVar4;
      *(byte *)((int)puVar11 + 0xe) = bVar16;
      return;
    case 5:
      bVar19 = *(byte *)((int)param_3 + 0xe);
      bVar15 = *(byte *)((int)param_3 + 6);
      iVar7 = *(int *)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      if (bVar19 == bVar15) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar19 < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar16 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x16);
      if (bVar23) {
        if (bVar19 == bVar16) {
          if (*(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8))
          {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
        }
        else {
          bVar23 = bVar16 < bVar19;
        }
        piVar12 = *(int **)(unaff_r7 + 0x14);
        iVar14 = *piVar12;
        iVar9 = piVar12[1];
        if (bVar23) {
          *piVar12 = piVar12[4];
          piVar12[1] = piVar12[5];
        }
        else {
          iVar20 = piVar12[2];
          piVar12[2] = iVar14;
          *piVar12 = iVar20;
          piVar12[1] = piVar12[3];
          *(short *)(piVar12 + 3) = (short)iVar9;
          *(byte *)((int)piVar12 + 0xe) = bVar15;
          if (bVar15 == bVar16) {
            bVar23 = piVar12[4] < iVar14;
          }
          else if (bVar16 < bVar15) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          if (!bVar23) goto LAB_0c59ded0;
          iVar20 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14);
          piVar12[2] = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
          piVar12[3] = iVar20;
        }
        iVar20 = *(int *)(unaff_r7 + 0x14);
        *(int *)(iVar20 + 0x10) = iVar14;
        *(short *)(iVar20 + 0x14) = (short)iVar9;
        *(byte *)(iVar20 + 0x16) = bVar15;
        bVar16 = bVar15;
      }
      else {
        if (bVar19 == bVar16) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) <
                   *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
        }
        else if (bVar16 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        if (bVar23) {
          iVar9 = *(int *)(unaff_r7 + 0x14);
          iVar14 = *(int *)(iVar9 + 8);
          uVar4 = *(undefined2 *)(iVar9 + 0xc);
          piVar12 = *(int **)(unaff_r7 + 0x14);
          *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 0x10);
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar9 + 0x14);
          piVar12[4] = iVar14;
          *(undefined2 *)(piVar12 + 5) = uVar4;
          *(byte *)((int)piVar12 + 0x16) = bVar19;
          if (bVar15 == bVar16) {
            bVar23 = piVar12[2] < *piVar12;
          }
          else if (bVar16 < bVar15) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          bVar16 = bVar19;
          if (bVar23) {
            uVar13 = *(undefined4 *)(iVar9 + 0xc);
            puVar11 = *(undefined4 **)(unaff_r7 + 0x14);
            uVar10 = *puVar11;
            uVar4 = *(undefined2 *)(puVar11 + 1);
            *puVar11 = *(undefined4 *)(iVar9 + 8);
            puVar11[1] = uVar13;
            puVar11[2] = uVar10;
            *(undefined2 *)(puVar11 + 3) = uVar4;
            *(byte *)((int)puVar11 + 0xe) = bVar15;
          }
        }
      }
LAB_0c59ded0:
      bVar19 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x1e);
      if (bVar19 == bVar16) {
        bVar23 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x18) <
                 *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
      }
      else if (bVar19 < bVar16) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = bVar19;
      if (bVar23) {
        iVar9 = *(int *)(unaff_r7 + 0x14);
        uVar4 = *(undefined2 *)(iVar9 + 0x14);
        uVar13 = *(undefined4 *)(iVar9 + 0x10);
        *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar9 + 0x18);
        *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar9 + 0x1c);
        iVar14 = *(int *)(unaff_r7 + 0x14);
        *(undefined2 *)(iVar14 + 0x1c) = uVar4;
        bVar2 = *(byte *)(iVar14 + 0xe);
        *(undefined4 *)(iVar14 + 0x18) = uVar13;
        *(byte *)(iVar14 + 0x1e) = bVar16;
        if (bVar19 == bVar2) {
          bVar23 = *(int *)(iVar14 + 0x10) < *(int *)(iVar14 + 8);
        }
        else if (bVar19 < bVar2) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        bVar15 = bVar16;
        if (bVar23) {
          iVar14 = *(int *)(unaff_r7 + 0x14);
          uVar13 = *(undefined4 *)(iVar9 + 0x14);
          iVar20 = *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
          uVar4 = *(undefined2 *)(*(int *)(unaff_r7 + 0x14) + 0xc);
          *(undefined4 *)(iVar14 + 8) = *(undefined4 *)(iVar9 + 0x10);
          *(undefined4 *)(iVar14 + 0xc) = uVar13;
          piVar12 = *(int **)(unaff_r7 + 0x14);
          *(undefined2 *)(piVar12 + 5) = uVar4;
          bVar16 = *(byte *)((int)piVar12 + 6);
          piVar12[4] = iVar20;
          *(byte *)((int)piVar12 + 0x16) = bVar2;
          if (bVar19 == bVar16) {
            bVar23 = piVar12[2] < *piVar12;
          }
          else if (bVar19 < bVar16) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          if (bVar23) {
            uVar13 = *(undefined4 *)(iVar14 + 0xc);
            puVar11 = *(undefined4 **)(unaff_r7 + 0x14);
            uVar10 = *puVar11;
            uVar4 = *(undefined2 *)(puVar11 + 1);
            *puVar11 = *(undefined4 *)(iVar14 + 8);
            puVar11[1] = uVar13;
            puVar11[2] = uVar10;
            *(undefined2 *)(puVar11 + 3) = uVar4;
            *(byte *)((int)puVar11 + 0xe) = bVar16;
          }
        }
      }
      if (*(byte *)(iVar7 + -2) == bVar15) {
        bVar23 = *(int *)(iVar7 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 0x18);
      }
      else if (*(byte *)(iVar7 + -2) < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      uVar13 = *(undefined4 *)(iVar7 + -4);
      iVar9 = *(int *)(unaff_r7 + 0x14);
      uVar10 = *(undefined4 *)(iVar9 + 0x18);
      uVar4 = *(undefined2 *)(iVar9 + 0x1c);
      *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(iVar7 + -8);
      *(undefined4 *)(iVar9 + 0x1c) = uVar13;
      *(undefined2 *)(iVar7 + -4) = uVar4;
      iVar14 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar7 + -8) = uVar10;
      *(byte *)(iVar7 + -2) = bVar15;
      bVar19 = *(byte *)(iVar14 + 0x1e);
      bVar15 = *(byte *)(iVar14 + 0x16);
      if (bVar19 == bVar15) {
        bVar23 = *(int *)(iVar14 + 0x18) < *(int *)(iVar14 + 0x10);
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
      iVar7 = *(int *)(unaff_r7 + 0x14);
      uVar4 = *(undefined2 *)(iVar7 + 0x14);
      uVar10 = *(undefined4 *)(iVar7 + 0x10);
      uVar13 = *(undefined4 *)(iVar9 + 0x1c);
      *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar9 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = uVar13;
      iVar9 = *(int *)(unaff_r7 + 0x14);
      bVar16 = *(byte *)(iVar9 + 0xe);
      *(undefined2 *)(iVar9 + 0x1c) = uVar4;
      *(undefined4 *)(iVar9 + 0x18) = uVar10;
      *(byte *)(iVar9 + 0x1e) = bVar15;
      if (bVar19 == bVar16) {
        bVar23 = *(int *)(iVar9 + 0x10) < *(int *)(iVar9 + 8);
      }
      else if (bVar19 < bVar16) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      iVar9 = *(int *)(unaff_r7 + 0x14);
      iVar14 = *(int *)(iVar9 + 8);
      uVar4 = *(undefined2 *)(iVar9 + 0xc);
      uVar13 = *(undefined4 *)(iVar7 + 0x14);
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar7 + 0x10);
      *(undefined4 *)(iVar9 + 0xc) = uVar13;
      piVar12 = *(int **)(unaff_r7 + 0x14);
      piVar12[4] = iVar14;
      bVar15 = *(byte *)((int)piVar12 + 6);
      *(undefined2 *)(piVar12 + 5) = uVar4;
      *(byte *)((int)piVar12 + 0x16) = bVar16;
      if (bVar19 == bVar15) {
        bVar23 = piVar12[2] < *piVar12;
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
      uVar13 = *(undefined4 *)(iVar9 + 8);
      uVar10 = *(undefined4 *)(iVar9 + 0xc);
      puVar11 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar4 = *(undefined2 *)(puVar11 + 1);
      puVar11[2] = *puVar11;
      *puVar11 = uVar13;
      puVar11[1] = uVar10;
      *(undefined2 *)(puVar11 + 3) = uVar4;
      *(byte *)((int)puVar11 + 0xe) = bVar15;
      return;
    }
    if (iVar7 < 0xb9) {
      piVar12 = *(int **)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      if (unaff_r11 == 0) {
        piVar6 = *(int **)(unaff_r7 + 0x14);
        if (piVar12 == piVar6) {
          return;
        }
        if (piVar12 == piVar6 + 2) {
          return;
        }
        goto LAB_0c59e370;
      }
      if (piVar12 == param_3) {
        return;
      }
      if (piVar12 == param_3 + 2) {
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
      *(int *)(unaff_r7 + 8) = iVar9 + -2;
      iVar7 = iVar9 + -2 >> 1;
      *(int *)(unaff_r7 + 0x10) = iVar7;
      iVar14 = iVar7 << 3;
      param_3 = param_3 + iVar7 * 2;
      goto LAB_0c59e3c0;
    }
    iVar9 = iVar7 >> 4;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
    piVar6 = param_3 + iVar9 * 2;
    bVar15 = *(byte *)((int)param_3 + 6);
    piVar21 = (int *)(uint)bVar15;
    bVar19 = *(byte *)((int)piVar6 + 6);
    piVar12 = (int *)(uint)bVar19;
    if (iVar7 < 0x401) {
      if (piVar21 == piVar12) {
        bVar23 = *param_3 < *piVar6;
      }
      else if (piVar21 < piVar12) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      piVar5 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar23) {
        if (piVar5 == piVar21) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *param_3;
        }
        else if (piVar5 < piVar21) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = *piVar6;
        uVar4 = (undefined2)piVar6[1];
        if (bVar23) {
          iVar14 = *(int *)(unaff_r7 + 0x10);
          piVar5 = *(int **)(iVar14 + -8);
          iVar9 = *(int *)(iVar14 + -4);
          *piVar6 = (int)piVar5;
          piVar6[1] = iVar9;
          *(int *)(iVar14 + -8) = iVar7;
          *(undefined2 *)(iVar14 + -4) = uVar4;
          *(byte *)(iVar14 + -2) = bVar19;
          piVar12 = (int *)(uint)*(byte *)((int)param_3 + 6);
          iVar7 = *param_3;
          uVar4 = (undefined2)param_3[1];
        }
        else {
          piVar5 = (int *)*param_3;
          iVar9 = param_3[1];
          *piVar6 = (int)piVar5;
          piVar6[1] = iVar9;
          iVar9 = *(int *)(unaff_r7 + 0x10);
          *param_3 = iVar7;
          *(undefined2 *)(param_3 + 1) = uVar4;
          *(byte *)((int)param_3 + 6) = bVar19;
          piVar6 = (int *)(uint)*(byte *)(iVar9 + -2);
          if (piVar6 == piVar12) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar7) goto LAB_0c59e6e0;
          }
          else if (piVar6 < piVar12) {
LAB_0c59e6e0:
            iVar14 = *(int *)(unaff_r7 + 0x10);
            iVar9 = *(int *)(iVar14 + -4);
            piVar5 = *(int **)(iVar14 + -8);
            *param_3 = (int)piVar5;
            param_3[1] = iVar9;
            *(int *)(iVar14 + -8) = iVar7;
            *(undefined2 *)(iVar14 + -4) = uVar4;
            *(byte *)(iVar14 + -2) = bVar19;
            piVar21 = (int *)(uint)*(byte *)((int)param_3 + 6);
            goto LAB_0c59e6f8;
          }
        }
      }
      else {
        iVar7 = *param_3;
        if (piVar5 == piVar21) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar7;
        }
        else if (piVar5 < piVar21) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        uVar4 = (undefined2)param_3[1];
        piVar12 = piVar21;
        if (bVar23) {
          iVar14 = *(int *)(unaff_r7 + 0x10);
          piVar5 = *(int **)(iVar14 + -8);
          iVar9 = *(int *)(iVar14 + -4);
          *param_3 = (int)piVar5;
          param_3[1] = iVar9;
          *(int *)(iVar14 + -8) = iVar7;
          *(undefined2 *)(iVar14 + -4) = uVar4;
          *(byte *)(iVar14 + -2) = bVar15;
          piVar21 = (int *)(uint)*(byte *)((int)param_3 + 6);
          piVar12 = (int *)(uint)*(byte *)((int)piVar6 + 6);
          if (piVar21 == piVar12) {
            piVar5 = (int *)*piVar6;
            if (*param_3 < (int)piVar5) goto LAB_0c59ff3a;
          }
          else if (piVar21 < piVar12) {
LAB_0c59ff3a:
            piVar5 = (int *)*param_3;
            iVar9 = param_3[1];
            iVar7 = *piVar6;
            uVar4 = (undefined2)piVar6[1];
            *piVar6 = (int)piVar5;
            piVar6[1] = iVar9;
            *(byte *)((int)param_3 + 6) = *(byte *)((int)piVar6 + 6);
            *param_3 = iVar7;
            *(undefined2 *)(param_3 + 1) = uVar4;
            goto joined_r0x0c59e702;
          }
LAB_0c59e6f8:
          iVar7 = *param_3;
          uVar4 = (undefined2)param_3[1];
          piVar12 = piVar21;
        }
      }
    }
    else {
      if (piVar21 == piVar12) {
        bVar23 = *piVar6 < *param_3;
      }
      else if (piVar12 < piVar21) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      piVar5 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar23) {
        if (piVar5 == piVar12) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *piVar6;
        }
        else if (piVar5 < piVar12) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = *param_3;
        uVar4 = (undefined2)param_3[1];
        if (bVar23) {
          iVar20 = *(int *)(unaff_r7 + 0x10);
          iVar14 = *(int *)(iVar20 + -4);
          *param_3 = *(int *)(iVar20 + -8);
          param_3[1] = iVar14;
          *(int *)(iVar20 + -8) = iVar7;
          *(undefined2 *)(iVar20 + -4) = uVar4;
          *(byte *)(iVar20 + -2) = bVar15;
        }
        else {
          iVar14 = piVar6[1];
          *param_3 = *piVar6;
          param_3[1] = iVar14;
          iVar14 = *(int *)(unaff_r7 + 0x10);
          *piVar6 = iVar7;
          *(undefined2 *)(piVar6 + 1) = uVar4;
          *(byte *)((int)piVar6 + 6) = bVar15;
          piVar12 = (int *)(uint)*(byte *)(iVar14 + -2);
          if (piVar12 == piVar21) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar7) goto LAB_0c59e762;
          }
          else if (piVar12 < piVar21) {
LAB_0c59e762:
            iVar20 = *(int *)(unaff_r7 + 0x10);
            iVar14 = *(int *)(iVar20 + -4);
            *piVar6 = *(int *)(iVar20 + -8);
            piVar6[1] = iVar14;
            *(int *)(iVar20 + -8) = iVar7;
            *(undefined2 *)(iVar20 + -4) = uVar4;
            *(byte *)(iVar20 + -2) = bVar15;
          }
        }
      }
      else if (piVar5 == piVar12) {
        if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *piVar6) goto LAB_0c59e7ce;
      }
      else if (piVar5 < piVar12) {
LAB_0c59e7ce:
        iVar20 = *(int *)(unaff_r7 + 0x10);
        iVar17 = *piVar6;
        iVar14 = *(int *)(iVar20 + -4);
        iVar7 = piVar6[1];
        *piVar6 = *(int *)(iVar20 + -8);
        piVar6[1] = iVar14;
        *(int *)(iVar20 + -8) = iVar17;
        *(short *)(iVar20 + -4) = (short)iVar7;
        *(byte *)(iVar20 + -2) = bVar19;
        bVar19 = *(byte *)((int)param_3 + 6);
        if (*(byte *)((int)piVar6 + 6) == bVar19) {
          if (*piVar6 < *param_3) goto LAB_0c59e7fe;
        }
        else if (*(byte *)((int)piVar6 + 6) < bVar19) {
LAB_0c59e7fe:
          iVar14 = piVar6[1];
          iVar20 = *param_3;
          iVar7 = param_3[1];
          *param_3 = *piVar6;
          param_3[1] = iVar14;
          *piVar6 = iVar20;
          *(short *)(piVar6 + 1) = (short)iVar7;
          *(byte *)((int)piVar6 + 6) = bVar19;
        }
      }
      piVar12 = param_3 + iVar9 * 2 + -2;
      bVar15 = *(byte *)((int)piVar12 + 6);
      bVar19 = *(byte *)((int)param_3 + 0xe);
      if (bVar15 == bVar19) {
        bVar23 = param_3[iVar9 * 2 + -2] < param_3[2];
      }
      else if (bVar15 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar16 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -10);
      if (bVar23) {
        if (bVar15 == bVar16) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < *piVar12;
        }
        else if (bVar16 < bVar15) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = param_3[2];
        uVar4 = (undefined2)param_3[3];
        if (bVar23) {
          iVar20 = *(int *)(unaff_r7 + 0x10);
          iVar14 = *(int *)(iVar20 + -0xc);
          param_3[2] = *(int *)(iVar20 + -0x10);
          param_3[3] = iVar14;
          *(int *)(iVar20 + -0x10) = iVar7;
          *(undefined2 *)(iVar20 + -0xc) = uVar4;
          *(byte *)(iVar20 + -10) = bVar19;
        }
        else {
          iVar14 = piVar12[1];
          param_3[2] = *piVar12;
          param_3[3] = iVar14;
          iVar14 = *(int *)(unaff_r7 + 0x10);
          *piVar12 = iVar7;
          *(undefined2 *)(piVar12 + 1) = uVar4;
          *(byte *)((int)piVar12 + 6) = bVar19;
          bVar15 = *(byte *)(iVar14 + -10);
          if (bVar19 == bVar15) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < iVar7) goto LAB_0c59e878;
          }
          else if (bVar15 < bVar19) {
LAB_0c59e878:
            iVar20 = *(int *)(unaff_r7 + 0x10);
            iVar14 = *(int *)(iVar20 + -0xc);
            *piVar12 = *(int *)(iVar20 + -0x10);
            piVar12[1] = iVar14;
            *(int *)(iVar20 + -0x10) = iVar7;
            *(undefined2 *)(iVar20 + -0xc) = uVar4;
            *(byte *)(iVar20 + -10) = bVar19;
          }
        }
      }
      else if (bVar15 == bVar16) {
        if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < *piVar12) goto LAB_0c59e8ba;
      }
      else if (bVar16 < bVar15) {
LAB_0c59e8ba:
        iVar20 = *(int *)(unaff_r7 + 0x10);
        iVar17 = *piVar12;
        iVar14 = *(int *)(iVar20 + -0xc);
        iVar7 = piVar12[1];
        *piVar12 = *(int *)(iVar20 + -0x10);
        piVar12[1] = iVar14;
        *(int *)(iVar20 + -0x10) = iVar17;
        *(short *)(iVar20 + -0xc) = (short)iVar7;
        *(byte *)(iVar20 + -10) = bVar15;
        bVar19 = *(byte *)((int)param_3 + 0xe);
        if (*(byte *)((int)piVar12 + 6) == bVar19) {
          if (*piVar12 < param_3[2]) goto LAB_0c59e8ec;
        }
        else if (*(byte *)((int)piVar12 + 6) < bVar19) {
LAB_0c59e8ec:
          iVar14 = piVar12[1];
          iVar20 = param_3[2];
          iVar7 = param_3[3];
          param_3[2] = *piVar12;
          param_3[3] = iVar14;
          *piVar12 = iVar20;
          *(short *)(piVar12 + 1) = (short)iVar7;
          *(byte *)((int)piVar12 + 6) = bVar19;
        }
      }
      piVar21 = param_3 + iVar9 * 2 + 2;
      bVar19 = *(byte *)((int)piVar21 + 6);
      bVar15 = *(byte *)((int)param_3 + 0x16);
      if (bVar19 == bVar15) {
        bVar23 = param_3[iVar9 * 2 + 2] < param_3[4];
      }
      else if (bVar19 < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar16 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -0x12);
      if (bVar23) {
        if (bVar19 == bVar16) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < *piVar21;
        }
        else if (bVar16 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = param_3[4];
        uVar4 = (undefined2)param_3[5];
        if (bVar23) {
          iVar14 = *(int *)(unaff_r7 + 0x10);
          iVar9 = *(int *)(iVar14 + -0x14);
          param_3[4] = *(int *)(iVar14 + -0x18);
          param_3[5] = iVar9;
          *(int *)(iVar14 + -0x18) = iVar7;
          *(undefined2 *)(iVar14 + -0x14) = uVar4;
          *(byte *)(iVar14 + -0x12) = bVar15;
          bVar19 = *(byte *)((int)piVar21 + 6);
        }
        else {
          iVar9 = piVar21[1];
          param_3[4] = *piVar21;
          param_3[5] = iVar9;
          iVar9 = *(int *)(unaff_r7 + 0x10);
          *piVar21 = iVar7;
          *(undefined2 *)(piVar21 + 1) = uVar4;
          *(byte *)((int)piVar21 + 6) = bVar15;
          bVar16 = *(byte *)(iVar9 + -0x12);
          bVar19 = bVar15;
          if (bVar15 == bVar16) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < iVar7) goto LAB_0c59eadc;
          }
          else if (bVar16 < bVar15) {
LAB_0c59eadc:
            iVar14 = *(int *)(unaff_r7 + 0x10);
            iVar9 = *(int *)(iVar14 + -0x14);
            *piVar21 = *(int *)(iVar14 + -0x18);
            piVar21[1] = iVar9;
            *(int *)(iVar14 + -0x18) = iVar7;
            *(undefined2 *)(iVar14 + -0x14) = uVar4;
            *(byte *)(iVar14 + -0x12) = bVar15;
            bVar19 = *(byte *)((int)piVar21 + 6);
          }
        }
      }
      else if (bVar19 == bVar16) {
        if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < *piVar21) goto LAB_0c59e9ce;
      }
      else if (bVar16 < bVar19) {
LAB_0c59e9ce:
        iVar14 = *(int *)(unaff_r7 + 0x10);
        iVar20 = *piVar21;
        iVar7 = piVar21[1];
        iVar9 = *(int *)(iVar14 + -0x14);
        *piVar21 = *(int *)(iVar14 + -0x18);
        piVar21[1] = iVar9;
        *(int *)(iVar14 + -0x18) = iVar20;
        *(short *)(iVar14 + -0x14) = (short)iVar7;
        *(byte *)(iVar14 + -0x12) = bVar19;
        bVar19 = *(byte *)((int)piVar21 + 6);
        bVar15 = *(byte *)((int)param_3 + 0x16);
        if (bVar19 == bVar15) {
          if (*piVar21 < param_3[4]) goto LAB_0c59ea04;
        }
        else if (bVar19 < bVar15) {
LAB_0c59ea04:
          iVar9 = piVar21[1];
          iVar14 = param_3[4];
          iVar7 = param_3[5];
          param_3[4] = *piVar21;
          param_3[5] = iVar9;
          *piVar21 = iVar14;
          *(short *)(piVar21 + 1) = (short)iVar7;
          *(byte *)((int)piVar21 + 6) = bVar15;
          bVar19 = bVar15;
        }
      }
      bVar15 = *(byte *)((int)piVar6 + 6);
      bVar16 = *(byte *)((int)piVar12 + 6);
      if (bVar15 == bVar16) {
        if (*piVar12 <= *piVar6) goto LAB_0c59e2b4;
LAB_0c59ea7a:
        if (bVar15 == bVar19) {
          bVar23 = *piVar21 < *piVar6;
        }
        else if (bVar19 < bVar15) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = *piVar12;
        uVar4 = (undefined2)piVar12[1];
        if (bVar23) {
          iVar9 = piVar21[1];
          *piVar12 = *piVar21;
          piVar12[1] = iVar9;
          *piVar21 = iVar7;
          *(undefined2 *)(piVar21 + 1) = uVar4;
          *(byte *)((int)piVar21 + 6) = bVar16;
        }
        else {
          iVar9 = piVar6[1];
          *piVar12 = *piVar6;
          piVar12[1] = iVar9;
          *piVar6 = iVar7;
          *(undefined2 *)(piVar6 + 1) = uVar4;
          *(byte *)((int)piVar6 + 6) = bVar16;
          if (bVar16 == *(byte *)((int)piVar21 + 6)) {
            if (*piVar21 < iVar7) goto LAB_0c59eab6;
          }
          else if (*(byte *)((int)piVar21 + 6) < bVar16) {
LAB_0c59eab6:
            iVar9 = piVar21[1];
            *piVar6 = *piVar21;
            piVar6[1] = iVar9;
            *piVar21 = iVar7;
            *(undefined2 *)(piVar21 + 1) = uVar4;
            *(byte *)((int)piVar21 + 6) = bVar16;
          }
        }
      }
      else {
        if (bVar15 < bVar16) goto LAB_0c59ea7a;
LAB_0c59e2b4:
        if (bVar15 == bVar19) {
          if (*piVar21 < *piVar6) goto LAB_0c59eb3c;
        }
        else if (bVar19 < bVar15) {
LAB_0c59eb3c:
          iVar9 = piVar21[1];
          iVar14 = *piVar6;
          iVar7 = piVar6[1];
          *piVar6 = *piVar21;
          piVar6[1] = iVar9;
          *piVar21 = iVar14;
          *(short *)(piVar21 + 1) = (short)iVar7;
          *(byte *)((int)piVar21 + 6) = bVar15;
          bVar19 = *(byte *)((int)piVar12 + 6);
          if (*(byte *)((int)piVar6 + 6) == bVar19) {
            if (*piVar6 < *piVar12) goto LAB_0c59eb6c;
          }
          else if (*(byte *)((int)piVar6 + 6) < bVar19) {
LAB_0c59eb6c:
            iVar9 = piVar6[1];
            iVar14 = *piVar12;
            iVar7 = piVar12[1];
            *piVar12 = *piVar6;
            piVar12[1] = iVar9;
            *piVar6 = iVar14;
            *(short *)(piVar6 + 1) = (short)iVar7;
            *(byte *)((int)piVar6 + 6) = bVar19;
          }
        }
      }
      piVar5 = (int *)*piVar6;
      iVar9 = piVar6[1];
      iVar14 = *param_3;
      iVar7 = param_3[1];
      uVar3 = *(undefined1 *)((int)param_3 + 6);
      *param_3 = (int)piVar5;
      param_3[1] = iVar9;
      *piVar6 = iVar14;
      *(short *)(piVar6 + 1) = (short)iVar7;
      *(undefined1 *)((int)piVar6 + 6) = uVar3;
      piVar12 = (int *)(uint)*(byte *)((int)param_3 + 6);
      iVar7 = *param_3;
      uVar4 = (undefined2)param_3[1];
    }
joined_r0x0c59e702:
    uVar3 = SUB41(piVar12,0);
    unaff_r8 = param_3;
    if (unaff_r11 == 0) {
      if (piVar12 == (int *)(uint)*(byte *)((int)param_3 + -2)) {
        if (iVar7 <= param_3[-2]) goto LAB_0c59ec06;
        goto LAB_0c59e304;
      }
      if ((int *)(uint)*(byte *)((int)param_3 + -2) < piVar12) goto LAB_0c59e304;
LAB_0c59ec06:
      piVar6 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (piVar12 == piVar6) {
        bVar23 = iVar7 < *(int *)(*(int *)(unaff_r7 + 0x10) + -8);
      }
      else if (piVar12 < piVar6) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (bVar23) {
        do {
          while( true ) {
            piVar21 = unaff_r8;
            piVar6 = (int *)(uint)*(byte *)((int)piVar21 + 0xe);
            unaff_r8 = piVar21 + 2;
            if (piVar6 == piVar12) break;
            if (piVar12 <= piVar6 && piVar6 != piVar12) goto LAB_0c59fe80;
          }
        } while (piVar21[2] <= iVar7);
LAB_0c59fe80:
        piVar6 = *(int **)(unaff_r7 + 0x10);
        if (unaff_r8 < piVar6) goto LAB_0c59fe86;
      }
      else {
        do {
          while( true ) {
            piVar21 = unaff_r8;
            piVar6 = *(int **)(unaff_r7 + 0x10);
            unaff_r8 = piVar21 + 2;
            if (piVar6 <= unaff_r8) goto LAB_0c59fe44;
            if (piVar12 == (int *)(uint)*(byte *)((int)piVar21 + 0xe)) break;
            if (piVar12 < (int *)(uint)*(byte *)((int)piVar21 + 0xe)) goto LAB_0c59fe86;
          }
        } while (*unaff_r8 <= iVar7);
LAB_0c59fe86:
        piVar22 = *(int **)(unaff_r7 + 0x10);
        do {
          while( true ) {
            piVar6 = (int *)(uint)*(byte *)((int)piVar22 + -2);
            piVar22 = piVar22 + -2;
            if (piVar6 == piVar12) break;
            if (piVar6 <= piVar12) goto LAB_0c59fe98;
          }
          piVar6 = (int *)*piVar22;
        } while (iVar7 < (int)piVar6);
LAB_0c59fe98:
        if (unaff_r8 < piVar22) {
          piVar18 = (int *)(uint)*(byte *)((int)unaff_r8 + 6);
          do {
            piVar5 = (int *)*piVar22;
            piVar6 = (int *)piVar22[1];
            iVar14 = *unaff_r8;
            iVar9 = unaff_r8[1];
            *unaff_r8 = (int)piVar5;
            unaff_r8[1] = (int)piVar6;
            *piVar22 = iVar14;
            *(short *)(piVar22 + 1) = (short)iVar9;
            *(char *)((int)piVar22 + 6) = (char)piVar18;
            do {
              while( true ) {
                piVar21 = unaff_r8;
                piVar18 = (int *)(uint)*(byte *)((int)piVar21 + 0xe);
                unaff_r8 = piVar21 + 2;
                if (piVar18 == piVar12) break;
                if (piVar12 <= piVar18 && piVar18 != piVar12) goto LAB_0c59ffe6;
              }
            } while (*unaff_r8 <= iVar7);
LAB_0c59ffe6:
            do {
              pbVar1 = (byte *)((int)piVar22 + -2);
              piVar22 = piVar22 + -2;
              if ((int *)(uint)*pbVar1 == piVar12) {
                if (*piVar22 <= iVar7) break;
                goto LAB_0c59ffe6;
              }
            } while (piVar12 < (int *)(uint)*pbVar1);
          } while (unaff_r8 < piVar22);
        }
      }
LAB_0c59fe44:
      if (param_3 != piVar21) {
        piVar5 = (int *)unaff_r8[-2];
        piVar6 = (int *)unaff_r8[-1];
      }
      unaff_r11 = 0;
      if (param_3 != piVar21) {
        *param_3 = (int)piVar5;
        param_3[1] = (int)piVar6;
      }
      unaff_r8[-2] = iVar7;
      *(undefined2 *)(unaff_r8 + -1) = uVar4;
      *(undefined1 *)((int)unaff_r8 + -2) = uVar3;
      piVar12 = *(int **)(unaff_r7 + 0x10);
      goto LAB_0c59db58;
    }
LAB_0c59e304:
    do {
      while( true ) {
        piVar6 = unaff_r8;
        piVar21 = (int *)(uint)*(byte *)((int)piVar6 + 0xe);
        unaff_r8 = piVar6 + 2;
        if (piVar21 == piVar12) break;
        if (piVar12 <= piVar21) goto LAB_0c59ebba;
      }
    } while (piVar6[2] < iVar7);
LAB_0c59ebba:
    *(int **)(unaff_r7 + 0xc) = piVar6;
    piVar5 = *(int **)(unaff_r7 + 0x10);
    if (param_3 == *(int **)(unaff_r7 + 0xc)) {
      do {
        while( true ) {
          if (piVar5 <= unaff_r8) goto LAB_0c59ec4a;
          pbVar1 = (byte *)((int)piVar5 + -2);
          if (piVar12 == (int *)(uint)*pbVar1) break;
          piVar5 = piVar5 + -2;
          if ((int *)(uint)*pbVar1 < piVar12) goto LAB_0c59ebd0;
        }
        piVar5 = piVar5 + -2;
      } while (iVar7 <= *piVar5);
    }
    else {
      do {
        while( true ) {
          pbVar1 = (byte *)((int)piVar5 + -2);
          piVar5 = piVar5 + -2;
          if ((int *)(uint)*pbVar1 == piVar12) break;
          if ((int *)(uint)*pbVar1 < piVar12) goto LAB_0c59ebd0;
        }
      } while (iVar7 <= *piVar5);
    }
LAB_0c59ebd0:
    if (unaff_r8 < piVar5) {
      do {
        iVar14 = piVar5[1];
        iVar20 = *unaff_r8;
        iVar9 = unaff_r8[1];
        *unaff_r8 = *piVar5;
        unaff_r8[1] = iVar14;
        *piVar5 = iVar20;
        *(short *)(piVar5 + 1) = (short)iVar9;
        *(char *)((int)piVar5 + 6) = (char)piVar21;
        do {
          while( true ) {
            piVar6 = unaff_r8;
            piVar21 = (int *)(uint)*(byte *)((int)piVar6 + 0xe);
            unaff_r8 = piVar6 + 2;
            if (piVar21 == piVar12) break;
            if (piVar12 <= piVar21) goto LAB_0c59ecda;
          }
        } while (*unaff_r8 < iVar7);
LAB_0c59ecda:
        do {
          pbVar1 = (byte *)((int)piVar5 + -2);
          piVar5 = piVar5 + -2;
          if ((int *)(uint)*pbVar1 == piVar12) {
            if (*piVar5 < iVar7) break;
            goto LAB_0c59ecda;
          }
        } while (piVar12 <= (int *)(uint)*pbVar1);
      } while (unaff_r8 < piVar5);
      *(int **)(unaff_r7 + 0xc) = piVar6;
      if (param_3 == piVar6) {
        *piVar6 = iVar7;
        *(undefined2 *)(piVar6 + 1) = uVar4;
        *(undefined1 *)((int)piVar6 + 6) = uVar3;
      }
      else {
        iVar9 = piVar6[1];
        *param_3 = *piVar6;
        param_3[1] = iVar9;
        *piVar6 = iVar7;
        *(undefined2 *)(piVar6 + 1) = uVar4;
        *(undefined1 *)((int)piVar6 + 6) = uVar3;
      }
      goto LAB_0c59ed02;
    }
LAB_0c59ec4a:
    if (param_3 == *(int **)(unaff_r7 + 0xc)) {
      *piVar6 = iVar7;
      *(undefined2 *)(piVar6 + 1) = uVar4;
      *(undefined1 *)((int)piVar6 + 6) = uVar3;
      goto LAB_0c59ec5c;
    }
    iVar9 = piVar6[1];
    *param_3 = *piVar6;
    param_3[1] = iVar9;
    *piVar6 = iVar7;
    *(undefined2 *)(piVar6 + 1) = uVar4;
    *(undefined1 *)((int)piVar6 + 6) = uVar3;
    if (unaff_r8 < piVar5) goto LAB_0c59ed02;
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
        goto FUN_0c59f63c;
      case 3:
        goto FUN_0c59f5a6;
      case 4:
        goto code_r0x0c59f85e;
      case 5:
        goto FUN_0c59ed1e;
      default:
        goto LAB_0c59f796;
      }
    case 2:
      bVar19 = *(byte *)((int)param_3 + 6);
      if (*(byte *)((int)piVar6 + -2) == bVar19) {
        if (piVar6[-2] < *param_3) goto LAB_0c59f146;
      }
      else if (*(byte *)((int)piVar6 + -2) < bVar19) {
LAB_0c59f146:
        iVar9 = piVar6[-1];
        iVar14 = *param_3;
        iVar7 = param_3[1];
        *param_3 = piVar6[-2];
        param_3[1] = iVar9;
        piVar6[-2] = iVar14;
        *(short *)(piVar6 + -1) = (short)iVar7;
        *(byte *)((int)piVar6 + -2) = bVar19;
      }
      break;
    case 3:
      bVar19 = *(byte *)((int)param_3 + 0xe);
      bVar15 = *(byte *)((int)param_3 + 6);
      if (bVar19 == bVar15) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar19 < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar16 = *(byte *)((int)piVar6 + -2);
      if (bVar23) {
        if (bVar19 == bVar16) {
          bVar23 = piVar6[-2] < param_3[2];
        }
        else if (bVar16 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = *param_3;
        uVar4 = (undefined2)param_3[1];
        if (bVar23) {
          iVar9 = piVar6[-1];
          *param_3 = piVar6[-2];
          param_3[1] = iVar9;
          piVar6[-2] = iVar7;
          *(undefined2 *)(piVar6 + -1) = uVar4;
          *(byte *)((int)piVar6 + -2) = bVar15;
        }
        else {
          *param_3 = param_3[2];
          param_3[1] = param_3[3];
          param_3[2] = iVar7;
          *(undefined2 *)(param_3 + 3) = uVar4;
          *(byte *)((int)param_3 + 0xe) = bVar15;
          if (bVar15 == *(byte *)((int)piVar6 + -2)) {
            if (piVar6[-2] < iVar7) goto LAB_0c59f1bc;
          }
          else if (*(byte *)((int)piVar6 + -2) < bVar15) {
LAB_0c59f1bc:
            iVar9 = piVar6[-1];
            param_3[2] = piVar6[-2];
            param_3[3] = iVar9;
            piVar6[-2] = iVar7;
            *(undefined2 *)(piVar6 + -1) = uVar4;
            *(byte *)((int)piVar6 + -2) = bVar15;
          }
        }
      }
      else if (bVar19 == bVar16) {
        if (piVar6[-2] < param_3[2]) goto LAB_0c59f108;
      }
      else if (bVar16 < bVar19) {
LAB_0c59f108:
        iVar9 = piVar6[-1];
        iVar7 = param_3[3];
        iVar14 = param_3[2];
        param_3[2] = piVar6[-2];
        param_3[3] = iVar9;
        piVar6[-2] = iVar14;
        *(short *)(piVar6 + -1) = (short)iVar7;
        *(byte *)((int)piVar6 + -2) = bVar19;
        bVar16 = *(byte *)((int)param_3 + 6);
        bVar23 = bVar16 <= *(byte *)((int)param_3 + 0xe);
        if (*(byte *)((int)param_3 + 0xe) == bVar16) {
LAB_0c59f0c2:
          if (param_3[2] < *param_3) goto LAB_0c59f014;
        }
        else {
LAB_0c59f008:
          if (!bVar23) {
LAB_0c59f014:
            iVar9 = param_3[2];
            iVar7 = param_3[1];
            param_3[2] = *param_3;
            *param_3 = iVar9;
            param_3[1] = param_3[3];
            *(short *)(param_3 + 3) = (short)iVar7;
            *(byte *)((int)param_3 + 0xe) = bVar16;
          }
        }
      }
      break;
    case 4:
      bVar15 = *(byte *)((int)param_3 + 0xe);
      bVar19 = *(byte *)((int)param_3 + 6);
      if (bVar15 == bVar19) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar15 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar16 = *(byte *)((int)param_3 + 0x16);
      if (bVar23) {
        if (bVar15 == bVar16) {
          bVar23 = param_3[4] < param_3[2];
        }
        else if (bVar16 < bVar15) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar9 = *param_3;
        iVar7 = param_3[1];
        if (bVar23) {
          *param_3 = param_3[4];
          param_3[1] = param_3[5];
LAB_0c59f2ba:
          param_3[4] = iVar9;
          *(short *)(param_3 + 5) = (short)iVar7;
          *(byte *)((int)param_3 + 0x16) = bVar19;
          bVar16 = bVar19;
        }
        else {
          iVar14 = param_3[2];
          param_3[2] = iVar9;
          *param_3 = iVar14;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar7;
          *(byte *)((int)param_3 + 0xe) = bVar19;
          if (bVar19 == bVar16) {
            if (param_3[4] < iVar9) goto LAB_0c59f2b2;
          }
          else if (bVar16 < bVar19) {
LAB_0c59f2b2:
            param_3[2] = param_3[4];
            param_3[3] = param_3[5];
            goto LAB_0c59f2ba;
          }
        }
      }
      else if (bVar15 == bVar16) {
        if (param_3[4] < param_3[2]) goto LAB_0c59f46a;
      }
      else if (bVar16 < bVar15) {
LAB_0c59f46a:
        iVar9 = param_3[2];
        iVar7 = param_3[3];
        param_3[2] = param_3[4];
        param_3[3] = param_3[5];
        param_3[4] = iVar9;
        *(short *)(param_3 + 5) = (short)iVar7;
        *(byte *)((int)param_3 + 0x16) = bVar15;
        if (bVar19 == bVar16) {
          iVar7 = *param_3;
          bVar16 = bVar15;
          if (param_3[2] < iVar7) goto LAB_0c59f492;
        }
        else {
          bVar23 = bVar16 < bVar19;
          bVar16 = bVar15;
          if (bVar23) {
            iVar7 = *param_3;
LAB_0c59f492:
            iVar9 = param_3[2];
            param_3[2] = iVar7;
            iVar7 = param_3[1];
            *param_3 = iVar9;
            param_3[1] = param_3[3];
            *(byte *)((int)param_3 + 0xe) = bVar19;
            *(short *)(param_3 + 3) = (short)iVar7;
            bVar16 = bVar15;
          }
        }
      }
      if (bVar16 == *(byte *)((int)piVar6 + -2)) {
        if (piVar6[-2] < param_3[4]) goto LAB_0c59f06c;
      }
      else if (*(byte *)((int)piVar6 + -2) < bVar16) {
LAB_0c59f06c:
        iVar9 = piVar6[-1];
        iVar14 = param_3[4];
        iVar7 = param_3[5];
        param_3[4] = piVar6[-2];
        param_3[5] = iVar9;
        piVar6[-2] = iVar14;
        *(short *)(piVar6 + -1) = (short)iVar7;
        *(byte *)((int)piVar6 + -2) = bVar16;
        bVar19 = *(byte *)((int)param_3 + 0x16);
        bVar15 = *(byte *)((int)param_3 + 0xe);
        if (bVar19 == bVar15) {
          if (param_3[4] < param_3[2]) goto LAB_0c59f0a4;
        }
        else if (bVar19 < bVar15) {
LAB_0c59f0a4:
          iVar9 = param_3[2];
          iVar7 = param_3[3];
          param_3[2] = param_3[4];
          param_3[3] = param_3[5];
          param_3[4] = iVar9;
          bVar16 = *(byte *)((int)param_3 + 6);
          *(short *)(param_3 + 5) = (short)iVar7;
          bVar23 = bVar16 <= bVar19;
          *(byte *)((int)param_3 + 0x16) = bVar15;
          if (bVar19 == bVar16) goto LAB_0c59f0c2;
          goto LAB_0c59f008;
        }
      }
      break;
    case 5:
      bVar15 = *(byte *)((int)param_3 + 0xe);
      bVar19 = *(byte *)((int)param_3 + 6);
      if (bVar15 == bVar19) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar15 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar16 = *(byte *)((int)param_3 + 0x16);
      if (bVar23) {
        if (bVar15 == bVar16) {
          bVar23 = param_3[4] < param_3[2];
        }
        else if (bVar16 < bVar15) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar9 = *param_3;
        iVar7 = param_3[1];
        if (bVar23) {
          *param_3 = param_3[4];
          param_3[1] = param_3[5];
LAB_0c59f586:
          param_3[4] = iVar9;
          *(short *)(param_3 + 5) = (short)iVar7;
          *(byte *)((int)param_3 + 0x16) = bVar19;
          bVar16 = bVar19;
        }
        else {
          iVar14 = param_3[2];
          param_3[2] = iVar9;
          *param_3 = iVar14;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar7;
          *(byte *)((int)param_3 + 0xe) = bVar19;
          if (bVar19 == bVar16) {
            if (param_3[4] < iVar9) goto LAB_0c59f57e;
          }
          else if (bVar16 < bVar19) {
LAB_0c59f57e:
            param_3[2] = param_3[4];
            param_3[3] = param_3[5];
            goto LAB_0c59f586;
          }
        }
      }
      else if (bVar15 == bVar16) {
        if (param_3[4] < param_3[2]) goto LAB_0c59fad2;
      }
      else if (bVar16 < bVar15) {
LAB_0c59fad2:
        iVar9 = param_3[2];
        iVar7 = param_3[3];
        param_3[2] = param_3[4];
        param_3[3] = param_3[5];
        param_3[4] = iVar9;
        *(short *)(param_3 + 5) = (short)iVar7;
        *(byte *)((int)param_3 + 0x16) = bVar15;
        if (bVar19 == bVar16) {
          bVar16 = bVar15;
          if (param_3[2] < *param_3) goto LAB_0c59fafe;
        }
        else {
          bVar23 = bVar16 < bVar19;
          bVar16 = bVar15;
          if (bVar23) {
LAB_0c59fafe:
            iVar9 = param_3[2];
            *(byte *)((int)param_3 + 0xe) = bVar19;
            param_3[2] = *param_3;
            iVar7 = param_3[1];
            *param_3 = iVar9;
            param_3[1] = param_3[3];
            *(short *)(param_3 + 3) = (short)iVar7;
            bVar16 = bVar15;
          }
        }
      }
      bVar19 = *(byte *)((int)param_3 + 0x1e);
      bVar15 = bVar19;
      if (bVar16 == bVar19) {
        if (param_3[6] < param_3[4]) goto LAB_0c59ef04;
      }
      else if (bVar19 < bVar16) {
LAB_0c59ef04:
        iVar9 = param_3[4];
        iVar7 = param_3[5];
        param_3[4] = param_3[6];
        param_3[5] = param_3[7];
        param_3[6] = iVar9;
        bVar2 = *(byte *)((int)param_3 + 0xe);
        *(short *)(param_3 + 7) = (short)iVar7;
        *(byte *)((int)param_3 + 0x1e) = bVar16;
        bVar15 = bVar16;
        if (bVar19 == bVar2) {
          if (param_3[4] < param_3[2]) goto LAB_0c59ef30;
        }
        else if (bVar19 < bVar2) {
LAB_0c59ef30:
          iVar7 = param_3[3];
          iVar9 = param_3[2];
          param_3[2] = param_3[4];
          param_3[3] = param_3[5];
          *(short *)(param_3 + 5) = (short)iVar7;
          bVar16 = *(byte *)((int)param_3 + 6);
          param_3[4] = iVar9;
          *(byte *)((int)param_3 + 0x16) = bVar2;
          if (bVar19 == bVar16) {
            if (param_3[2] < *param_3) goto LAB_0c59ef5c;
          }
          else if (bVar19 < bVar16) {
LAB_0c59ef5c:
            iVar9 = *param_3;
            iVar7 = param_3[1];
            *param_3 = param_3[2];
            param_3[1] = param_3[3];
            param_3[2] = iVar9;
            *(short *)(param_3 + 3) = (short)iVar7;
            *(byte *)((int)param_3 + 0xe) = bVar16;
          }
        }
      }
      if (bVar15 == *(byte *)((int)piVar6 + -2)) {
        if (piVar6[-2] < param_3[6]) goto LAB_0c59ef8e;
      }
      else if (*(byte *)((int)piVar6 + -2) < bVar15) {
LAB_0c59ef8e:
        iVar9 = piVar6[-1];
        iVar14 = param_3[6];
        iVar7 = param_3[7];
        param_3[6] = piVar6[-2];
        param_3[7] = iVar9;
        piVar6[-2] = iVar14;
        *(short *)(piVar6 + -1) = (short)iVar7;
        *(byte *)((int)piVar6 + -2) = bVar15;
        bVar19 = *(byte *)((int)param_3 + 0x1e);
        bVar15 = *(byte *)((int)param_3 + 0x16);
        if (bVar19 == bVar15) {
          if (param_3[6] < param_3[4]) goto LAB_0c59efc4;
        }
        else if (bVar19 < bVar15) {
LAB_0c59efc4:
          iVar9 = param_3[4];
          iVar7 = param_3[5];
          param_3[4] = param_3[6];
          param_3[5] = param_3[7];
          *(byte *)((int)param_3 + 0x1e) = bVar15;
          bVar15 = *(byte *)((int)param_3 + 0xe);
          param_3[6] = iVar9;
          *(short *)(param_3 + 7) = (short)iVar7;
          if (bVar19 == bVar15) {
            iVar7 = param_3[2];
            if (param_3[4] < iVar7) goto LAB_0c59efec;
          }
          else if (bVar19 < bVar15) {
            iVar7 = param_3[2];
LAB_0c59efec:
            iVar9 = param_3[3];
            param_3[2] = param_3[4];
            param_3[3] = param_3[5];
            *(short *)(param_3 + 5) = (short)iVar9;
            bVar16 = *(byte *)((int)param_3 + 6);
            param_3[4] = iVar7;
            bVar23 = bVar16 <= bVar19;
            *(byte *)((int)param_3 + 0x16) = bVar15;
            if (bVar19 == bVar16) goto LAB_0c59f0c2;
            goto LAB_0c59f008;
          }
        }
      }
      break;
    default:
      bVar19 = *(byte *)((int)param_3 + 0xe);
      bVar15 = *(byte *)((int)param_3 + 6);
      piVar12 = param_3 + 4;
      if (bVar19 == bVar15) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar19 < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar16 = *(byte *)((int)param_3 + 0x16);
      if (bVar23) {
        if (bVar19 == bVar16) {
          bVar23 = param_3[4] < param_3[2];
        }
        else if (bVar16 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = *param_3;
        uVar4 = (undefined2)param_3[1];
        if (bVar23) {
          iVar9 = *piVar12;
          param_3[4] = iVar7;
          *param_3 = iVar9;
          param_3[1] = param_3[5];
          *(undefined2 *)(param_3 + 5) = uVar4;
          *(byte *)((int)param_3 + 0x16) = bVar15;
        }
        else {
          iVar9 = param_3[2];
          param_3[2] = iVar7;
          *param_3 = iVar9;
          param_3[1] = param_3[3];
          *(undefined2 *)(param_3 + 3) = uVar4;
          *(byte *)((int)param_3 + 0xe) = bVar15;
          if (bVar15 == bVar16) {
            if (param_3[4] < iVar7) goto LAB_0c59f37c;
          }
          else if (bVar16 < bVar15) {
LAB_0c59f37c:
            param_3[2] = *piVar12;
            param_3[3] = param_3[5];
            param_3[4] = iVar7;
            *(undefined2 *)(param_3 + 5) = uVar4;
            *(byte *)((int)param_3 + 0x16) = bVar15;
          }
        }
      }
      else if (bVar19 == bVar16) {
        if (param_3[4] < param_3[2]) goto LAB_0c59f3d2;
      }
      else if (bVar16 < bVar19) {
LAB_0c59f3d2:
        iVar9 = param_3[2];
        iVar7 = param_3[3];
        param_3[2] = *piVar12;
        param_3[3] = param_3[5];
        param_3[4] = iVar9;
        *(short *)(param_3 + 5) = (short)iVar7;
        *(byte *)((int)param_3 + 0x16) = bVar19;
        if (bVar15 == bVar16) {
          if (param_3[2] < *param_3) goto LAB_0c59f3fe;
        }
        else if (bVar16 < bVar15) {
LAB_0c59f3fe:
          iVar9 = param_3[2];
          iVar7 = param_3[1];
          param_3[2] = *param_3;
          *param_3 = iVar9;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar7;
          *(byte *)((int)param_3 + 0xe) = bVar15;
        }
      }
      piVar21 = param_3 + 6;
      if (*(int **)(unaff_r7 + 0xc) != piVar21) {
        iVar7 = 0;
        do {
          bVar19 = *(byte *)((int)piVar12 + 0xe);
          if (bVar19 == *(byte *)((int)piVar12 + 6)) {
            if (piVar12[2] < *piVar12) goto LAB_0c59f4b0;
          }
          else if (bVar19 < *(byte *)((int)piVar12 + 6)) {
LAB_0c59f4b0:
            iVar9 = piVar12[3];
            *(int **)(unaff_r7 + 8) = piVar21;
            iVar14 = piVar12[2];
            piVar5 = piVar12;
            do {
              while( true ) {
                piVar22 = piVar5;
                iVar20 = piVar22[1];
                *piVar21 = *piVar22;
                piVar21[1] = iVar20;
                if (param_3 == piVar22) goto LAB_0c59f4fc;
                piVar5 = piVar22 + -2;
                piVar21 = piVar22;
                if (bVar19 == *(byte *)((int)piVar22 + -2)) break;
                if (*(byte *)((int)piVar22 + -2) <= bVar19) goto LAB_0c59f4fc;
              }
            } while (iVar14 < piVar22[-2]);
LAB_0c59f4fc:
            iVar7 = iVar7 + 1;
            piVar21 = *(int **)(unaff_r7 + 8);
            *piVar22 = iVar14;
            *(short *)(piVar22 + 1) = (short)iVar9;
            *(byte *)((int)piVar22 + 6) = bVar19;
            if (iVar7 == 8) {
              unaff_r10 = (uint)(*(int **)(unaff_r7 + 0xc) == piVar21 + 2);
              goto LAB_0c59f232;
            }
          }
          piVar21 = piVar21 + 2;
          piVar12 = piVar12 + 2;
        } while (*(int **)(unaff_r7 + 0xc) != piVar21);
      }
    }
LAB_0c59ec5c:
    switch(*(int *)(unaff_r7 + 0x10) - (int)unaff_r8 >> 3) {
    case 0:
    case 1:
      return;
    case 2:
      unaff_r10 = 1;
FUN_0c59f63c:
      bVar19 = *(byte *)((int)piVar6 + 0xe);
      bVar15 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar15 == bVar19) {
        if (*unaff_r8 <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
      }
      else if (bVar19 <= bVar15) goto FUN_0c59eeb4;
      iVar20 = *unaff_r8;
      iVar7 = piVar6[3];
      iVar14 = *(int *)(unaff_r7 + 0x10);
      iVar9 = *(int *)(iVar14 + -4);
      *unaff_r8 = *(int *)(iVar14 + -8);
      piVar6[3] = iVar9;
      *(int *)(iVar14 + -8) = iVar20;
      *(short *)(iVar14 + -4) = (short)iVar7;
      *(byte *)(iVar14 + -2) = bVar19;
joined_r0x0c59f630:
      if (unaff_r10 != 0) {
        return;
      }
      break;
    case 3:
      unaff_r10 = 1;
FUN_0c59f5a6:
      bVar19 = *(byte *)((int)piVar6 + 0x16);
      bVar15 = *(byte *)((int)piVar6 + 0xe);
      if (bVar19 == bVar15) {
        bVar23 = piVar6[4] < *unaff_r8;
      }
      else if (bVar19 < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar16 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (!bVar23) {
        if (bVar19 == bVar16) {
          if (piVar6[4] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
        }
        else if (bVar19 <= bVar16) goto FUN_0c59eeb4;
        iVar14 = *(int *)(unaff_r7 + 0x10);
        iVar9 = *(int *)(iVar14 + -4);
        iVar20 = piVar6[4];
        iVar7 = piVar6[5];
        piVar6[4] = *(int *)(iVar14 + -8);
        piVar6[5] = iVar9;
        *(int *)(iVar14 + -8) = iVar20;
        *(short *)(iVar14 + -4) = (short)iVar7;
        *(byte *)(iVar14 + -2) = bVar19;
        bVar19 = *(byte *)((int)piVar6 + 0xe);
        if (*(byte *)((int)piVar6 + 0x16) == bVar19) {
          if (*unaff_r8 <= piVar6[4]) goto FUN_0c59eeb4;
        }
        else if (bVar19 <= *(byte *)((int)piVar6 + 0x16)) goto FUN_0c59eeb4;
        iVar9 = piVar6[4];
        iVar7 = piVar6[3];
        piVar6[4] = *unaff_r8;
        *unaff_r8 = iVar9;
        piVar6[3] = piVar6[5];
        *(short *)(piVar6 + 5) = (short)iVar7;
        *(byte *)((int)piVar6 + 0x16) = bVar19;
        goto joined_r0x0c59f630;
      }
      if (bVar19 == bVar16) {
        bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < piVar6[4];
      }
      else if (bVar16 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      iVar7 = *unaff_r8;
      uVar4 = (undefined2)piVar6[3];
      if (bVar23) {
        iVar14 = *(int *)(unaff_r7 + 0x10);
        iVar9 = *(int *)(iVar14 + -4);
        *unaff_r8 = *(int *)(iVar14 + -8);
        piVar6[3] = iVar9;
        *(int *)(iVar14 + -8) = iVar7;
        *(undefined2 *)(iVar14 + -4) = uVar4;
        *(byte *)(iVar14 + -2) = bVar15;
        goto joined_r0x0c59f630;
      }
      *unaff_r8 = piVar6[4];
      piVar6[3] = piVar6[5];
      iVar9 = *(int *)(unaff_r7 + 0x10);
      piVar6[4] = iVar7;
      *(undefined2 *)(piVar6 + 5) = uVar4;
      *(byte *)((int)piVar6 + 0x16) = bVar15;
      bVar19 = *(byte *)(iVar9 + -2);
      if (bVar15 == bVar19) {
        if (iVar7 <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
      }
      else if (bVar15 <= bVar19) goto FUN_0c59eeb4;
      iVar14 = *(int *)(unaff_r7 + 0x10);
      iVar9 = *(int *)(iVar14 + -4);
      piVar6[4] = *(int *)(iVar14 + -8);
      piVar6[5] = iVar9;
      *(int *)(iVar14 + -8) = iVar7;
      *(undefined2 *)(iVar14 + -4) = uVar4;
      *(byte *)(iVar14 + -2) = bVar15;
      goto joined_r0x0c59f630;
    case 4:
      unaff_r10 = 1;
      goto code_r0x0c59f85e;
    case 5:
      unaff_r10 = 1;
FUN_0c59ed1e:
      bVar19 = *(byte *)((int)piVar6 + 0x16);
      bVar15 = *(byte *)((int)piVar6 + 0xe);
      if (bVar19 == bVar15) {
        bVar23 = piVar6[4] < *unaff_r8;
      }
      else if (bVar19 < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar16 = *(byte *)((int)piVar6 + 0x1e);
      if (bVar23) {
        if (bVar19 == bVar16) {
          bVar23 = piVar6[6] < piVar6[4];
        }
        else if (bVar16 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar9 = *unaff_r8;
        iVar7 = piVar6[3];
        if (bVar23) {
          *unaff_r8 = piVar6[6];
          piVar6[3] = piVar6[7];
LAB_0c59f934:
          piVar6[6] = iVar9;
          *(short *)(piVar6 + 7) = (short)iVar7;
          *(byte *)((int)piVar6 + 0x1e) = bVar15;
          bVar16 = bVar15;
        }
        else {
          iVar14 = piVar6[4];
          piVar6[4] = iVar9;
          *unaff_r8 = iVar14;
          piVar6[3] = piVar6[5];
          *(short *)(piVar6 + 5) = (short)iVar7;
          *(byte *)((int)piVar6 + 0x16) = bVar15;
          if (bVar15 == bVar16) {
            if (piVar6[6] < iVar9) goto LAB_0c59f92c;
          }
          else if (bVar16 < bVar15) {
LAB_0c59f92c:
            piVar6[4] = piVar6[6];
            piVar6[5] = piVar6[7];
            goto LAB_0c59f934;
          }
        }
      }
      else if (bVar19 == bVar16) {
        if (piVar6[6] < piVar6[4]) goto LAB_0c59f98c;
      }
      else if (bVar16 < bVar19) {
LAB_0c59f98c:
        iVar9 = piVar6[4];
        iVar7 = piVar6[5];
        piVar6[4] = piVar6[6];
        piVar6[5] = piVar6[7];
        piVar6[6] = iVar9;
        *(short *)(piVar6 + 7) = (short)iVar7;
        *(byte *)((int)piVar6 + 0x1e) = bVar19;
        if (bVar15 == bVar16) {
          bVar16 = bVar19;
          if (piVar6[4] < *unaff_r8) goto LAB_0c59f9bc;
        }
        else {
          bVar23 = bVar16 < bVar15;
          bVar16 = bVar19;
          if (bVar23) {
LAB_0c59f9bc:
            iVar9 = *unaff_r8;
            iVar7 = piVar6[3];
            *unaff_r8 = piVar6[4];
            piVar6[3] = piVar6[5];
            piVar6[4] = iVar9;
            *(short *)(piVar6 + 5) = (short)iVar7;
            *(byte *)((int)piVar6 + 0x16) = bVar15;
            bVar16 = bVar19;
          }
        }
      }
      bVar19 = *(byte *)((int)piVar6 + 0x26);
      bVar15 = bVar19;
      if (bVar16 == bVar19) {
        if (piVar6[8] < piVar6[6]) goto LAB_0c59ed62;
      }
      else if (bVar19 < bVar16) {
LAB_0c59ed62:
        iVar9 = piVar6[6];
        iVar7 = piVar6[7];
        piVar6[6] = piVar6[8];
        piVar6[7] = piVar6[9];
        piVar6[8] = iVar9;
        bVar2 = *(byte *)((int)piVar6 + 0x16);
        *(short *)(piVar6 + 9) = (short)iVar7;
        *(byte *)((int)piVar6 + 0x26) = bVar16;
        bVar15 = bVar16;
        if (bVar19 == bVar2) {
          if (piVar6[6] < piVar6[4]) goto LAB_0c59ed94;
        }
        else if (bVar19 < bVar2) {
LAB_0c59ed94:
          iVar7 = piVar6[5];
          iVar9 = piVar6[4];
          piVar6[4] = piVar6[6];
          piVar6[5] = piVar6[7];
          *(short *)(piVar6 + 7) = (short)iVar7;
          bVar16 = *(byte *)((int)piVar6 + 0xe);
          piVar6[6] = iVar9;
          *(byte *)((int)piVar6 + 0x1e) = bVar2;
          if (bVar19 == bVar16) {
            if (piVar6[4] < *unaff_r8) goto LAB_0c59edc6;
          }
          else if (bVar19 < bVar16) {
LAB_0c59edc6:
            iVar9 = *unaff_r8;
            iVar7 = piVar6[3];
            *unaff_r8 = piVar6[4];
            piVar6[3] = piVar6[5];
            piVar6[4] = iVar9;
            *(short *)(piVar6 + 5) = (short)iVar7;
            *(byte *)((int)piVar6 + 0x16) = bVar16;
          }
        }
      }
      bVar19 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar15 == bVar19) {
        if (piVar6[8] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
      }
      else if (bVar15 <= bVar19) goto FUN_0c59eeb4;
      iVar14 = *(int *)(unaff_r7 + 0x10);
      iVar9 = *(int *)(iVar14 + -4);
      iVar20 = piVar6[8];
      iVar7 = piVar6[9];
      piVar6[8] = *(int *)(iVar14 + -8);
      piVar6[9] = iVar9;
      *(int *)(iVar14 + -8) = iVar20;
      *(short *)(iVar14 + -4) = (short)iVar7;
      *(byte *)(iVar14 + -2) = bVar15;
      bVar19 = *(byte *)((int)piVar6 + 0x26);
      bVar16 = *(byte *)((int)piVar6 + 0x1e);
      if (bVar19 == bVar16) {
        if (piVar6[6] <= piVar6[8]) goto FUN_0c59eeb4;
      }
      else if (bVar16 <= bVar19) goto FUN_0c59eeb4;
      piVar12 = piVar6 + 6;
      iVar9 = piVar6[6];
      iVar7 = piVar6[7];
      *piVar12 = piVar6[8];
      piVar6[7] = piVar6[9];
      piVar6[8] = iVar9;
      bVar15 = *(byte *)((int)piVar6 + 0x16);
      *(short *)(piVar6 + 9) = (short)iVar7;
      bVar23 = bVar15 <= bVar19;
      *(byte *)((int)piVar6 + 0x26) = bVar16;
      if (bVar19 == bVar15) goto LAB_0c59f8d6;
LAB_0c59ee5e:
      if (!bVar23) goto LAB_0c59ee66;
      goto FUN_0c59eeb4;
    default:
      unaff_r10 = 1;
LAB_0c59f796:
      bVar19 = *(byte *)((int)piVar6 + 0x16);
      bVar15 = *(byte *)((int)piVar6 + 0xe);
      piVar12 = (int *)(*(int *)(unaff_r7 + 0xc) + 0x18);
      if (bVar19 == bVar15) {
        bVar23 = piVar6[4] < *unaff_r8;
      }
      else if (bVar19 < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar16 = *(byte *)((int)piVar6 + 0x1e);
      if (bVar23) {
        if (bVar19 == bVar16) {
          bVar23 = piVar6[6] < piVar6[4];
        }
        else if (bVar16 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = *unaff_r8;
        uVar4 = (undefined2)piVar6[3];
        if (bVar23) {
          iVar9 = piVar6[7];
          *(undefined2 *)(piVar6 + 7) = uVar4;
          *unaff_r8 = piVar6[6];
          piVar6[3] = iVar9;
          *(byte *)((int)piVar6 + 0x1e) = bVar15;
          piVar6[6] = iVar7;
        }
        else {
          iVar9 = piVar6[4];
          piVar6[4] = iVar7;
          *unaff_r8 = iVar9;
          piVar6[3] = piVar6[5];
          *(undefined2 *)(piVar6 + 5) = uVar4;
          *(byte *)((int)piVar6 + 0x16) = bVar15;
          if (bVar15 == bVar16) {
            if (piVar6[6] < iVar7) goto LAB_0c59fabc;
          }
          else if (bVar16 < bVar15) {
LAB_0c59fabc:
            piVar6[4] = piVar6[6];
            piVar6[5] = piVar6[7];
            piVar6[6] = iVar7;
            *(undefined2 *)(piVar6 + 7) = uVar4;
            *(byte *)((int)piVar6 + 0x1e) = bVar15;
          }
        }
      }
      else if (bVar19 == bVar16) {
        if (piVar6[6] < piVar6[4]) goto LAB_0c59fbd4;
      }
      else if (bVar16 < bVar19) {
LAB_0c59fbd4:
        iVar9 = piVar6[4];
        iVar7 = piVar6[5];
        piVar6[4] = piVar6[6];
        piVar6[5] = piVar6[7];
        piVar6[6] = iVar9;
        *(short *)(piVar6 + 7) = (short)iVar7;
        *(byte *)((int)piVar6 + 0x1e) = bVar19;
        if (bVar15 == bVar16) {
          if (piVar6[4] < *unaff_r8) goto LAB_0c59fc08;
        }
        else if (bVar16 < bVar15) {
LAB_0c59fc08:
          iVar9 = piVar6[4];
          iVar7 = piVar6[3];
          piVar6[4] = *unaff_r8;
          *unaff_r8 = iVar9;
          piVar6[3] = piVar6[5];
          *(short *)(piVar6 + 5) = (short)iVar7;
          *(byte *)((int)piVar6 + 0x16) = bVar15;
        }
      }
      piVar6 = (int *)(*(int *)(unaff_r7 + 0xc) + 0x20);
      if (*(int **)(unaff_r7 + 0x10) != piVar6) {
        iVar7 = 0;
        do {
          bVar19 = *(byte *)((int)piVar12 + 0xe);
          if (bVar19 == *(byte *)((int)piVar12 + 6)) {
            if (piVar12[2] < *piVar12) goto LAB_0c59fc74;
          }
          else if (bVar19 < *(byte *)((int)piVar12 + 6)) {
LAB_0c59fc74:
            *(uint *)(unaff_r7 + 4) = (uint)*(ushort *)(piVar12 + 3);
            *(int *)(unaff_r7 + 8) = iVar7;
            iVar9 = piVar12[2];
            piVar21 = piVar12;
            piVar5 = piVar6;
            do {
              while( true ) {
                piVar22 = piVar21;
                iVar7 = piVar22[1];
                *piVar5 = *piVar22;
                piVar5[1] = iVar7;
                if (unaff_r8 == piVar22) goto LAB_0c59fdca;
                piVar21 = piVar22 + -2;
                piVar5 = piVar22;
                if (bVar19 == *(byte *)((int)piVar22 + -2)) break;
                if (*(byte *)((int)piVar22 + -2) <= bVar19) goto LAB_0c59fdca;
              }
            } while (iVar9 < piVar22[-2]);
LAB_0c59fdca:
            uVar13 = *(undefined4 *)(unaff_r7 + 4);
            iVar7 = *(int *)(unaff_r7 + 8) + 1;
            *piVar22 = iVar9;
            *(short *)(piVar22 + 1) = (short)uVar13;
            *(byte *)((int)piVar22 + 6) = bVar19;
            if (iVar7 == 8) goto code_r0x0c59fde6;
          }
          piVar6 = piVar6 + 2;
          piVar12 = piVar12 + 2;
          if (*(int **)(unaff_r7 + 0x10) == piVar6) goto joined_r0x0c59eeb8;
        } while( true );
      }
      goto FUN_0c59eeb4;
    }
  } while( true );
LAB_0c59e338:
  bVar19 = *(byte *)((int)param_3 + 0xe);
  piVar6 = param_3 + 2;
  if (bVar19 == *(byte *)((int)param_3 + 6)) {
    if (param_3[2] < *param_3) goto LAB_0c59e526;
  }
  else if (bVar19 < *(byte *)((int)param_3 + 6)) {
LAB_0c59e526:
    iVar9 = param_3[2];
    iVar7 = param_3[3];
    do {
      while( true ) {
        piVar21 = param_3;
        piVar21[2] = *piVar21;
        piVar21[3] = piVar21[1];
        if (*(int **)(unaff_r7 + 0x14) == piVar21) goto LAB_0c59e54e;
        param_3 = piVar21 + -2;
        if (bVar19 == *(byte *)((int)piVar21 + -2)) break;
        if (*(byte *)((int)piVar21 + -2) <= bVar19) goto LAB_0c59e54e;
      }
    } while (iVar9 < piVar21[-2]);
LAB_0c59e54e:
    *piVar21 = iVar9;
    *(short *)(piVar21 + 1) = (short)iVar7;
    *(byte *)((int)piVar21 + 6) = bVar19;
  }
  param_3 = piVar6;
  if (piVar12 + -2 == piVar6) {
    return;
  }
  goto LAB_0c59e338;
LAB_0c59e370:
  bVar19 = *(byte *)((int)piVar6 + 0xe);
  piVar21 = piVar6 + 2;
  if (bVar19 == *(byte *)((int)piVar6 + 6)) {
    if (piVar6[2] < *piVar6) goto LAB_0c59e674;
  }
  else if (bVar19 < *(byte *)((int)piVar6 + 6)) {
LAB_0c59e674:
    iVar9 = piVar6[2];
    iVar7 = piVar6[3];
    do {
      while( true ) {
        piVar5 = piVar6;
        piVar5[2] = *piVar5;
        piVar5[3] = piVar5[1];
        piVar6 = piVar5 + -2;
        if (bVar19 == *(byte *)((int)piVar5 + -2)) break;
        if (*(byte *)((int)piVar5 + -2) <= bVar19) goto LAB_0c59e698;
      }
    } while (iVar9 < piVar5[-2]);
LAB_0c59e698:
    *piVar5 = iVar9;
    *(short *)(piVar5 + 1) = (short)iVar7;
    *(byte *)((int)piVar5 + 6) = bVar19;
  }
  piVar6 = piVar21;
  if (piVar12 + -2 == piVar21) {
    return;
  }
  goto LAB_0c59e370;
LAB_0c59e3c0:
  do {
    if (iVar14 >> 3 <= *(int *)(unaff_r7 + 0x10)) {
      iVar20 = (iVar14 >> 3) * 2;
      iVar7 = iVar20 + 1;
      iVar20 = iVar20 + 2;
      piVar12 = (int *)(*(int *)(unaff_r7 + 0x14) + iVar7 * 8);
      bVar19 = *(byte *)((int)piVar12 + 6);
      if (iVar20 < iVar9) {
        bVar15 = *(byte *)((int)piVar12 + 0xe);
        if (bVar15 == bVar19) {
          if (*piVar12 < piVar12[2]) goto LAB_0c59e3f8;
        }
        else if (bVar19 < bVar15) {
LAB_0c59e3f8:
          piVar12 = piVar12 + 2;
          iVar7 = iVar20;
          bVar19 = bVar15;
        }
      }
      bVar15 = *(byte *)((int)param_3 + 6);
      if (bVar15 == bVar19) {
        if (*param_3 <= *piVar12) goto LAB_0c59e412;
      }
      else if (bVar15 <= bVar19) {
LAB_0c59e412:
        iVar17 = *param_3;
        iVar20 = param_3[1];
        piVar6 = param_3;
LAB_0c59e41a:
        do {
          piVar21 = piVar12;
          iVar8 = piVar21[1];
          *piVar6 = *piVar21;
          piVar6[1] = iVar8;
          if (*(int *)(unaff_r7 + 0x10) < iVar7) break;
          iVar8 = iVar7 * 2 + 2;
          iVar7 = iVar7 * 2 + 1;
          piVar12 = (int *)(*(int *)(unaff_r7 + 0x14) + iVar7 * 8);
          bVar19 = *(byte *)((int)piVar12 + 6);
          *(int *)(unaff_r7 + 0xc) = iVar8;
          if (iVar8 < iVar9) {
            bVar16 = *(byte *)((int)piVar12 + 0xe);
            if (bVar16 == bVar19) {
              if (*piVar12 < piVar12[2]) goto LAB_0c59e44e;
            }
            else if (bVar19 < bVar16) {
LAB_0c59e44e:
              iVar7 = *(int *)(unaff_r7 + 0xc);
              piVar12 = piVar12 + 2;
              bVar19 = bVar16;
            }
          }
          piVar6 = piVar21;
          if (bVar15 == bVar19) {
            if (*piVar12 < iVar17) break;
            goto LAB_0c59e41a;
          }
        } while (bVar15 <= bVar19);
        *piVar21 = iVar17;
        *(short *)(piVar21 + 1) = (short)iVar20;
        *(byte *)((int)piVar21 + 6) = bVar15;
      }
    }
    piVar12 = *(int **)(unaff_r7 + 0x14);
    iVar14 = iVar14 + -8;
    bVar23 = piVar12 != param_3;
    param_3 = param_3 + -2;
  } while (bVar23);
  iVar7 = *(int *)(unaff_r7 + 8);
  piVar6 = *(int **)(unaff_r7 + 4);
  do {
    iVar14 = 0;
    iVar20 = *piVar12;
    iVar9 = piVar12[1];
    uVar3 = *(undefined1 *)((int)piVar12 + 6);
    *(int *)(unaff_r7 + 0x14) = iVar7 + 2;
    piVar21 = piVar12;
    do {
      iVar17 = iVar14 * 2 + 2;
      piVar5 = piVar21 + (iVar14 + 1) * 2;
      iVar14 = iVar14 * 2 + 1;
      if (iVar17 < *(int *)(unaff_r7 + 0x14)) {
        if (*(byte *)((int)piVar5 + 6) == *(byte *)((int)piVar5 + 0xe)) {
          if (*piVar5 < piVar5[2]) goto LAB_0c59e5a0;
        }
        else if (*(byte *)((int)piVar5 + 6) < *(byte *)((int)piVar5 + 0xe)) {
LAB_0c59e5a0:
          piVar5 = piVar5 + 2;
          iVar14 = iVar17;
        }
      }
      iVar17 = piVar5[1];
      *piVar21 = *piVar5;
      piVar21[1] = iVar17;
      piVar21 = piVar5;
    } while (iVar14 <= iVar7 >> 1);
    piVar21 = piVar6 + -2;
    if (piVar5 == piVar21) {
      piVar6[-2] = iVar20;
      *(short *)(piVar6 + -1) = (short)iVar9;
      *(undefined1 *)((int)piVar6 + -2) = uVar3;
    }
    else {
      iVar14 = piVar6[-1];
      iVar17 = (int)piVar5 + (8 - (int)piVar12);
      *piVar5 = *piVar21;
      piVar5[1] = iVar14;
      piVar6[-2] = iVar20;
      *(short *)(piVar6 + -1) = (short)iVar9;
      *(undefined1 *)((int)piVar6 + -2) = uVar3;
      if (8 < iVar17) {
        iVar9 = (iVar17 >> 3) + -2 >> 1;
        bVar19 = *(byte *)((int)(piVar12 + iVar9 * 2) + 6);
        bVar15 = *(byte *)((int)piVar5 + 6);
        if (bVar19 == bVar15) {
          if (piVar12[iVar9 * 2] < *piVar5) goto LAB_0c59e600;
        }
        else if (bVar19 < bVar15) {
LAB_0c59e600:
          iVar20 = *piVar5;
          iVar14 = piVar5[1];
          piVar6 = piVar12 + iVar9 * 2;
          do {
            while( true ) {
              piVar22 = piVar6;
              iVar17 = piVar22[1];
              *piVar5 = *piVar22;
              piVar5[1] = iVar17;
              if (iVar9 == 0) goto LAB_0c59ffce;
              iVar9 = (iVar9 + -1) / 2;
              piVar6 = piVar12 + iVar9 * 2;
              piVar5 = piVar22;
              if (bVar15 == *(byte *)((int)piVar6 + 6)) break;
              if (bVar15 <= *(byte *)((int)piVar6 + 6)) goto LAB_0c59ffce;
            }
          } while (piVar12[iVar9 * 2] < iVar20);
LAB_0c59ffce:
          *piVar22 = iVar20;
          *(short *)(piVar22 + 1) = (short)iVar14;
          *(byte *)((int)piVar22 + 6) = bVar15;
        }
      }
    }
    bVar23 = iVar7 == 0;
    iVar7 = iVar7 + -1;
    piVar6 = piVar21;
    if (bVar23) {
      return;
    }
  } while( true );
code_r0x0c59fde6:
  piVar12 = *(int **)(unaff_r7 + 0x10);
  if (piVar12 == piVar6 + 2) goto FUN_0c59eeb4;
  if (unaff_r10 == 0) {
LAB_0c59ed02:
    FUN_0c59db44(param_3,*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),unaff_r11)
    ;
    unaff_r11 = 0;
    piVar12 = *(int **)(unaff_r7 + 0x10);
  }
  goto LAB_0c59db58;
LAB_0c59f8d6:
  if (unaff_r8[4] < unaff_r8[2]) {
LAB_0c59ee66:
    iVar9 = piVar12[1];
    iVar7 = unaff_r8[3];
    iVar14 = unaff_r8[2];
    unaff_r8[2] = *piVar12;
    unaff_r8[3] = iVar9;
    *(short *)(unaff_r8 + 5) = (short)iVar7;
    bVar16 = *(byte *)((int)unaff_r8 + 6);
    unaff_r8[4] = iVar14;
    *(byte *)((int)unaff_r8 + 0x16) = bVar15;
    if (bVar19 == bVar16) {
      if (*unaff_r8 <= unaff_r8[2]) goto FUN_0c59eeb4;
    }
    else if (bVar16 <= bVar19) goto FUN_0c59eeb4;
    iVar9 = *unaff_r8;
    iVar7 = unaff_r8[1];
    *unaff_r8 = unaff_r8[2];
    unaff_r8[1] = unaff_r8[3];
    unaff_r8[2] = iVar9;
    *(short *)(unaff_r8 + 3) = (short)iVar7;
    *(byte *)((int)unaff_r8 + 0xe) = bVar16;
  }
  goto FUN_0c59eeb4;
}


