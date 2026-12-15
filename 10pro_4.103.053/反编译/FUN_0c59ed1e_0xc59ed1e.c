// FUN_0c59ed1e @ 0xc59ed1e  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c59ed1e(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined2 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  int unaff_r7;
  int iVar16;
  int *unaff_r8;
  int *piVar17;
  uint unaff_r10;
  int unaff_r11;
  byte bVar18;
  byte bVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  bool bVar23;
  
code_r0x0c59ed1e:
  bVar18 = *(byte *)((int)unaff_r8 + 0xe);
  bVar19 = *(byte *)((int)unaff_r8 + 6);
  if (bVar18 == bVar19) {
    bVar23 = unaff_r8[2] < *unaff_r8;
  }
  else if (bVar18 < bVar19) {
    bVar23 = true;
  }
  else {
    bVar23 = false;
  }
  bVar15 = *(byte *)((int)unaff_r8 + 0x16);
  if (bVar23) {
    if (bVar18 == bVar15) {
      bVar23 = unaff_r8[4] < unaff_r8[2];
    }
    else if (bVar15 < bVar18) {
      bVar23 = true;
    }
    else {
      bVar23 = false;
    }
    iVar21 = *unaff_r8;
    iVar7 = unaff_r8[1];
    if (bVar23) {
      *unaff_r8 = unaff_r8[4];
      unaff_r8[1] = unaff_r8[5];
LAB_0c59f934:
      unaff_r8[4] = iVar21;
      *(short *)(unaff_r8 + 5) = (short)iVar7;
      *(byte *)((int)unaff_r8 + 0x16) = bVar19;
      bVar15 = bVar19;
    }
    else {
      iVar13 = unaff_r8[2];
      unaff_r8[2] = iVar21;
      *unaff_r8 = iVar13;
      unaff_r8[1] = unaff_r8[3];
      *(short *)(unaff_r8 + 3) = (short)iVar7;
      *(byte *)((int)unaff_r8 + 0xe) = bVar19;
      if (bVar19 == bVar15) {
        if (unaff_r8[4] < iVar21) goto LAB_0c59f92c;
      }
      else if (bVar15 < bVar19) {
LAB_0c59f92c:
        unaff_r8[2] = unaff_r8[4];
        unaff_r8[3] = unaff_r8[5];
        goto LAB_0c59f934;
      }
    }
  }
  else if (bVar18 == bVar15) {
    if (unaff_r8[4] < unaff_r8[2]) goto LAB_0c59f98c;
  }
  else if (bVar15 < bVar18) {
LAB_0c59f98c:
    iVar21 = unaff_r8[2];
    iVar7 = unaff_r8[3];
    unaff_r8[2] = unaff_r8[4];
    unaff_r8[3] = unaff_r8[5];
    unaff_r8[4] = iVar21;
    *(short *)(unaff_r8 + 5) = (short)iVar7;
    *(byte *)((int)unaff_r8 + 0x16) = bVar18;
    if (bVar19 == bVar15) {
      bVar15 = bVar18;
      if (unaff_r8[2] < *unaff_r8) goto LAB_0c59f9bc;
    }
    else {
      bVar23 = bVar15 < bVar19;
      bVar15 = bVar18;
      if (bVar23) {
LAB_0c59f9bc:
        iVar21 = *unaff_r8;
        iVar7 = unaff_r8[1];
        *unaff_r8 = unaff_r8[2];
        unaff_r8[1] = unaff_r8[3];
        unaff_r8[2] = iVar21;
        *(short *)(unaff_r8 + 3) = (short)iVar7;
        *(byte *)((int)unaff_r8 + 0xe) = bVar19;
        bVar15 = bVar18;
      }
    }
  }
  bVar18 = *(byte *)((int)unaff_r8 + 0x1e);
  bVar19 = bVar18;
  if (bVar15 == bVar18) {
    if (unaff_r8[6] < unaff_r8[4]) goto LAB_0c59ed62;
  }
  else if (bVar18 < bVar15) {
LAB_0c59ed62:
    iVar21 = unaff_r8[4];
    iVar7 = unaff_r8[5];
    unaff_r8[4] = unaff_r8[6];
    unaff_r8[5] = unaff_r8[7];
    unaff_r8[6] = iVar21;
    bVar3 = *(byte *)((int)unaff_r8 + 0xe);
    *(short *)(unaff_r8 + 7) = (short)iVar7;
    *(byte *)((int)unaff_r8 + 0x1e) = bVar15;
    bVar19 = bVar15;
    if (bVar18 == bVar3) {
      if (unaff_r8[4] < unaff_r8[2]) goto LAB_0c59ed94;
    }
    else if (bVar18 < bVar3) {
LAB_0c59ed94:
      iVar7 = unaff_r8[3];
      iVar21 = unaff_r8[2];
      unaff_r8[2] = unaff_r8[4];
      unaff_r8[3] = unaff_r8[5];
      *(short *)(unaff_r8 + 5) = (short)iVar7;
      bVar15 = *(byte *)((int)unaff_r8 + 6);
      unaff_r8[4] = iVar21;
      *(byte *)((int)unaff_r8 + 0x16) = bVar3;
      if (bVar18 == bVar15) {
        if (unaff_r8[2] < *unaff_r8) goto LAB_0c59edc6;
      }
      else if (bVar18 < bVar15) {
LAB_0c59edc6:
        iVar21 = *unaff_r8;
        iVar7 = unaff_r8[1];
        *unaff_r8 = unaff_r8[2];
        unaff_r8[1] = unaff_r8[3];
        unaff_r8[2] = iVar21;
        *(short *)(unaff_r8 + 3) = (short)iVar7;
        *(byte *)((int)unaff_r8 + 0xe) = bVar15;
      }
    }
  }
  bVar18 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
  if (bVar19 == bVar18) {
    if (unaff_r8[6] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
  }
  else if (bVar19 <= bVar18) goto FUN_0c59eeb4;
  iVar13 = *(int *)(unaff_r7 + 0x10);
  iVar21 = *(int *)(iVar13 + -4);
  iVar14 = unaff_r8[6];
  iVar7 = unaff_r8[7];
  unaff_r8[6] = *(int *)(iVar13 + -8);
  unaff_r8[7] = iVar21;
  *(int *)(iVar13 + -8) = iVar14;
  *(short *)(iVar13 + -4) = (short)iVar7;
  *(byte *)(iVar13 + -2) = bVar19;
  bVar18 = *(byte *)((int)unaff_r8 + 0x1e);
  bVar19 = *(byte *)((int)unaff_r8 + 0x16);
  if (bVar18 == bVar19) {
    if (unaff_r8[6] < unaff_r8[4]) goto LAB_0c59ee34;
  }
  else if (bVar18 < bVar19) {
LAB_0c59ee34:
    piVar11 = unaff_r8 + 4;
    iVar21 = unaff_r8[4];
    iVar7 = unaff_r8[5];
    *piVar11 = unaff_r8[6];
    unaff_r8[5] = unaff_r8[7];
    unaff_r8[6] = iVar21;
    bVar15 = *(byte *)((int)unaff_r8 + 0xe);
    *(short *)(unaff_r8 + 7) = (short)iVar7;
    bVar23 = bVar15 <= bVar18;
    *(byte *)((int)unaff_r8 + 0x1e) = bVar19;
    if (bVar18 == bVar15) goto LAB_0c59f8d6;
    goto code_r0x0c59ee5e;
  }
FUN_0c59eeb4:
joined_r0x0c59eeb8:
  if (unaff_r10 != 0) {
    return;
  }
  do {
    piVar11 = *(int **)(unaff_r7 + 0xc);
    *(int **)(unaff_r7 + 0x10) = piVar11;
    unaff_r8 = param_3;
LAB_0c59db58:
    param_3 = unaff_r8;
    iVar7 = (int)piVar11 - (int)param_3;
    iVar21 = iVar7 >> 3;
    switch(iVar21) {
    case 0:
    case 1:
      return;
    case 2:
      iVar7 = *(int *)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      bVar18 = *(byte *)((int)param_3 + 6);
      if (*(byte *)(iVar7 + -2) == bVar18) {
        bVar23 = *(int *)(iVar7 + -8) < **(int **)(unaff_r7 + 0x14);
      }
      else if (*(byte *)(iVar7 + -2) < bVar18) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      uVar12 = *(undefined4 *)(iVar7 + -4);
      puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar9 = *puVar10;
      uVar4 = *(undefined2 *)(puVar10 + 1);
      *puVar10 = *(undefined4 *)(iVar7 + -8);
      puVar10[1] = uVar12;
      *(undefined4 *)(iVar7 + -8) = uVar9;
      *(undefined2 *)(iVar7 + -4) = uVar4;
      *(byte *)(iVar7 + -2) = bVar18;
      return;
    case 3:
      bVar18 = *(byte *)((int)param_3 + 0xe);
      bVar19 = *(byte *)((int)param_3 + 6);
      iVar7 = *(int *)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      if (bVar18 == bVar19) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar18 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)(iVar7 + -2);
      if (!bVar23) {
        if (bVar18 == bVar15) {
          bVar23 = *(int *)(iVar7 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
        }
        else if (bVar15 < bVar18) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        if (!bVar23) {
          return;
        }
        iVar13 = *(int *)(iVar7 + -4);
        piVar11 = *(int **)(unaff_r7 + 0x14);
        iVar14 = piVar11[2];
        iVar21 = piVar11[3];
        piVar11[2] = *(int *)(iVar7 + -8);
        piVar11[3] = iVar13;
        *(int *)(iVar7 + -8) = iVar14;
        *(short *)(iVar7 + -4) = (short)iVar21;
        *(byte *)(iVar7 + -2) = bVar18;
        bVar18 = *(byte *)((int)piVar11 + 6);
        if (*(byte *)((int)piVar11 + 0xe) == bVar18) {
          bVar23 = piVar11[2] < *piVar11;
        }
        else if (*(byte *)((int)piVar11 + 0xe) < bVar18) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        if (!bVar23) {
          return;
        }
        iVar21 = piVar11[2];
        iVar13 = piVar11[3];
        piVar11 = *(int **)(unaff_r7 + 0x14);
        iVar7 = piVar11[1];
        piVar11[2] = *piVar11;
        *piVar11 = iVar21;
        piVar11[1] = iVar13;
        *(short *)(piVar11 + 3) = (short)iVar7;
        *(byte *)((int)piVar11 + 0xe) = bVar18;
        return;
      }
      if (bVar18 == bVar15) {
        if (*(int *)(iVar7 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8)) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
      }
      else {
        bVar23 = bVar15 < bVar18;
      }
      piVar11 = *(int **)(unaff_r7 + 0x14);
      iVar21 = *piVar11;
      uVar4 = (undefined2)piVar11[1];
      if (bVar23) {
        iVar13 = *(int *)(iVar7 + -4);
        *piVar11 = *(int *)(iVar7 + -8);
        piVar11[1] = iVar13;
        *(int *)(iVar7 + -8) = iVar21;
        *(undefined2 *)(iVar7 + -4) = uVar4;
        *(byte *)(iVar7 + -2) = bVar19;
        return;
      }
      *piVar11 = piVar11[2];
      piVar11[1] = piVar11[3];
      piVar11[2] = iVar21;
      *(undefined2 *)(piVar11 + 3) = uVar4;
      *(byte *)((int)piVar11 + 0xe) = bVar19;
      if (bVar19 == *(byte *)(iVar7 + -2)) {
        bVar23 = *(int *)(iVar7 + -8) < iVar21;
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
      iVar13 = *(int *)(iVar7 + -4);
      piVar11[2] = *(int *)(iVar7 + -8);
      piVar11[3] = iVar13;
      *(int *)(iVar7 + -8) = iVar21;
      *(undefined2 *)(iVar7 + -4) = uVar4;
      *(byte *)(iVar7 + -2) = bVar19;
      return;
    case 4:
      bVar18 = *(byte *)((int)param_3 + 0xe);
      bVar19 = *(byte *)((int)param_3 + 6);
      iVar7 = *(int *)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      if (bVar18 == bVar19) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar18 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x16);
      if (bVar23) {
        if (bVar18 == bVar15) {
          if (*(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8))
          {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
        }
        else {
          bVar23 = bVar15 < bVar18;
        }
        piVar11 = *(int **)(unaff_r7 + 0x14);
        iVar13 = *piVar11;
        iVar21 = piVar11[1];
        if (bVar23) {
          *piVar11 = piVar11[4];
          piVar11[1] = piVar11[5];
        }
        else {
          iVar14 = piVar11[2];
          piVar11[2] = iVar13;
          *piVar11 = iVar14;
          piVar11[1] = piVar11[3];
          *(short *)(piVar11 + 3) = (short)iVar21;
          *(byte *)((int)piVar11 + 0xe) = bVar19;
          if (bVar19 == bVar15) {
            bVar23 = piVar11[4] < iVar13;
          }
          else if (bVar15 < bVar19) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          if (!bVar23) goto LAB_0c59ddd4;
          iVar14 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14);
          piVar11[2] = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
          piVar11[3] = iVar14;
        }
        iVar14 = *(int *)(unaff_r7 + 0x14);
        *(int *)(iVar14 + 0x10) = iVar13;
        *(short *)(iVar14 + 0x14) = (short)iVar21;
        *(byte *)(iVar14 + 0x16) = bVar19;
        bVar15 = bVar19;
      }
      else {
        if (bVar18 == bVar15) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) <
                   *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
        }
        else if (bVar15 < bVar18) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        if (bVar23) {
          iVar21 = *(int *)(unaff_r7 + 0x14);
          iVar13 = *(int *)(iVar21 + 8);
          uVar4 = *(undefined2 *)(iVar21 + 0xc);
          piVar11 = *(int **)(unaff_r7 + 0x14);
          *(undefined4 *)(iVar21 + 8) = *(undefined4 *)(iVar21 + 0x10);
          *(undefined4 *)(iVar21 + 0xc) = *(undefined4 *)(iVar21 + 0x14);
          piVar11[4] = iVar13;
          *(undefined2 *)(piVar11 + 5) = uVar4;
          *(byte *)((int)piVar11 + 0x16) = bVar18;
          if (bVar19 == bVar15) {
            bVar23 = piVar11[2] < *piVar11;
          }
          else if (bVar15 < bVar19) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          bVar15 = bVar18;
          if (bVar23) {
            uVar12 = *(undefined4 *)(iVar21 + 8);
            uVar9 = *(undefined4 *)(iVar21 + 0xc);
            puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
            *(byte *)((int)puVar10 + 0xe) = bVar19;
            puVar10[2] = *puVar10;
            uVar4 = *(undefined2 *)(puVar10 + 1);
            *puVar10 = uVar12;
            puVar10[1] = uVar9;
            *(undefined2 *)(puVar10 + 3) = uVar4;
          }
        }
      }
LAB_0c59ddd4:
      if (*(byte *)(iVar7 + -2) == bVar15) {
        bVar23 = *(int *)(iVar7 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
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
      uVar12 = *(undefined4 *)(iVar7 + -4);
      iVar21 = *(int *)(unaff_r7 + 0x14);
      uVar9 = *(undefined4 *)(iVar21 + 0x10);
      uVar4 = *(undefined2 *)(iVar21 + 0x14);
      *(undefined4 *)(iVar21 + 0x10) = *(undefined4 *)(iVar7 + -8);
      *(undefined4 *)(iVar21 + 0x14) = uVar12;
      *(byte *)(iVar7 + -2) = bVar15;
      iVar13 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar7 + -8) = uVar9;
      *(undefined2 *)(iVar7 + -4) = uVar4;
      bVar18 = *(byte *)(iVar13 + 0x16);
      bVar19 = *(byte *)(iVar13 + 0xe);
      if (bVar18 == bVar19) {
        bVar23 = *(int *)(iVar13 + 0x10) < *(int *)(iVar13 + 8);
      }
      else if (bVar18 < bVar19) {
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
      iVar13 = *(int *)(iVar7 + 8);
      uVar12 = *(undefined4 *)(iVar21 + 0x14);
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar21 + 0x10);
      *(undefined4 *)(iVar7 + 0xc) = uVar12;
      piVar11 = *(int **)(unaff_r7 + 0x14);
      bVar15 = *(byte *)((int)piVar11 + 6);
      *(undefined2 *)(piVar11 + 5) = uVar4;
      piVar11[4] = iVar13;
      *(byte *)((int)piVar11 + 0x16) = bVar19;
      if (bVar18 == bVar15) {
        bVar23 = piVar11[2] < *piVar11;
      }
      else if (bVar18 < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      uVar12 = *(undefined4 *)(iVar7 + 8);
      uVar9 = *(undefined4 *)(iVar7 + 0xc);
      puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar4 = *(undefined2 *)(puVar10 + 1);
      puVar10[2] = *puVar10;
      *puVar10 = uVar12;
      puVar10[1] = uVar9;
      *(undefined2 *)(puVar10 + 3) = uVar4;
      *(byte *)((int)puVar10 + 0xe) = bVar15;
      return;
    case 5:
      bVar18 = *(byte *)((int)param_3 + 0xe);
      bVar19 = *(byte *)((int)param_3 + 6);
      iVar7 = *(int *)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      if (bVar18 == bVar19) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar18 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x16);
      if (bVar23) {
        if (bVar18 == bVar15) {
          if (*(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8))
          {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
        }
        else {
          bVar23 = bVar15 < bVar18;
        }
        piVar11 = *(int **)(unaff_r7 + 0x14);
        iVar13 = *piVar11;
        iVar21 = piVar11[1];
        if (bVar23) {
          *piVar11 = piVar11[4];
          piVar11[1] = piVar11[5];
        }
        else {
          iVar14 = piVar11[2];
          piVar11[2] = iVar13;
          *piVar11 = iVar14;
          piVar11[1] = piVar11[3];
          *(short *)(piVar11 + 3) = (short)iVar21;
          *(byte *)((int)piVar11 + 0xe) = bVar19;
          if (bVar19 == bVar15) {
            bVar23 = piVar11[4] < iVar13;
          }
          else if (bVar15 < bVar19) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          if (!bVar23) goto LAB_0c59ded0;
          iVar14 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14);
          piVar11[2] = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
          piVar11[3] = iVar14;
        }
        iVar14 = *(int *)(unaff_r7 + 0x14);
        *(int *)(iVar14 + 0x10) = iVar13;
        *(short *)(iVar14 + 0x14) = (short)iVar21;
        *(byte *)(iVar14 + 0x16) = bVar19;
        bVar15 = bVar19;
      }
      else {
        if (bVar18 == bVar15) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) <
                   *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
        }
        else if (bVar15 < bVar18) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        if (bVar23) {
          iVar21 = *(int *)(unaff_r7 + 0x14);
          iVar13 = *(int *)(iVar21 + 8);
          uVar4 = *(undefined2 *)(iVar21 + 0xc);
          piVar11 = *(int **)(unaff_r7 + 0x14);
          *(undefined4 *)(iVar21 + 8) = *(undefined4 *)(iVar21 + 0x10);
          *(undefined4 *)(iVar21 + 0xc) = *(undefined4 *)(iVar21 + 0x14);
          piVar11[4] = iVar13;
          *(undefined2 *)(piVar11 + 5) = uVar4;
          *(byte *)((int)piVar11 + 0x16) = bVar18;
          if (bVar19 == bVar15) {
            bVar23 = piVar11[2] < *piVar11;
          }
          else if (bVar15 < bVar19) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          bVar15 = bVar18;
          if (bVar23) {
            uVar12 = *(undefined4 *)(iVar21 + 0xc);
            puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
            uVar9 = *puVar10;
            uVar4 = *(undefined2 *)(puVar10 + 1);
            *puVar10 = *(undefined4 *)(iVar21 + 8);
            puVar10[1] = uVar12;
            puVar10[2] = uVar9;
            *(undefined2 *)(puVar10 + 3) = uVar4;
            *(byte *)((int)puVar10 + 0xe) = bVar19;
          }
        }
      }
LAB_0c59ded0:
      bVar18 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x1e);
      if (bVar18 == bVar15) {
        bVar23 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x18) <
                 *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
      }
      else if (bVar18 < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar19 = bVar18;
      if (bVar23) {
        iVar21 = *(int *)(unaff_r7 + 0x14);
        uVar4 = *(undefined2 *)(iVar21 + 0x14);
        uVar12 = *(undefined4 *)(iVar21 + 0x10);
        *(undefined4 *)(iVar21 + 0x10) = *(undefined4 *)(iVar21 + 0x18);
        *(undefined4 *)(iVar21 + 0x14) = *(undefined4 *)(iVar21 + 0x1c);
        iVar13 = *(int *)(unaff_r7 + 0x14);
        *(undefined2 *)(iVar13 + 0x1c) = uVar4;
        bVar3 = *(byte *)(iVar13 + 0xe);
        *(undefined4 *)(iVar13 + 0x18) = uVar12;
        *(byte *)(iVar13 + 0x1e) = bVar15;
        if (bVar18 == bVar3) {
          bVar23 = *(int *)(iVar13 + 0x10) < *(int *)(iVar13 + 8);
        }
        else if (bVar18 < bVar3) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        bVar19 = bVar15;
        if (bVar23) {
          iVar13 = *(int *)(unaff_r7 + 0x14);
          uVar12 = *(undefined4 *)(iVar21 + 0x14);
          iVar14 = *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
          uVar4 = *(undefined2 *)(*(int *)(unaff_r7 + 0x14) + 0xc);
          *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(iVar21 + 0x10);
          *(undefined4 *)(iVar13 + 0xc) = uVar12;
          piVar11 = *(int **)(unaff_r7 + 0x14);
          *(undefined2 *)(piVar11 + 5) = uVar4;
          bVar15 = *(byte *)((int)piVar11 + 6);
          piVar11[4] = iVar14;
          *(byte *)((int)piVar11 + 0x16) = bVar3;
          if (bVar18 == bVar15) {
            bVar23 = piVar11[2] < *piVar11;
          }
          else if (bVar18 < bVar15) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
          if (bVar23) {
            uVar12 = *(undefined4 *)(iVar13 + 0xc);
            puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
            uVar9 = *puVar10;
            uVar4 = *(undefined2 *)(puVar10 + 1);
            *puVar10 = *(undefined4 *)(iVar13 + 8);
            puVar10[1] = uVar12;
            puVar10[2] = uVar9;
            *(undefined2 *)(puVar10 + 3) = uVar4;
            *(byte *)((int)puVar10 + 0xe) = bVar15;
          }
        }
      }
      if (*(byte *)(iVar7 + -2) == bVar19) {
        bVar23 = *(int *)(iVar7 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 0x18);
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
      uVar12 = *(undefined4 *)(iVar7 + -4);
      iVar21 = *(int *)(unaff_r7 + 0x14);
      uVar9 = *(undefined4 *)(iVar21 + 0x18);
      uVar4 = *(undefined2 *)(iVar21 + 0x1c);
      *(undefined4 *)(iVar21 + 0x18) = *(undefined4 *)(iVar7 + -8);
      *(undefined4 *)(iVar21 + 0x1c) = uVar12;
      *(undefined2 *)(iVar7 + -4) = uVar4;
      iVar13 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar7 + -8) = uVar9;
      *(byte *)(iVar7 + -2) = bVar19;
      bVar18 = *(byte *)(iVar13 + 0x1e);
      bVar19 = *(byte *)(iVar13 + 0x16);
      if (bVar18 == bVar19) {
        bVar23 = *(int *)(iVar13 + 0x18) < *(int *)(iVar13 + 0x10);
      }
      else if (bVar18 < bVar19) {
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
      uVar9 = *(undefined4 *)(iVar7 + 0x10);
      uVar12 = *(undefined4 *)(iVar21 + 0x1c);
      *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar21 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = uVar12;
      iVar21 = *(int *)(unaff_r7 + 0x14);
      bVar15 = *(byte *)(iVar21 + 0xe);
      *(undefined2 *)(iVar21 + 0x1c) = uVar4;
      *(undefined4 *)(iVar21 + 0x18) = uVar9;
      *(byte *)(iVar21 + 0x1e) = bVar19;
      if (bVar18 == bVar15) {
        bVar23 = *(int *)(iVar21 + 0x10) < *(int *)(iVar21 + 8);
      }
      else if (bVar18 < bVar15) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      iVar21 = *(int *)(unaff_r7 + 0x14);
      iVar13 = *(int *)(iVar21 + 8);
      uVar4 = *(undefined2 *)(iVar21 + 0xc);
      uVar12 = *(undefined4 *)(iVar7 + 0x14);
      *(undefined4 *)(iVar21 + 8) = *(undefined4 *)(iVar7 + 0x10);
      *(undefined4 *)(iVar21 + 0xc) = uVar12;
      piVar11 = *(int **)(unaff_r7 + 0x14);
      piVar11[4] = iVar13;
      bVar19 = *(byte *)((int)piVar11 + 6);
      *(undefined2 *)(piVar11 + 5) = uVar4;
      *(byte *)((int)piVar11 + 0x16) = bVar15;
      if (bVar18 == bVar19) {
        bVar23 = piVar11[2] < *piVar11;
      }
      else if (bVar18 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (!bVar23) {
        return;
      }
      uVar12 = *(undefined4 *)(iVar21 + 8);
      uVar9 = *(undefined4 *)(iVar21 + 0xc);
      puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar4 = *(undefined2 *)(puVar10 + 1);
      puVar10[2] = *puVar10;
      *puVar10 = uVar12;
      puVar10[1] = uVar9;
      *(undefined2 *)(puVar10 + 3) = uVar4;
      *(byte *)((int)puVar10 + 0xe) = bVar19;
      return;
    }
    if (iVar7 < 0xb9) {
      piVar11 = *(int **)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      if (unaff_r11 == 0) {
        piVar6 = *(int **)(unaff_r7 + 0x14);
        if (piVar11 == piVar6) {
          return;
        }
        if (piVar11 == piVar6 + 2) {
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
      *(int *)(unaff_r7 + 8) = iVar21 + -2;
      iVar7 = iVar21 + -2 >> 1;
      *(int *)(unaff_r7 + 0x10) = iVar7;
      iVar13 = iVar7 << 3;
      param_3 = param_3 + iVar7 * 2;
      goto LAB_0c59e3c0;
    }
    iVar21 = iVar7 >> 4;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
    piVar6 = param_3 + iVar21 * 2;
    bVar19 = *(byte *)((int)param_3 + 6);
    piVar20 = (int *)(uint)bVar19;
    bVar18 = *(byte *)((int)piVar6 + 6);
    piVar11 = (int *)(uint)bVar18;
    if (iVar7 < 0x401) {
      if (piVar20 == piVar11) {
        bVar23 = *param_3 < *piVar6;
      }
      else if (piVar20 < piVar11) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      piVar5 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar23) {
        if (piVar5 == piVar20) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *param_3;
        }
        else if (piVar5 < piVar20) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = *piVar6;
        uVar4 = (undefined2)piVar6[1];
        if (bVar23) {
          iVar13 = *(int *)(unaff_r7 + 0x10);
          piVar5 = *(int **)(iVar13 + -8);
          iVar21 = *(int *)(iVar13 + -4);
          *piVar6 = (int)piVar5;
          piVar6[1] = iVar21;
          *(int *)(iVar13 + -8) = iVar7;
          *(undefined2 *)(iVar13 + -4) = uVar4;
          *(byte *)(iVar13 + -2) = bVar18;
          piVar11 = (int *)(uint)*(byte *)((int)param_3 + 6);
          iVar7 = *param_3;
          uVar4 = (undefined2)param_3[1];
        }
        else {
          piVar5 = (int *)*param_3;
          iVar21 = param_3[1];
          *piVar6 = (int)piVar5;
          piVar6[1] = iVar21;
          iVar21 = *(int *)(unaff_r7 + 0x10);
          *param_3 = iVar7;
          *(undefined2 *)(param_3 + 1) = uVar4;
          *(byte *)((int)param_3 + 6) = bVar18;
          piVar6 = (int *)(uint)*(byte *)(iVar21 + -2);
          if (piVar6 == piVar11) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar7) goto LAB_0c59e6e0;
          }
          else if (piVar6 < piVar11) {
LAB_0c59e6e0:
            iVar13 = *(int *)(unaff_r7 + 0x10);
            iVar21 = *(int *)(iVar13 + -4);
            piVar5 = *(int **)(iVar13 + -8);
            *param_3 = (int)piVar5;
            param_3[1] = iVar21;
            *(int *)(iVar13 + -8) = iVar7;
            *(undefined2 *)(iVar13 + -4) = uVar4;
            *(byte *)(iVar13 + -2) = bVar18;
            piVar20 = (int *)(uint)*(byte *)((int)param_3 + 6);
            goto LAB_0c59e6f8;
          }
        }
      }
      else {
        iVar7 = *param_3;
        if (piVar5 == piVar20) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar7;
        }
        else if (piVar5 < piVar20) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        uVar4 = (undefined2)param_3[1];
        piVar11 = piVar20;
        if (bVar23) {
          iVar13 = *(int *)(unaff_r7 + 0x10);
          piVar5 = *(int **)(iVar13 + -8);
          iVar21 = *(int *)(iVar13 + -4);
          *param_3 = (int)piVar5;
          param_3[1] = iVar21;
          *(int *)(iVar13 + -8) = iVar7;
          *(undefined2 *)(iVar13 + -4) = uVar4;
          *(byte *)(iVar13 + -2) = bVar19;
          piVar20 = (int *)(uint)*(byte *)((int)param_3 + 6);
          piVar11 = (int *)(uint)*(byte *)((int)piVar6 + 6);
          if (piVar20 == piVar11) {
            piVar5 = (int *)*piVar6;
            if (*param_3 < (int)piVar5) goto LAB_0c59ff3a;
          }
          else if (piVar20 < piVar11) {
LAB_0c59ff3a:
            piVar5 = (int *)*param_3;
            iVar21 = param_3[1];
            iVar7 = *piVar6;
            uVar4 = (undefined2)piVar6[1];
            *piVar6 = (int)piVar5;
            piVar6[1] = iVar21;
            *(byte *)((int)param_3 + 6) = *(byte *)((int)piVar6 + 6);
            *param_3 = iVar7;
            *(undefined2 *)(param_3 + 1) = uVar4;
            goto joined_r0x0c59e702;
          }
LAB_0c59e6f8:
          iVar7 = *param_3;
          uVar4 = (undefined2)param_3[1];
          piVar11 = piVar20;
        }
      }
    }
    else {
      if (piVar20 == piVar11) {
        bVar23 = *piVar6 < *param_3;
      }
      else if (piVar11 < piVar20) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      piVar5 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar23) {
        if (piVar5 == piVar11) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *piVar6;
        }
        else if (piVar5 < piVar11) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = *param_3;
        uVar4 = (undefined2)param_3[1];
        if (bVar23) {
          iVar14 = *(int *)(unaff_r7 + 0x10);
          iVar13 = *(int *)(iVar14 + -4);
          *param_3 = *(int *)(iVar14 + -8);
          param_3[1] = iVar13;
          *(int *)(iVar14 + -8) = iVar7;
          *(undefined2 *)(iVar14 + -4) = uVar4;
          *(byte *)(iVar14 + -2) = bVar19;
        }
        else {
          iVar13 = piVar6[1];
          *param_3 = *piVar6;
          param_3[1] = iVar13;
          iVar13 = *(int *)(unaff_r7 + 0x10);
          *piVar6 = iVar7;
          *(undefined2 *)(piVar6 + 1) = uVar4;
          *(byte *)((int)piVar6 + 6) = bVar19;
          piVar11 = (int *)(uint)*(byte *)(iVar13 + -2);
          if (piVar11 == piVar20) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar7) goto LAB_0c59e762;
          }
          else if (piVar11 < piVar20) {
LAB_0c59e762:
            iVar14 = *(int *)(unaff_r7 + 0x10);
            iVar13 = *(int *)(iVar14 + -4);
            *piVar6 = *(int *)(iVar14 + -8);
            piVar6[1] = iVar13;
            *(int *)(iVar14 + -8) = iVar7;
            *(undefined2 *)(iVar14 + -4) = uVar4;
            *(byte *)(iVar14 + -2) = bVar19;
          }
        }
      }
      else if (piVar5 == piVar11) {
        if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *piVar6) goto LAB_0c59e7ce;
      }
      else if (piVar5 < piVar11) {
LAB_0c59e7ce:
        iVar14 = *(int *)(unaff_r7 + 0x10);
        iVar16 = *piVar6;
        iVar13 = *(int *)(iVar14 + -4);
        iVar7 = piVar6[1];
        *piVar6 = *(int *)(iVar14 + -8);
        piVar6[1] = iVar13;
        *(int *)(iVar14 + -8) = iVar16;
        *(short *)(iVar14 + -4) = (short)iVar7;
        *(byte *)(iVar14 + -2) = bVar18;
        bVar18 = *(byte *)((int)param_3 + 6);
        if (*(byte *)((int)piVar6 + 6) == bVar18) {
          if (*piVar6 < *param_3) goto LAB_0c59e7fe;
        }
        else if (*(byte *)((int)piVar6 + 6) < bVar18) {
LAB_0c59e7fe:
          iVar13 = piVar6[1];
          iVar14 = *param_3;
          iVar7 = param_3[1];
          *param_3 = *piVar6;
          param_3[1] = iVar13;
          *piVar6 = iVar14;
          *(short *)(piVar6 + 1) = (short)iVar7;
          *(byte *)((int)piVar6 + 6) = bVar18;
        }
      }
      piVar11 = param_3 + iVar21 * 2 + -2;
      bVar19 = *(byte *)((int)piVar11 + 6);
      bVar18 = *(byte *)((int)param_3 + 0xe);
      if (bVar19 == bVar18) {
        bVar23 = param_3[iVar21 * 2 + -2] < param_3[2];
      }
      else if (bVar19 < bVar18) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -10);
      if (bVar23) {
        if (bVar19 == bVar15) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < *piVar11;
        }
        else if (bVar15 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = param_3[2];
        uVar4 = (undefined2)param_3[3];
        if (bVar23) {
          iVar14 = *(int *)(unaff_r7 + 0x10);
          iVar13 = *(int *)(iVar14 + -0xc);
          param_3[2] = *(int *)(iVar14 + -0x10);
          param_3[3] = iVar13;
          *(int *)(iVar14 + -0x10) = iVar7;
          *(undefined2 *)(iVar14 + -0xc) = uVar4;
          *(byte *)(iVar14 + -10) = bVar18;
        }
        else {
          iVar13 = piVar11[1];
          param_3[2] = *piVar11;
          param_3[3] = iVar13;
          iVar13 = *(int *)(unaff_r7 + 0x10);
          *piVar11 = iVar7;
          *(undefined2 *)(piVar11 + 1) = uVar4;
          *(byte *)((int)piVar11 + 6) = bVar18;
          bVar19 = *(byte *)(iVar13 + -10);
          if (bVar18 == bVar19) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < iVar7) goto LAB_0c59e878;
          }
          else if (bVar19 < bVar18) {
LAB_0c59e878:
            iVar14 = *(int *)(unaff_r7 + 0x10);
            iVar13 = *(int *)(iVar14 + -0xc);
            *piVar11 = *(int *)(iVar14 + -0x10);
            piVar11[1] = iVar13;
            *(int *)(iVar14 + -0x10) = iVar7;
            *(undefined2 *)(iVar14 + -0xc) = uVar4;
            *(byte *)(iVar14 + -10) = bVar18;
          }
        }
      }
      else if (bVar19 == bVar15) {
        if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < *piVar11) goto LAB_0c59e8ba;
      }
      else if (bVar15 < bVar19) {
LAB_0c59e8ba:
        iVar14 = *(int *)(unaff_r7 + 0x10);
        iVar16 = *piVar11;
        iVar13 = *(int *)(iVar14 + -0xc);
        iVar7 = piVar11[1];
        *piVar11 = *(int *)(iVar14 + -0x10);
        piVar11[1] = iVar13;
        *(int *)(iVar14 + -0x10) = iVar16;
        *(short *)(iVar14 + -0xc) = (short)iVar7;
        *(byte *)(iVar14 + -10) = bVar19;
        bVar18 = *(byte *)((int)param_3 + 0xe);
        if (*(byte *)((int)piVar11 + 6) == bVar18) {
          if (*piVar11 < param_3[2]) goto LAB_0c59e8ec;
        }
        else if (*(byte *)((int)piVar11 + 6) < bVar18) {
LAB_0c59e8ec:
          iVar13 = piVar11[1];
          iVar14 = param_3[2];
          iVar7 = param_3[3];
          param_3[2] = *piVar11;
          param_3[3] = iVar13;
          *piVar11 = iVar14;
          *(short *)(piVar11 + 1) = (short)iVar7;
          *(byte *)((int)piVar11 + 6) = bVar18;
        }
      }
      piVar20 = param_3 + iVar21 * 2 + 2;
      bVar18 = *(byte *)((int)piVar20 + 6);
      bVar19 = *(byte *)((int)param_3 + 0x16);
      if (bVar18 == bVar19) {
        bVar23 = param_3[iVar21 * 2 + 2] < param_3[4];
      }
      else if (bVar18 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -0x12);
      if (bVar23) {
        if (bVar18 == bVar15) {
          bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < *piVar20;
        }
        else if (bVar15 < bVar18) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = param_3[4];
        uVar4 = (undefined2)param_3[5];
        if (bVar23) {
          iVar13 = *(int *)(unaff_r7 + 0x10);
          iVar21 = *(int *)(iVar13 + -0x14);
          param_3[4] = *(int *)(iVar13 + -0x18);
          param_3[5] = iVar21;
          *(int *)(iVar13 + -0x18) = iVar7;
          *(undefined2 *)(iVar13 + -0x14) = uVar4;
          *(byte *)(iVar13 + -0x12) = bVar19;
          bVar18 = *(byte *)((int)piVar20 + 6);
        }
        else {
          iVar21 = piVar20[1];
          param_3[4] = *piVar20;
          param_3[5] = iVar21;
          iVar21 = *(int *)(unaff_r7 + 0x10);
          *piVar20 = iVar7;
          *(undefined2 *)(piVar20 + 1) = uVar4;
          *(byte *)((int)piVar20 + 6) = bVar19;
          bVar15 = *(byte *)(iVar21 + -0x12);
          bVar18 = bVar19;
          if (bVar19 == bVar15) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < iVar7) goto LAB_0c59eadc;
          }
          else if (bVar15 < bVar19) {
LAB_0c59eadc:
            iVar13 = *(int *)(unaff_r7 + 0x10);
            iVar21 = *(int *)(iVar13 + -0x14);
            *piVar20 = *(int *)(iVar13 + -0x18);
            piVar20[1] = iVar21;
            *(int *)(iVar13 + -0x18) = iVar7;
            *(undefined2 *)(iVar13 + -0x14) = uVar4;
            *(byte *)(iVar13 + -0x12) = bVar19;
            bVar18 = *(byte *)((int)piVar20 + 6);
          }
        }
      }
      else if (bVar18 == bVar15) {
        if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < *piVar20) goto LAB_0c59e9ce;
      }
      else if (bVar15 < bVar18) {
LAB_0c59e9ce:
        iVar13 = *(int *)(unaff_r7 + 0x10);
        iVar14 = *piVar20;
        iVar7 = piVar20[1];
        iVar21 = *(int *)(iVar13 + -0x14);
        *piVar20 = *(int *)(iVar13 + -0x18);
        piVar20[1] = iVar21;
        *(int *)(iVar13 + -0x18) = iVar14;
        *(short *)(iVar13 + -0x14) = (short)iVar7;
        *(byte *)(iVar13 + -0x12) = bVar18;
        bVar18 = *(byte *)((int)piVar20 + 6);
        bVar19 = *(byte *)((int)param_3 + 0x16);
        if (bVar18 == bVar19) {
          if (*piVar20 < param_3[4]) goto LAB_0c59ea04;
        }
        else if (bVar18 < bVar19) {
LAB_0c59ea04:
          iVar21 = piVar20[1];
          iVar13 = param_3[4];
          iVar7 = param_3[5];
          param_3[4] = *piVar20;
          param_3[5] = iVar21;
          *piVar20 = iVar13;
          *(short *)(piVar20 + 1) = (short)iVar7;
          *(byte *)((int)piVar20 + 6) = bVar19;
          bVar18 = bVar19;
        }
      }
      bVar19 = *(byte *)((int)piVar6 + 6);
      bVar15 = *(byte *)((int)piVar11 + 6);
      if (bVar19 == bVar15) {
        if (*piVar11 <= *piVar6) goto LAB_0c59e2b4;
LAB_0c59ea7a:
        if (bVar19 == bVar18) {
          bVar23 = *piVar20 < *piVar6;
        }
        else if (bVar18 < bVar19) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = *piVar11;
        uVar4 = (undefined2)piVar11[1];
        if (bVar23) {
          iVar21 = piVar20[1];
          *piVar11 = *piVar20;
          piVar11[1] = iVar21;
          *piVar20 = iVar7;
          *(undefined2 *)(piVar20 + 1) = uVar4;
          *(byte *)((int)piVar20 + 6) = bVar15;
        }
        else {
          iVar21 = piVar6[1];
          *piVar11 = *piVar6;
          piVar11[1] = iVar21;
          *piVar6 = iVar7;
          *(undefined2 *)(piVar6 + 1) = uVar4;
          *(byte *)((int)piVar6 + 6) = bVar15;
          if (bVar15 == *(byte *)((int)piVar20 + 6)) {
            if (*piVar20 < iVar7) goto LAB_0c59eab6;
          }
          else if (*(byte *)((int)piVar20 + 6) < bVar15) {
LAB_0c59eab6:
            iVar21 = piVar20[1];
            *piVar6 = *piVar20;
            piVar6[1] = iVar21;
            *piVar20 = iVar7;
            *(undefined2 *)(piVar20 + 1) = uVar4;
            *(byte *)((int)piVar20 + 6) = bVar15;
          }
        }
      }
      else {
        if (bVar19 < bVar15) goto LAB_0c59ea7a;
LAB_0c59e2b4:
        if (bVar19 == bVar18) {
          if (*piVar20 < *piVar6) goto LAB_0c59eb3c;
        }
        else if (bVar18 < bVar19) {
LAB_0c59eb3c:
          iVar21 = piVar20[1];
          iVar13 = *piVar6;
          iVar7 = piVar6[1];
          *piVar6 = *piVar20;
          piVar6[1] = iVar21;
          *piVar20 = iVar13;
          *(short *)(piVar20 + 1) = (short)iVar7;
          *(byte *)((int)piVar20 + 6) = bVar19;
          bVar18 = *(byte *)((int)piVar11 + 6);
          if (*(byte *)((int)piVar6 + 6) == bVar18) {
            if (*piVar6 < *piVar11) goto LAB_0c59eb6c;
          }
          else if (*(byte *)((int)piVar6 + 6) < bVar18) {
LAB_0c59eb6c:
            iVar21 = piVar6[1];
            iVar13 = *piVar11;
            iVar7 = piVar11[1];
            *piVar11 = *piVar6;
            piVar11[1] = iVar21;
            *piVar6 = iVar13;
            *(short *)(piVar6 + 1) = (short)iVar7;
            *(byte *)((int)piVar6 + 6) = bVar18;
          }
        }
      }
      piVar5 = (int *)*piVar6;
      iVar21 = piVar6[1];
      iVar13 = *param_3;
      iVar7 = param_3[1];
      uVar2 = *(undefined1 *)((int)param_3 + 6);
      *param_3 = (int)piVar5;
      param_3[1] = iVar21;
      *piVar6 = iVar13;
      *(short *)(piVar6 + 1) = (short)iVar7;
      *(undefined1 *)((int)piVar6 + 6) = uVar2;
      piVar11 = (int *)(uint)*(byte *)((int)param_3 + 6);
      iVar7 = *param_3;
      uVar4 = (undefined2)param_3[1];
    }
joined_r0x0c59e702:
    uVar2 = SUB41(piVar11,0);
    unaff_r8 = param_3;
    if (unaff_r11 == 0) {
      if (piVar11 == (int *)(uint)*(byte *)((int)param_3 + -2)) {
        if (iVar7 <= param_3[-2]) goto LAB_0c59ec06;
        goto LAB_0c59e304;
      }
      if ((int *)(uint)*(byte *)((int)param_3 + -2) < piVar11) goto LAB_0c59e304;
LAB_0c59ec06:
      piVar6 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (piVar11 == piVar6) {
        bVar23 = iVar7 < *(int *)(*(int *)(unaff_r7 + 0x10) + -8);
      }
      else if (piVar11 < piVar6) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (bVar23) {
        do {
          while( true ) {
            piVar20 = unaff_r8;
            piVar6 = (int *)(uint)*(byte *)((int)piVar20 + 0xe);
            unaff_r8 = piVar20 + 2;
            if (piVar6 == piVar11) break;
            if (piVar11 <= piVar6 && piVar6 != piVar11) goto LAB_0c59fe80;
          }
        } while (piVar20[2] <= iVar7);
LAB_0c59fe80:
        piVar6 = *(int **)(unaff_r7 + 0x10);
        if (unaff_r8 < piVar6) goto LAB_0c59fe86;
      }
      else {
        do {
          while( true ) {
            piVar20 = unaff_r8;
            piVar6 = *(int **)(unaff_r7 + 0x10);
            unaff_r8 = piVar20 + 2;
            if (piVar6 <= unaff_r8) goto LAB_0c59fe44;
            if (piVar11 == (int *)(uint)*(byte *)((int)piVar20 + 0xe)) break;
            if (piVar11 < (int *)(uint)*(byte *)((int)piVar20 + 0xe)) goto LAB_0c59fe86;
          }
        } while (*unaff_r8 <= iVar7);
LAB_0c59fe86:
        piVar22 = *(int **)(unaff_r7 + 0x10);
        do {
          while( true ) {
            piVar6 = (int *)(uint)*(byte *)((int)piVar22 + -2);
            piVar22 = piVar22 + -2;
            if (piVar6 == piVar11) break;
            if (piVar6 <= piVar11) goto LAB_0c59fe98;
          }
          piVar6 = (int *)*piVar22;
        } while (iVar7 < (int)piVar6);
LAB_0c59fe98:
        if (unaff_r8 < piVar22) {
          piVar17 = (int *)(uint)*(byte *)((int)unaff_r8 + 6);
          do {
            piVar5 = (int *)*piVar22;
            piVar6 = (int *)piVar22[1];
            iVar13 = *unaff_r8;
            iVar21 = unaff_r8[1];
            *unaff_r8 = (int)piVar5;
            unaff_r8[1] = (int)piVar6;
            *piVar22 = iVar13;
            *(short *)(piVar22 + 1) = (short)iVar21;
            *(char *)((int)piVar22 + 6) = (char)piVar17;
            do {
              while( true ) {
                piVar20 = unaff_r8;
                piVar17 = (int *)(uint)*(byte *)((int)piVar20 + 0xe);
                unaff_r8 = piVar20 + 2;
                if (piVar17 == piVar11) break;
                if (piVar11 <= piVar17 && piVar17 != piVar11) goto LAB_0c59ffe6;
              }
            } while (*unaff_r8 <= iVar7);
LAB_0c59ffe6:
            do {
              pbVar1 = (byte *)((int)piVar22 + -2);
              piVar22 = piVar22 + -2;
              if ((int *)(uint)*pbVar1 == piVar11) {
                if (*piVar22 <= iVar7) break;
                goto LAB_0c59ffe6;
              }
            } while (piVar11 < (int *)(uint)*pbVar1);
          } while (unaff_r8 < piVar22);
        }
      }
LAB_0c59fe44:
      if (param_3 != piVar20) {
        piVar5 = (int *)unaff_r8[-2];
        piVar6 = (int *)unaff_r8[-1];
      }
      unaff_r11 = 0;
      if (param_3 != piVar20) {
        *param_3 = (int)piVar5;
        param_3[1] = (int)piVar6;
      }
      unaff_r8[-2] = iVar7;
      *(undefined2 *)(unaff_r8 + -1) = uVar4;
      *(undefined1 *)((int)unaff_r8 + -2) = uVar2;
      piVar11 = *(int **)(unaff_r7 + 0x10);
      goto LAB_0c59db58;
    }
LAB_0c59e304:
    do {
      while( true ) {
        piVar6 = unaff_r8;
        piVar20 = (int *)(uint)*(byte *)((int)piVar6 + 0xe);
        unaff_r8 = piVar6 + 2;
        if (piVar20 == piVar11) break;
        if (piVar11 <= piVar20) goto LAB_0c59ebba;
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
          if (piVar11 == (int *)(uint)*pbVar1) break;
          piVar5 = piVar5 + -2;
          if ((int *)(uint)*pbVar1 < piVar11) goto LAB_0c59ebd0;
        }
        piVar5 = piVar5 + -2;
      } while (iVar7 <= *piVar5);
    }
    else {
      do {
        while( true ) {
          pbVar1 = (byte *)((int)piVar5 + -2);
          piVar5 = piVar5 + -2;
          if ((int *)(uint)*pbVar1 == piVar11) break;
          if ((int *)(uint)*pbVar1 < piVar11) goto LAB_0c59ebd0;
        }
      } while (iVar7 <= *piVar5);
    }
LAB_0c59ebd0:
    if (unaff_r8 < piVar5) {
      do {
        iVar13 = piVar5[1];
        iVar14 = *unaff_r8;
        iVar21 = unaff_r8[1];
        *unaff_r8 = *piVar5;
        unaff_r8[1] = iVar13;
        *piVar5 = iVar14;
        *(short *)(piVar5 + 1) = (short)iVar21;
        *(char *)((int)piVar5 + 6) = (char)piVar20;
        do {
          while( true ) {
            piVar6 = unaff_r8;
            piVar20 = (int *)(uint)*(byte *)((int)piVar6 + 0xe);
            unaff_r8 = piVar6 + 2;
            if (piVar20 == piVar11) break;
            if (piVar11 <= piVar20) goto LAB_0c59ecda;
          }
        } while (*unaff_r8 < iVar7);
LAB_0c59ecda:
        do {
          pbVar1 = (byte *)((int)piVar5 + -2);
          piVar5 = piVar5 + -2;
          if ((int *)(uint)*pbVar1 == piVar11) {
            if (*piVar5 < iVar7) break;
            goto LAB_0c59ecda;
          }
        } while (piVar11 <= (int *)(uint)*pbVar1);
      } while (unaff_r8 < piVar5);
      *(int **)(unaff_r7 + 0xc) = piVar6;
      if (param_3 == piVar6) {
        *piVar6 = iVar7;
        *(undefined2 *)(piVar6 + 1) = uVar4;
        *(undefined1 *)((int)piVar6 + 6) = uVar2;
      }
      else {
        iVar21 = piVar6[1];
        *param_3 = *piVar6;
        param_3[1] = iVar21;
        *piVar6 = iVar7;
        *(undefined2 *)(piVar6 + 1) = uVar4;
        *(undefined1 *)((int)piVar6 + 6) = uVar2;
      }
      goto LAB_0c59ed02;
    }
LAB_0c59ec4a:
    if (param_3 == *(int **)(unaff_r7 + 0xc)) {
      *piVar6 = iVar7;
      *(undefined2 *)(piVar6 + 1) = uVar4;
      *(undefined1 *)((int)piVar6 + 6) = uVar2;
      goto LAB_0c59ec5c;
    }
    iVar21 = piVar6[1];
    *param_3 = *piVar6;
    param_3[1] = iVar21;
    *piVar6 = iVar7;
    *(undefined2 *)(piVar6 + 1) = uVar4;
    *(undefined1 *)((int)piVar6 + 6) = uVar2;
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
        goto FUN_0c59f85e;
      case 5:
        goto code_r0x0c59ed1e;
      default:
        goto LAB_0c59f796;
      }
    case 2:
      bVar18 = *(byte *)((int)param_3 + 6);
      if (*(byte *)((int)piVar6 + -2) == bVar18) {
        if (piVar6[-2] < *param_3) goto code_r0x0c59f146;
      }
      else if (*(byte *)((int)piVar6 + -2) < bVar18) {
code_r0x0c59f146:
        iVar21 = piVar6[-1];
        iVar13 = *param_3;
        iVar7 = param_3[1];
        *param_3 = piVar6[-2];
        param_3[1] = iVar21;
        piVar6[-2] = iVar13;
        *(short *)(piVar6 + -1) = (short)iVar7;
        *(byte *)((int)piVar6 + -2) = bVar18;
      }
      break;
    case 3:
      bVar18 = *(byte *)((int)param_3 + 0xe);
      bVar19 = *(byte *)((int)param_3 + 6);
      if (bVar18 == bVar19) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar18 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)((int)piVar6 + -2);
      if (bVar23) {
        if (bVar18 == bVar15) {
          bVar23 = piVar6[-2] < param_3[2];
        }
        else if (bVar15 < bVar18) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = *param_3;
        uVar4 = (undefined2)param_3[1];
        if (bVar23) {
          iVar21 = piVar6[-1];
          *param_3 = piVar6[-2];
          param_3[1] = iVar21;
          piVar6[-2] = iVar7;
          *(undefined2 *)(piVar6 + -1) = uVar4;
          *(byte *)((int)piVar6 + -2) = bVar19;
        }
        else {
          *param_3 = param_3[2];
          param_3[1] = param_3[3];
          param_3[2] = iVar7;
          *(undefined2 *)(param_3 + 3) = uVar4;
          *(byte *)((int)param_3 + 0xe) = bVar19;
          if (bVar19 == *(byte *)((int)piVar6 + -2)) {
            if (piVar6[-2] < iVar7) goto code_r0x0c59f1bc;
          }
          else if (*(byte *)((int)piVar6 + -2) < bVar19) {
code_r0x0c59f1bc:
            iVar21 = piVar6[-1];
            param_3[2] = piVar6[-2];
            param_3[3] = iVar21;
            piVar6[-2] = iVar7;
            *(undefined2 *)(piVar6 + -1) = uVar4;
            *(byte *)((int)piVar6 + -2) = bVar19;
          }
        }
      }
      else if (bVar18 == bVar15) {
        if (piVar6[-2] < param_3[2]) goto code_r0x0c59f108;
      }
      else if (bVar15 < bVar18) {
code_r0x0c59f108:
        iVar21 = piVar6[-1];
        iVar7 = param_3[3];
        iVar13 = param_3[2];
        param_3[2] = piVar6[-2];
        param_3[3] = iVar21;
        piVar6[-2] = iVar13;
        *(short *)(piVar6 + -1) = (short)iVar7;
        *(byte *)((int)piVar6 + -2) = bVar18;
        bVar15 = *(byte *)((int)param_3 + 6);
        bVar23 = bVar15 <= *(byte *)((int)param_3 + 0xe);
        if (*(byte *)((int)param_3 + 0xe) == bVar15) {
code_r0x0c59f0c2:
          if (param_3[2] < *param_3) goto code_r0x0c59f014;
        }
        else {
code_r0x0c59f008:
          if (!bVar23) {
code_r0x0c59f014:
            iVar21 = param_3[2];
            iVar7 = param_3[1];
            param_3[2] = *param_3;
            *param_3 = iVar21;
            param_3[1] = param_3[3];
            *(short *)(param_3 + 3) = (short)iVar7;
            *(byte *)((int)param_3 + 0xe) = bVar15;
          }
        }
      }
      break;
    case 4:
      bVar19 = *(byte *)((int)param_3 + 0xe);
      bVar18 = *(byte *)((int)param_3 + 6);
      if (bVar19 == bVar18) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar19 < bVar18) {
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
        iVar21 = *param_3;
        iVar7 = param_3[1];
        if (bVar23) {
          *param_3 = param_3[4];
          param_3[1] = param_3[5];
code_r0x0c59f2ba:
          param_3[4] = iVar21;
          *(short *)(param_3 + 5) = (short)iVar7;
          *(byte *)((int)param_3 + 0x16) = bVar18;
          bVar15 = bVar18;
        }
        else {
          iVar13 = param_3[2];
          param_3[2] = iVar21;
          *param_3 = iVar13;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar7;
          *(byte *)((int)param_3 + 0xe) = bVar18;
          if (bVar18 == bVar15) {
            if (param_3[4] < iVar21) goto code_r0x0c59f2b2;
          }
          else if (bVar15 < bVar18) {
code_r0x0c59f2b2:
            param_3[2] = param_3[4];
            param_3[3] = param_3[5];
            goto code_r0x0c59f2ba;
          }
        }
      }
      else if (bVar19 == bVar15) {
        if (param_3[4] < param_3[2]) goto code_r0x0c59f46a;
      }
      else if (bVar15 < bVar19) {
code_r0x0c59f46a:
        iVar21 = param_3[2];
        iVar7 = param_3[3];
        param_3[2] = param_3[4];
        param_3[3] = param_3[5];
        param_3[4] = iVar21;
        *(short *)(param_3 + 5) = (short)iVar7;
        *(byte *)((int)param_3 + 0x16) = bVar19;
        if (bVar18 == bVar15) {
          iVar7 = *param_3;
          bVar15 = bVar19;
          if (param_3[2] < iVar7) goto code_r0x0c59f492;
        }
        else {
          bVar23 = bVar15 < bVar18;
          bVar15 = bVar19;
          if (bVar23) {
            iVar7 = *param_3;
code_r0x0c59f492:
            iVar21 = param_3[2];
            param_3[2] = iVar7;
            iVar7 = param_3[1];
            *param_3 = iVar21;
            param_3[1] = param_3[3];
            *(byte *)((int)param_3 + 0xe) = bVar18;
            *(short *)(param_3 + 3) = (short)iVar7;
            bVar15 = bVar19;
          }
        }
      }
      if (bVar15 == *(byte *)((int)piVar6 + -2)) {
        if (piVar6[-2] < param_3[4]) goto code_r0x0c59f06c;
      }
      else if (*(byte *)((int)piVar6 + -2) < bVar15) {
code_r0x0c59f06c:
        iVar21 = piVar6[-1];
        iVar13 = param_3[4];
        iVar7 = param_3[5];
        param_3[4] = piVar6[-2];
        param_3[5] = iVar21;
        piVar6[-2] = iVar13;
        *(short *)(piVar6 + -1) = (short)iVar7;
        *(byte *)((int)piVar6 + -2) = bVar15;
        bVar18 = *(byte *)((int)param_3 + 0x16);
        bVar19 = *(byte *)((int)param_3 + 0xe);
        if (bVar18 == bVar19) {
          if (param_3[4] < param_3[2]) goto code_r0x0c59f0a4;
        }
        else if (bVar18 < bVar19) {
code_r0x0c59f0a4:
          iVar21 = param_3[2];
          iVar7 = param_3[3];
          param_3[2] = param_3[4];
          param_3[3] = param_3[5];
          param_3[4] = iVar21;
          bVar15 = *(byte *)((int)param_3 + 6);
          *(short *)(param_3 + 5) = (short)iVar7;
          bVar23 = bVar15 <= bVar18;
          *(byte *)((int)param_3 + 0x16) = bVar19;
          if (bVar18 == bVar15) goto code_r0x0c59f0c2;
          goto code_r0x0c59f008;
        }
      }
      break;
    case 5:
      bVar19 = *(byte *)((int)param_3 + 0xe);
      bVar18 = *(byte *)((int)param_3 + 6);
      if (bVar19 == bVar18) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar19 < bVar18) {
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
        iVar21 = *param_3;
        iVar7 = param_3[1];
        if (bVar23) {
          *param_3 = param_3[4];
          param_3[1] = param_3[5];
code_r0x0c59f586:
          param_3[4] = iVar21;
          *(short *)(param_3 + 5) = (short)iVar7;
          *(byte *)((int)param_3 + 0x16) = bVar18;
          bVar15 = bVar18;
        }
        else {
          iVar13 = param_3[2];
          param_3[2] = iVar21;
          *param_3 = iVar13;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar7;
          *(byte *)((int)param_3 + 0xe) = bVar18;
          if (bVar18 == bVar15) {
            if (param_3[4] < iVar21) goto code_r0x0c59f57e;
          }
          else if (bVar15 < bVar18) {
code_r0x0c59f57e:
            param_3[2] = param_3[4];
            param_3[3] = param_3[5];
            goto code_r0x0c59f586;
          }
        }
      }
      else if (bVar19 == bVar15) {
        if (param_3[4] < param_3[2]) goto code_r0x0c59fad2;
      }
      else if (bVar15 < bVar19) {
code_r0x0c59fad2:
        iVar21 = param_3[2];
        iVar7 = param_3[3];
        param_3[2] = param_3[4];
        param_3[3] = param_3[5];
        param_3[4] = iVar21;
        *(short *)(param_3 + 5) = (short)iVar7;
        *(byte *)((int)param_3 + 0x16) = bVar19;
        if (bVar18 == bVar15) {
          bVar15 = bVar19;
          if (param_3[2] < *param_3) goto code_r0x0c59fafe;
        }
        else {
          bVar23 = bVar15 < bVar18;
          bVar15 = bVar19;
          if (bVar23) {
code_r0x0c59fafe:
            iVar21 = param_3[2];
            *(byte *)((int)param_3 + 0xe) = bVar18;
            param_3[2] = *param_3;
            iVar7 = param_3[1];
            *param_3 = iVar21;
            param_3[1] = param_3[3];
            *(short *)(param_3 + 3) = (short)iVar7;
            bVar15 = bVar19;
          }
        }
      }
      bVar18 = *(byte *)((int)param_3 + 0x1e);
      bVar19 = bVar18;
      if (bVar15 == bVar18) {
        if (param_3[6] < param_3[4]) goto code_r0x0c59ef04;
      }
      else if (bVar18 < bVar15) {
code_r0x0c59ef04:
        iVar21 = param_3[4];
        iVar7 = param_3[5];
        param_3[4] = param_3[6];
        param_3[5] = param_3[7];
        param_3[6] = iVar21;
        bVar3 = *(byte *)((int)param_3 + 0xe);
        *(short *)(param_3 + 7) = (short)iVar7;
        *(byte *)((int)param_3 + 0x1e) = bVar15;
        bVar19 = bVar15;
        if (bVar18 == bVar3) {
          if (param_3[4] < param_3[2]) goto code_r0x0c59ef30;
        }
        else if (bVar18 < bVar3) {
code_r0x0c59ef30:
          iVar7 = param_3[3];
          iVar21 = param_3[2];
          param_3[2] = param_3[4];
          param_3[3] = param_3[5];
          *(short *)(param_3 + 5) = (short)iVar7;
          bVar15 = *(byte *)((int)param_3 + 6);
          param_3[4] = iVar21;
          *(byte *)((int)param_3 + 0x16) = bVar3;
          if (bVar18 == bVar15) {
            if (param_3[2] < *param_3) goto code_r0x0c59ef5c;
          }
          else if (bVar18 < bVar15) {
code_r0x0c59ef5c:
            iVar21 = *param_3;
            iVar7 = param_3[1];
            *param_3 = param_3[2];
            param_3[1] = param_3[3];
            param_3[2] = iVar21;
            *(short *)(param_3 + 3) = (short)iVar7;
            *(byte *)((int)param_3 + 0xe) = bVar15;
          }
        }
      }
      if (bVar19 == *(byte *)((int)piVar6 + -2)) {
        if (piVar6[-2] < param_3[6]) goto code_r0x0c59ef8e;
      }
      else if (*(byte *)((int)piVar6 + -2) < bVar19) {
code_r0x0c59ef8e:
        iVar21 = piVar6[-1];
        iVar13 = param_3[6];
        iVar7 = param_3[7];
        param_3[6] = piVar6[-2];
        param_3[7] = iVar21;
        piVar6[-2] = iVar13;
        *(short *)(piVar6 + -1) = (short)iVar7;
        *(byte *)((int)piVar6 + -2) = bVar19;
        bVar18 = *(byte *)((int)param_3 + 0x1e);
        bVar19 = *(byte *)((int)param_3 + 0x16);
        if (bVar18 == bVar19) {
          if (param_3[6] < param_3[4]) goto code_r0x0c59efc4;
        }
        else if (bVar18 < bVar19) {
code_r0x0c59efc4:
          iVar21 = param_3[4];
          iVar7 = param_3[5];
          param_3[4] = param_3[6];
          param_3[5] = param_3[7];
          *(byte *)((int)param_3 + 0x1e) = bVar19;
          bVar19 = *(byte *)((int)param_3 + 0xe);
          param_3[6] = iVar21;
          *(short *)(param_3 + 7) = (short)iVar7;
          if (bVar18 == bVar19) {
            iVar7 = param_3[2];
            if (param_3[4] < iVar7) goto code_r0x0c59efec;
          }
          else if (bVar18 < bVar19) {
            iVar7 = param_3[2];
code_r0x0c59efec:
            iVar21 = param_3[3];
            param_3[2] = param_3[4];
            param_3[3] = param_3[5];
            *(short *)(param_3 + 5) = (short)iVar21;
            bVar15 = *(byte *)((int)param_3 + 6);
            param_3[4] = iVar7;
            bVar23 = bVar15 <= bVar18;
            *(byte *)((int)param_3 + 0x16) = bVar19;
            if (bVar18 == bVar15) goto code_r0x0c59f0c2;
            goto code_r0x0c59f008;
          }
        }
      }
      break;
    default:
      bVar18 = *(byte *)((int)param_3 + 0xe);
      bVar19 = *(byte *)((int)param_3 + 6);
      piVar11 = param_3 + 4;
      if (bVar18 == bVar19) {
        bVar23 = param_3[2] < *param_3;
      }
      else if (bVar18 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)((int)param_3 + 0x16);
      if (bVar23) {
        if (bVar18 == bVar15) {
          bVar23 = param_3[4] < param_3[2];
        }
        else if (bVar15 < bVar18) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = *param_3;
        uVar4 = (undefined2)param_3[1];
        if (bVar23) {
          iVar21 = *piVar11;
          param_3[4] = iVar7;
          *param_3 = iVar21;
          param_3[1] = param_3[5];
          *(undefined2 *)(param_3 + 5) = uVar4;
          *(byte *)((int)param_3 + 0x16) = bVar19;
        }
        else {
          iVar21 = param_3[2];
          param_3[2] = iVar7;
          *param_3 = iVar21;
          param_3[1] = param_3[3];
          *(undefined2 *)(param_3 + 3) = uVar4;
          *(byte *)((int)param_3 + 0xe) = bVar19;
          if (bVar19 == bVar15) {
            if (param_3[4] < iVar7) goto LAB_0c59f37c;
          }
          else if (bVar15 < bVar19) {
LAB_0c59f37c:
            param_3[2] = *piVar11;
            param_3[3] = param_3[5];
            param_3[4] = iVar7;
            *(undefined2 *)(param_3 + 5) = uVar4;
            *(byte *)((int)param_3 + 0x16) = bVar19;
          }
        }
      }
      else if (bVar18 == bVar15) {
        if (param_3[4] < param_3[2]) goto LAB_0c59f3d2;
      }
      else if (bVar15 < bVar18) {
LAB_0c59f3d2:
        iVar21 = param_3[2];
        iVar7 = param_3[3];
        param_3[2] = *piVar11;
        param_3[3] = param_3[5];
        param_3[4] = iVar21;
        *(short *)(param_3 + 5) = (short)iVar7;
        *(byte *)((int)param_3 + 0x16) = bVar18;
        if (bVar19 == bVar15) {
          if (param_3[2] < *param_3) goto LAB_0c59f3fe;
        }
        else if (bVar15 < bVar19) {
LAB_0c59f3fe:
          iVar21 = param_3[2];
          iVar7 = param_3[1];
          param_3[2] = *param_3;
          *param_3 = iVar21;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar7;
          *(byte *)((int)param_3 + 0xe) = bVar19;
        }
      }
      piVar20 = param_3 + 6;
      if (*(int **)(unaff_r7 + 0xc) != piVar20) {
        iVar7 = 0;
        do {
          bVar18 = *(byte *)((int)piVar11 + 0xe);
          if (bVar18 == *(byte *)((int)piVar11 + 6)) {
            if (piVar11[2] < *piVar11) goto LAB_0c59f4b0;
          }
          else if (bVar18 < *(byte *)((int)piVar11 + 6)) {
LAB_0c59f4b0:
            iVar21 = piVar11[3];
            *(int **)(unaff_r7 + 8) = piVar20;
            iVar13 = piVar11[2];
            piVar5 = piVar11;
            do {
              while( true ) {
                piVar22 = piVar5;
                iVar14 = piVar22[1];
                *piVar20 = *piVar22;
                piVar20[1] = iVar14;
                if (param_3 == piVar22) goto LAB_0c59f4fc;
                piVar5 = piVar22 + -2;
                piVar20 = piVar22;
                if (bVar18 == *(byte *)((int)piVar22 + -2)) break;
                if (*(byte *)((int)piVar22 + -2) <= bVar18) goto LAB_0c59f4fc;
              }
            } while (iVar13 < piVar22[-2]);
LAB_0c59f4fc:
            iVar7 = iVar7 + 1;
            piVar20 = *(int **)(unaff_r7 + 8);
            *piVar22 = iVar13;
            *(short *)(piVar22 + 1) = (short)iVar21;
            *(byte *)((int)piVar22 + 6) = bVar18;
            if (iVar7 == 8) {
              unaff_r10 = (uint)(*(int **)(unaff_r7 + 0xc) == piVar20 + 2);
              goto LAB_0c59f232;
            }
          }
          piVar20 = piVar20 + 2;
          piVar11 = piVar11 + 2;
        } while (*(int **)(unaff_r7 + 0xc) != piVar20);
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
      bVar18 = *(byte *)((int)piVar6 + 0xe);
      bVar19 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar19 == bVar18) {
        if (*unaff_r8 <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
      }
      else if (bVar18 <= bVar19) goto FUN_0c59eeb4;
      iVar14 = *unaff_r8;
      iVar7 = piVar6[3];
      iVar13 = *(int *)(unaff_r7 + 0x10);
      iVar21 = *(int *)(iVar13 + -4);
      *unaff_r8 = *(int *)(iVar13 + -8);
      piVar6[3] = iVar21;
      *(int *)(iVar13 + -8) = iVar14;
      *(short *)(iVar13 + -4) = (short)iVar7;
      *(byte *)(iVar13 + -2) = bVar18;
joined_r0x0c59f630:
      if (unaff_r10 != 0) {
        return;
      }
      break;
    case 3:
      unaff_r10 = 1;
FUN_0c59f5a6:
      bVar18 = *(byte *)((int)piVar6 + 0x16);
      bVar19 = *(byte *)((int)piVar6 + 0xe);
      if (bVar18 == bVar19) {
        bVar23 = piVar6[4] < *unaff_r8;
      }
      else if (bVar18 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (!bVar23) {
        if (bVar18 == bVar15) {
          if (piVar6[4] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
        }
        else if (bVar18 <= bVar15) goto FUN_0c59eeb4;
        iVar13 = *(int *)(unaff_r7 + 0x10);
        iVar21 = *(int *)(iVar13 + -4);
        iVar14 = piVar6[4];
        iVar7 = piVar6[5];
        piVar6[4] = *(int *)(iVar13 + -8);
        piVar6[5] = iVar21;
        *(int *)(iVar13 + -8) = iVar14;
        *(short *)(iVar13 + -4) = (short)iVar7;
        *(byte *)(iVar13 + -2) = bVar18;
        bVar18 = *(byte *)((int)piVar6 + 0xe);
        if (*(byte *)((int)piVar6 + 0x16) == bVar18) {
          if (*unaff_r8 <= piVar6[4]) goto FUN_0c59eeb4;
        }
        else if (bVar18 <= *(byte *)((int)piVar6 + 0x16)) goto FUN_0c59eeb4;
        iVar21 = piVar6[4];
        iVar7 = piVar6[3];
        piVar6[4] = *unaff_r8;
        *unaff_r8 = iVar21;
        piVar6[3] = piVar6[5];
        *(short *)(piVar6 + 5) = (short)iVar7;
        *(byte *)((int)piVar6 + 0x16) = bVar18;
        goto joined_r0x0c59f630;
      }
      if (bVar18 == bVar15) {
        bVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < piVar6[4];
      }
      else if (bVar15 < bVar18) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      iVar7 = *unaff_r8;
      uVar4 = (undefined2)piVar6[3];
      if (bVar23) {
        iVar13 = *(int *)(unaff_r7 + 0x10);
        iVar21 = *(int *)(iVar13 + -4);
        *unaff_r8 = *(int *)(iVar13 + -8);
        piVar6[3] = iVar21;
        *(int *)(iVar13 + -8) = iVar7;
        *(undefined2 *)(iVar13 + -4) = uVar4;
        *(byte *)(iVar13 + -2) = bVar19;
        goto joined_r0x0c59f630;
      }
      *unaff_r8 = piVar6[4];
      piVar6[3] = piVar6[5];
      iVar21 = *(int *)(unaff_r7 + 0x10);
      piVar6[4] = iVar7;
      *(undefined2 *)(piVar6 + 5) = uVar4;
      *(byte *)((int)piVar6 + 0x16) = bVar19;
      bVar18 = *(byte *)(iVar21 + -2);
      if (bVar19 == bVar18) {
        if (iVar7 <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
      }
      else if (bVar19 <= bVar18) goto FUN_0c59eeb4;
      iVar13 = *(int *)(unaff_r7 + 0x10);
      iVar21 = *(int *)(iVar13 + -4);
      piVar6[4] = *(int *)(iVar13 + -8);
      piVar6[5] = iVar21;
      *(int *)(iVar13 + -8) = iVar7;
      *(undefined2 *)(iVar13 + -4) = uVar4;
      *(byte *)(iVar13 + -2) = bVar19;
      goto joined_r0x0c59f630;
    case 4:
      unaff_r10 = 1;
FUN_0c59f85e:
      bVar18 = *(byte *)((int)piVar6 + 0x16);
      bVar19 = *(byte *)((int)piVar6 + 0xe);
      if (bVar18 == bVar19) {
        bVar23 = piVar6[4] < *unaff_r8;
      }
      else if (bVar18 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)((int)piVar6 + 0x1e);
      if (bVar23) {
        if (bVar18 == bVar15) {
          bVar23 = piVar6[6] < piVar6[4];
        }
        else if (bVar15 < bVar18) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar21 = *unaff_r8;
        iVar7 = piVar6[3];
        if (bVar23) {
          *unaff_r8 = piVar6[6];
          piVar6[3] = piVar6[7];
code_r0x0c59fcea:
          piVar6[6] = iVar21;
          *(short *)(piVar6 + 7) = (short)iVar7;
          *(byte *)((int)piVar6 + 0x1e) = bVar19;
          bVar15 = bVar19;
        }
        else {
          iVar13 = piVar6[4];
          piVar6[4] = iVar21;
          *unaff_r8 = iVar13;
          piVar6[3] = piVar6[5];
          *(short *)(piVar6 + 5) = (short)iVar7;
          *(byte *)((int)piVar6 + 0x16) = bVar19;
          if (bVar19 == bVar15) {
            if (piVar6[6] < iVar21) goto code_r0x0c59fce2;
          }
          else if (bVar15 < bVar19) {
code_r0x0c59fce2:
            piVar6[4] = piVar6[6];
            piVar6[5] = piVar6[7];
            goto code_r0x0c59fcea;
          }
        }
      }
      else if (bVar18 == bVar15) {
        if (piVar6[6] < piVar6[4]) goto code_r0x0c59fd3e;
      }
      else if (bVar15 < bVar18) {
code_r0x0c59fd3e:
        iVar21 = piVar6[4];
        iVar7 = piVar6[5];
        piVar6[4] = piVar6[6];
        piVar6[5] = piVar6[7];
        piVar6[6] = iVar21;
        *(short *)(piVar6 + 7) = (short)iVar7;
        *(byte *)((int)piVar6 + 0x1e) = bVar18;
        if (bVar19 == bVar15) {
          bVar15 = bVar18;
          if (piVar6[4] < *unaff_r8) goto code_r0x0c59fd6e;
        }
        else {
          bVar23 = bVar15 < bVar19;
          bVar15 = bVar18;
          if (bVar23) {
code_r0x0c59fd6e:
            iVar21 = *unaff_r8;
            iVar7 = piVar6[3];
            *unaff_r8 = piVar6[4];
            piVar6[3] = piVar6[5];
            piVar6[4] = iVar21;
            *(short *)(piVar6 + 5) = (short)iVar7;
            *(byte *)((int)piVar6 + 0x16) = bVar19;
            bVar15 = bVar18;
          }
        }
      }
      bVar18 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar15 == bVar18) {
        if (piVar6[6] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
      }
      else if (bVar15 <= bVar18) goto FUN_0c59eeb4;
      iVar13 = *(int *)(unaff_r7 + 0x10);
      piVar11 = piVar6 + 6;
      iVar21 = *(int *)(iVar13 + -4);
      iVar14 = piVar6[6];
      iVar7 = piVar6[7];
      *piVar11 = *(int *)(iVar13 + -8);
      piVar6[7] = iVar21;
      *(int *)(iVar13 + -8) = iVar14;
      *(short *)(iVar13 + -4) = (short)iVar7;
      *(byte *)(iVar13 + -2) = bVar15;
      bVar18 = *(byte *)((int)piVar6 + 0x1e);
      bVar15 = *(byte *)((int)piVar6 + 0x16);
      bVar23 = bVar15 <= bVar18;
      if (bVar18 != bVar15) goto code_r0x0c59ee5e;
LAB_0c59f8d6:
      if (unaff_r8[4] < unaff_r8[2]) goto LAB_0c59ee66;
      goto FUN_0c59eeb4;
    case 5:
      unaff_r10 = 1;
      goto code_r0x0c59ed1e;
    default:
      unaff_r10 = 1;
LAB_0c59f796:
      bVar18 = *(byte *)((int)piVar6 + 0x16);
      bVar19 = *(byte *)((int)piVar6 + 0xe);
      piVar11 = (int *)(*(int *)(unaff_r7 + 0xc) + 0x18);
      if (bVar18 == bVar19) {
        bVar23 = piVar6[4] < *unaff_r8;
      }
      else if (bVar18 < bVar19) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      bVar15 = *(byte *)((int)piVar6 + 0x1e);
      if (bVar23) {
        if (bVar18 == bVar15) {
          bVar23 = piVar6[6] < piVar6[4];
        }
        else if (bVar15 < bVar18) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        iVar7 = *unaff_r8;
        uVar4 = (undefined2)piVar6[3];
        if (bVar23) {
          iVar21 = piVar6[7];
          *(undefined2 *)(piVar6 + 7) = uVar4;
          *unaff_r8 = piVar6[6];
          piVar6[3] = iVar21;
          *(byte *)((int)piVar6 + 0x1e) = bVar19;
          piVar6[6] = iVar7;
        }
        else {
          iVar21 = piVar6[4];
          piVar6[4] = iVar7;
          *unaff_r8 = iVar21;
          piVar6[3] = piVar6[5];
          *(undefined2 *)(piVar6 + 5) = uVar4;
          *(byte *)((int)piVar6 + 0x16) = bVar19;
          if (bVar19 == bVar15) {
            if (piVar6[6] < iVar7) goto LAB_0c59fabc;
          }
          else if (bVar15 < bVar19) {
LAB_0c59fabc:
            piVar6[4] = piVar6[6];
            piVar6[5] = piVar6[7];
            piVar6[6] = iVar7;
            *(undefined2 *)(piVar6 + 7) = uVar4;
            *(byte *)((int)piVar6 + 0x1e) = bVar19;
          }
        }
      }
      else if (bVar18 == bVar15) {
        if (piVar6[6] < piVar6[4]) goto LAB_0c59fbd4;
      }
      else if (bVar15 < bVar18) {
LAB_0c59fbd4:
        iVar21 = piVar6[4];
        iVar7 = piVar6[5];
        piVar6[4] = piVar6[6];
        piVar6[5] = piVar6[7];
        piVar6[6] = iVar21;
        *(short *)(piVar6 + 7) = (short)iVar7;
        *(byte *)((int)piVar6 + 0x1e) = bVar18;
        if (bVar19 == bVar15) {
          if (piVar6[4] < *unaff_r8) goto LAB_0c59fc08;
        }
        else if (bVar15 < bVar19) {
LAB_0c59fc08:
          iVar21 = piVar6[4];
          iVar7 = piVar6[3];
          piVar6[4] = *unaff_r8;
          *unaff_r8 = iVar21;
          piVar6[3] = piVar6[5];
          *(short *)(piVar6 + 5) = (short)iVar7;
          *(byte *)((int)piVar6 + 0x16) = bVar19;
        }
      }
      piVar6 = (int *)(*(int *)(unaff_r7 + 0xc) + 0x20);
      if (*(int **)(unaff_r7 + 0x10) != piVar6) {
        iVar7 = 0;
        do {
          bVar18 = *(byte *)((int)piVar11 + 0xe);
          if (bVar18 == *(byte *)((int)piVar11 + 6)) {
            if (piVar11[2] < *piVar11) goto LAB_0c59fc74;
          }
          else if (bVar18 < *(byte *)((int)piVar11 + 6)) {
LAB_0c59fc74:
            *(uint *)(unaff_r7 + 4) = (uint)*(ushort *)(piVar11 + 3);
            *(int *)(unaff_r7 + 8) = iVar7;
            iVar21 = piVar11[2];
            piVar20 = piVar11;
            piVar5 = piVar6;
            do {
              while( true ) {
                piVar22 = piVar20;
                iVar7 = piVar22[1];
                *piVar5 = *piVar22;
                piVar5[1] = iVar7;
                if (unaff_r8 == piVar22) goto LAB_0c59fdca;
                piVar20 = piVar22 + -2;
                piVar5 = piVar22;
                if (bVar18 == *(byte *)((int)piVar22 + -2)) break;
                if (*(byte *)((int)piVar22 + -2) <= bVar18) goto LAB_0c59fdca;
              }
            } while (iVar21 < piVar22[-2]);
LAB_0c59fdca:
            uVar12 = *(undefined4 *)(unaff_r7 + 4);
            iVar7 = *(int *)(unaff_r7 + 8) + 1;
            *piVar22 = iVar21;
            *(short *)(piVar22 + 1) = (short)uVar12;
            *(byte *)((int)piVar22 + 6) = bVar18;
            if (iVar7 == 8) goto code_r0x0c59fde6;
          }
          piVar6 = piVar6 + 2;
          piVar11 = piVar11 + 2;
          if (*(int **)(unaff_r7 + 0x10) == piVar6) goto joined_r0x0c59eeb8;
        } while( true );
      }
      goto FUN_0c59eeb4;
    }
  } while( true );
LAB_0c59e338:
  bVar18 = *(byte *)((int)param_3 + 0xe);
  piVar6 = param_3 + 2;
  if (bVar18 == *(byte *)((int)param_3 + 6)) {
    if (param_3[2] < *param_3) goto LAB_0c59e526;
  }
  else if (bVar18 < *(byte *)((int)param_3 + 6)) {
LAB_0c59e526:
    iVar21 = param_3[2];
    iVar7 = param_3[3];
    do {
      while( true ) {
        piVar20 = param_3;
        piVar20[2] = *piVar20;
        piVar20[3] = piVar20[1];
        if (*(int **)(unaff_r7 + 0x14) == piVar20) goto LAB_0c59e54e;
        param_3 = piVar20 + -2;
        if (bVar18 == *(byte *)((int)piVar20 + -2)) break;
        if (*(byte *)((int)piVar20 + -2) <= bVar18) goto LAB_0c59e54e;
      }
    } while (iVar21 < piVar20[-2]);
LAB_0c59e54e:
    *piVar20 = iVar21;
    *(short *)(piVar20 + 1) = (short)iVar7;
    *(byte *)((int)piVar20 + 6) = bVar18;
  }
  param_3 = piVar6;
  if (piVar11 + -2 == piVar6) {
    return;
  }
  goto LAB_0c59e338;
LAB_0c59e370:
  bVar18 = *(byte *)((int)piVar6 + 0xe);
  piVar20 = piVar6 + 2;
  if (bVar18 == *(byte *)((int)piVar6 + 6)) {
    if (piVar6[2] < *piVar6) goto LAB_0c59e674;
  }
  else if (bVar18 < *(byte *)((int)piVar6 + 6)) {
LAB_0c59e674:
    iVar21 = piVar6[2];
    iVar7 = piVar6[3];
    do {
      while( true ) {
        piVar5 = piVar6;
        piVar5[2] = *piVar5;
        piVar5[3] = piVar5[1];
        piVar6 = piVar5 + -2;
        if (bVar18 == *(byte *)((int)piVar5 + -2)) break;
        if (*(byte *)((int)piVar5 + -2) <= bVar18) goto LAB_0c59e698;
      }
    } while (iVar21 < piVar5[-2]);
LAB_0c59e698:
    *piVar5 = iVar21;
    *(short *)(piVar5 + 1) = (short)iVar7;
    *(byte *)((int)piVar5 + 6) = bVar18;
  }
  piVar6 = piVar20;
  if (piVar11 + -2 == piVar20) {
    return;
  }
  goto LAB_0c59e370;
LAB_0c59e3c0:
  do {
    if (iVar13 >> 3 <= *(int *)(unaff_r7 + 0x10)) {
      iVar14 = (iVar13 >> 3) * 2;
      iVar7 = iVar14 + 1;
      iVar14 = iVar14 + 2;
      piVar11 = (int *)(*(int *)(unaff_r7 + 0x14) + iVar7 * 8);
      bVar18 = *(byte *)((int)piVar11 + 6);
      if (iVar14 < iVar21) {
        bVar19 = *(byte *)((int)piVar11 + 0xe);
        if (bVar19 == bVar18) {
          if (*piVar11 < piVar11[2]) goto LAB_0c59e3f8;
        }
        else if (bVar18 < bVar19) {
LAB_0c59e3f8:
          piVar11 = piVar11 + 2;
          iVar7 = iVar14;
          bVar18 = bVar19;
        }
      }
      bVar19 = *(byte *)((int)param_3 + 6);
      if (bVar19 == bVar18) {
        if (*param_3 <= *piVar11) goto LAB_0c59e412;
      }
      else if (bVar19 <= bVar18) {
LAB_0c59e412:
        iVar16 = *param_3;
        iVar14 = param_3[1];
        piVar6 = param_3;
LAB_0c59e41a:
        do {
          piVar20 = piVar11;
          iVar8 = piVar20[1];
          *piVar6 = *piVar20;
          piVar6[1] = iVar8;
          if (*(int *)(unaff_r7 + 0x10) < iVar7) break;
          iVar8 = iVar7 * 2 + 2;
          iVar7 = iVar7 * 2 + 1;
          piVar11 = (int *)(*(int *)(unaff_r7 + 0x14) + iVar7 * 8);
          bVar18 = *(byte *)((int)piVar11 + 6);
          *(int *)(unaff_r7 + 0xc) = iVar8;
          if (iVar8 < iVar21) {
            bVar15 = *(byte *)((int)piVar11 + 0xe);
            if (bVar15 == bVar18) {
              if (*piVar11 < piVar11[2]) goto LAB_0c59e44e;
            }
            else if (bVar18 < bVar15) {
LAB_0c59e44e:
              iVar7 = *(int *)(unaff_r7 + 0xc);
              piVar11 = piVar11 + 2;
              bVar18 = bVar15;
            }
          }
          piVar6 = piVar20;
          if (bVar19 == bVar18) {
            if (*piVar11 < iVar16) break;
            goto LAB_0c59e41a;
          }
        } while (bVar19 <= bVar18);
        *piVar20 = iVar16;
        *(short *)(piVar20 + 1) = (short)iVar14;
        *(byte *)((int)piVar20 + 6) = bVar19;
      }
    }
    piVar11 = *(int **)(unaff_r7 + 0x14);
    iVar13 = iVar13 + -8;
    bVar23 = piVar11 != param_3;
    param_3 = param_3 + -2;
  } while (bVar23);
  iVar7 = *(int *)(unaff_r7 + 8);
  piVar6 = *(int **)(unaff_r7 + 4);
  do {
    iVar13 = 0;
    iVar14 = *piVar11;
    iVar21 = piVar11[1];
    uVar2 = *(undefined1 *)((int)piVar11 + 6);
    *(int *)(unaff_r7 + 0x14) = iVar7 + 2;
    piVar20 = piVar11;
    do {
      iVar16 = iVar13 * 2 + 2;
      piVar5 = piVar20 + (iVar13 + 1) * 2;
      iVar13 = iVar13 * 2 + 1;
      if (iVar16 < *(int *)(unaff_r7 + 0x14)) {
        if (*(byte *)((int)piVar5 + 6) == *(byte *)((int)piVar5 + 0xe)) {
          if (*piVar5 < piVar5[2]) goto LAB_0c59e5a0;
        }
        else if (*(byte *)((int)piVar5 + 6) < *(byte *)((int)piVar5 + 0xe)) {
LAB_0c59e5a0:
          piVar5 = piVar5 + 2;
          iVar13 = iVar16;
        }
      }
      iVar16 = piVar5[1];
      *piVar20 = *piVar5;
      piVar20[1] = iVar16;
      piVar20 = piVar5;
    } while (iVar13 <= iVar7 >> 1);
    piVar20 = piVar6 + -2;
    if (piVar5 == piVar20) {
      piVar6[-2] = iVar14;
      *(short *)(piVar6 + -1) = (short)iVar21;
      *(undefined1 *)((int)piVar6 + -2) = uVar2;
    }
    else {
      iVar13 = piVar6[-1];
      iVar16 = (int)piVar5 + (8 - (int)piVar11);
      *piVar5 = *piVar20;
      piVar5[1] = iVar13;
      piVar6[-2] = iVar14;
      *(short *)(piVar6 + -1) = (short)iVar21;
      *(undefined1 *)((int)piVar6 + -2) = uVar2;
      if (8 < iVar16) {
        iVar21 = (iVar16 >> 3) + -2 >> 1;
        bVar18 = *(byte *)((int)(piVar11 + iVar21 * 2) + 6);
        bVar19 = *(byte *)((int)piVar5 + 6);
        if (bVar18 == bVar19) {
          if (piVar11[iVar21 * 2] < *piVar5) goto LAB_0c59e600;
        }
        else if (bVar18 < bVar19) {
LAB_0c59e600:
          iVar14 = *piVar5;
          iVar13 = piVar5[1];
          piVar6 = piVar11 + iVar21 * 2;
          do {
            while( true ) {
              piVar22 = piVar6;
              iVar16 = piVar22[1];
              *piVar5 = *piVar22;
              piVar5[1] = iVar16;
              if (iVar21 == 0) goto LAB_0c59ffce;
              iVar21 = (iVar21 + -1) / 2;
              piVar6 = piVar11 + iVar21 * 2;
              piVar5 = piVar22;
              if (bVar19 == *(byte *)((int)piVar6 + 6)) break;
              if (bVar19 <= *(byte *)((int)piVar6 + 6)) goto LAB_0c59ffce;
            }
          } while (piVar11[iVar21 * 2] < iVar14);
LAB_0c59ffce:
          *piVar22 = iVar14;
          *(short *)(piVar22 + 1) = (short)iVar13;
          *(byte *)((int)piVar22 + 6) = bVar19;
        }
      }
    }
    bVar23 = iVar7 == 0;
    iVar7 = iVar7 + -1;
    piVar6 = piVar20;
    if (bVar23) {
      return;
    }
  } while( true );
code_r0x0c59fde6:
  piVar11 = *(int **)(unaff_r7 + 0x10);
  if (piVar11 == piVar6 + 2) goto FUN_0c59eeb4;
  if (unaff_r10 == 0) {
LAB_0c59ed02:
    FUN_0c59db44(param_3,*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),unaff_r11)
    ;
    unaff_r11 = 0;
    piVar11 = *(int **)(unaff_r7 + 0x10);
  }
  goto LAB_0c59db58;
code_r0x0c59ee5e:
  if (!bVar23) {
LAB_0c59ee66:
    iVar21 = piVar11[1];
    iVar7 = unaff_r8[3];
    iVar13 = unaff_r8[2];
    unaff_r8[2] = *piVar11;
    unaff_r8[3] = iVar21;
    *(short *)(unaff_r8 + 5) = (short)iVar7;
    bVar19 = *(byte *)((int)unaff_r8 + 6);
    unaff_r8[4] = iVar13;
    *(byte *)((int)unaff_r8 + 0x16) = bVar15;
    if (bVar18 == bVar19) {
      if (*unaff_r8 <= unaff_r8[2]) goto FUN_0c59eeb4;
    }
    else if (bVar19 <= bVar18) goto FUN_0c59eeb4;
    iVar21 = *unaff_r8;
    iVar7 = unaff_r8[1];
    *unaff_r8 = unaff_r8[2];
    unaff_r8[1] = unaff_r8[3];
    unaff_r8[2] = iVar21;
    *(short *)(unaff_r8 + 3) = (short)iVar7;
    *(byte *)((int)unaff_r8 + 0xe) = bVar19;
  }
  goto FUN_0c59eeb4;
}


