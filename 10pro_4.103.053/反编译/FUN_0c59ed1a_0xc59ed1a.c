// FUN_0c59ed1a @ 0xc59ed1a  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c59ed1a(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  int unaff_r7;
  int iVar15;
  int *unaff_r8;
  int *piVar16;
  int unaff_r11;
  byte bVar17;
  byte bVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  bool bVar22;
  undefined1 uVar23;
  
code_r0x0c59ed1a:
  uVar23 = true;
FUN_0c59ed1e:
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
  bVar14 = *(byte *)((int)unaff_r8 + 0x16);
  if (bVar22) {
    if (bVar17 == bVar14) {
      bVar22 = unaff_r8[4] < unaff_r8[2];
    }
    else if (bVar14 < bVar17) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    iVar20 = *unaff_r8;
    iVar6 = unaff_r8[1];
    if (bVar22) {
      *unaff_r8 = unaff_r8[4];
      unaff_r8[1] = unaff_r8[5];
LAB_0c59f934:
      unaff_r8[4] = iVar20;
      *(short *)(unaff_r8 + 5) = (short)iVar6;
      *(byte *)((int)unaff_r8 + 0x16) = bVar18;
      bVar14 = bVar18;
    }
    else {
      iVar12 = unaff_r8[2];
      unaff_r8[2] = iVar20;
      *unaff_r8 = iVar12;
      unaff_r8[1] = unaff_r8[3];
      *(short *)(unaff_r8 + 3) = (short)iVar6;
      *(byte *)((int)unaff_r8 + 0xe) = bVar18;
      if (bVar18 == bVar14) {
        if (unaff_r8[4] < iVar20) goto LAB_0c59f92c;
      }
      else if (bVar14 < bVar18) {
LAB_0c59f92c:
        unaff_r8[2] = unaff_r8[4];
        unaff_r8[3] = unaff_r8[5];
        goto LAB_0c59f934;
      }
    }
  }
  else if (bVar17 == bVar14) {
    if (unaff_r8[4] < unaff_r8[2]) goto LAB_0c59f98c;
  }
  else if (bVar14 < bVar17) {
LAB_0c59f98c:
    iVar20 = unaff_r8[2];
    iVar6 = unaff_r8[3];
    unaff_r8[2] = unaff_r8[4];
    unaff_r8[3] = unaff_r8[5];
    unaff_r8[4] = iVar20;
    *(short *)(unaff_r8 + 5) = (short)iVar6;
    *(byte *)((int)unaff_r8 + 0x16) = bVar17;
    if (bVar18 == bVar14) {
      bVar14 = bVar17;
      if (unaff_r8[2] < *unaff_r8) goto LAB_0c59f9bc;
    }
    else {
      bVar22 = bVar14 < bVar18;
      bVar14 = bVar17;
      if (bVar22) {
LAB_0c59f9bc:
        iVar20 = *unaff_r8;
        iVar6 = unaff_r8[1];
        *unaff_r8 = unaff_r8[2];
        unaff_r8[1] = unaff_r8[3];
        unaff_r8[2] = iVar20;
        *(short *)(unaff_r8 + 3) = (short)iVar6;
        *(byte *)((int)unaff_r8 + 0xe) = bVar18;
        bVar14 = bVar17;
      }
    }
  }
  bVar17 = *(byte *)((int)unaff_r8 + 0x1e);
  bVar18 = bVar17;
  if (bVar14 == bVar17) {
    if (unaff_r8[6] < unaff_r8[4]) goto LAB_0c59ed62;
  }
  else if (bVar17 < bVar14) {
LAB_0c59ed62:
    iVar20 = unaff_r8[4];
    iVar6 = unaff_r8[5];
    unaff_r8[4] = unaff_r8[6];
    unaff_r8[5] = unaff_r8[7];
    unaff_r8[6] = iVar20;
    bVar2 = *(byte *)((int)unaff_r8 + 0xe);
    *(short *)(unaff_r8 + 7) = (short)iVar6;
    *(byte *)((int)unaff_r8 + 0x1e) = bVar14;
    bVar18 = bVar14;
    if (bVar17 == bVar2) {
      if (unaff_r8[4] < unaff_r8[2]) goto LAB_0c59ed94;
    }
    else if (bVar17 < bVar2) {
LAB_0c59ed94:
      iVar6 = unaff_r8[3];
      iVar20 = unaff_r8[2];
      unaff_r8[2] = unaff_r8[4];
      unaff_r8[3] = unaff_r8[5];
      *(short *)(unaff_r8 + 5) = (short)iVar6;
      bVar14 = *(byte *)((int)unaff_r8 + 6);
      unaff_r8[4] = iVar20;
      *(byte *)((int)unaff_r8 + 0x16) = bVar2;
      if (bVar17 == bVar14) {
        if (unaff_r8[2] < *unaff_r8) goto LAB_0c59edc6;
      }
      else if (bVar17 < bVar14) {
LAB_0c59edc6:
        iVar20 = *unaff_r8;
        iVar6 = unaff_r8[1];
        *unaff_r8 = unaff_r8[2];
        unaff_r8[1] = unaff_r8[3];
        unaff_r8[2] = iVar20;
        *(short *)(unaff_r8 + 3) = (short)iVar6;
        *(byte *)((int)unaff_r8 + 0xe) = bVar14;
      }
    }
  }
  bVar17 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
  if (bVar18 == bVar17) {
    if (unaff_r8[6] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
  }
  else if (bVar18 <= bVar17) goto FUN_0c59eeb4;
  iVar12 = *(int *)(unaff_r7 + 0x10);
  iVar20 = *(int *)(iVar12 + -4);
  iVar13 = unaff_r8[6];
  iVar6 = unaff_r8[7];
  unaff_r8[6] = *(int *)(iVar12 + -8);
  unaff_r8[7] = iVar20;
  *(int *)(iVar12 + -8) = iVar13;
  *(short *)(iVar12 + -4) = (short)iVar6;
  *(byte *)(iVar12 + -2) = bVar18;
  bVar17 = *(byte *)((int)unaff_r8 + 0x1e);
  bVar18 = *(byte *)((int)unaff_r8 + 0x16);
  if (bVar17 == bVar18) {
    if (unaff_r8[6] < unaff_r8[4]) goto LAB_0c59ee34;
  }
  else if (bVar17 < bVar18) {
LAB_0c59ee34:
    piVar10 = unaff_r8 + 4;
    iVar20 = unaff_r8[4];
    iVar6 = unaff_r8[5];
    *piVar10 = unaff_r8[6];
    unaff_r8[5] = unaff_r8[7];
    unaff_r8[6] = iVar20;
    bVar14 = *(byte *)((int)unaff_r8 + 0xe);
    *(short *)(unaff_r8 + 7) = (short)iVar6;
    bVar22 = bVar14 <= bVar17;
    *(byte *)((int)unaff_r8 + 0x1e) = bVar18;
    if (bVar17 == bVar14) goto LAB_0c59f8d6;
    goto code_r0x0c59ee5e;
  }
FUN_0c59eeb4:
joined_r0x0c59eeb8:
  if ((bool)uVar23) {
    return;
  }
  do {
    piVar10 = *(int **)(unaff_r7 + 0xc);
    *(int **)(unaff_r7 + 0x10) = piVar10;
    unaff_r8 = param_3;
LAB_0c59db58:
    param_3 = unaff_r8;
    iVar6 = (int)piVar10 - (int)param_3;
    iVar20 = iVar6 >> 3;
    switch(iVar20) {
    case 0:
    case 1:
      return;
    case 2:
      iVar6 = *(int *)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x14) = param_3;
      bVar17 = *(byte *)((int)param_3 + 6);
      if (*(byte *)(iVar6 + -2) == bVar17) {
        bVar22 = *(int *)(iVar6 + -8) < **(int **)(unaff_r7 + 0x14);
      }
      else if (*(byte *)(iVar6 + -2) < bVar17) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      if (!bVar22) {
        return;
      }
      uVar11 = *(undefined4 *)(iVar6 + -4);
      puVar9 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar8 = *puVar9;
      uVar3 = *(undefined2 *)(puVar9 + 1);
      *puVar9 = *(undefined4 *)(iVar6 + -8);
      puVar9[1] = uVar11;
      *(undefined4 *)(iVar6 + -8) = uVar8;
      *(undefined2 *)(iVar6 + -4) = uVar3;
      *(byte *)(iVar6 + -2) = bVar17;
      return;
    case 3:
      bVar17 = *(byte *)((int)param_3 + 0xe);
      bVar18 = *(byte *)((int)param_3 + 6);
      iVar6 = *(int *)(unaff_r7 + 0x10);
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
      bVar14 = *(byte *)(iVar6 + -2);
      if (!bVar22) {
        if (bVar17 == bVar14) {
          bVar22 = *(int *)(iVar6 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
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
        iVar12 = *(int *)(iVar6 + -4);
        piVar10 = *(int **)(unaff_r7 + 0x14);
        iVar13 = piVar10[2];
        iVar20 = piVar10[3];
        piVar10[2] = *(int *)(iVar6 + -8);
        piVar10[3] = iVar12;
        *(int *)(iVar6 + -8) = iVar13;
        *(short *)(iVar6 + -4) = (short)iVar20;
        *(byte *)(iVar6 + -2) = bVar17;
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
        iVar20 = piVar10[2];
        iVar12 = piVar10[3];
        piVar10 = *(int **)(unaff_r7 + 0x14);
        iVar6 = piVar10[1];
        piVar10[2] = *piVar10;
        *piVar10 = iVar20;
        piVar10[1] = iVar12;
        *(short *)(piVar10 + 3) = (short)iVar6;
        *(byte *)((int)piVar10 + 0xe) = bVar17;
        return;
      }
      if (bVar17 == bVar14) {
        if (*(int *)(iVar6 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8)) {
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
      iVar20 = *piVar10;
      uVar3 = (undefined2)piVar10[1];
      if (bVar22) {
        iVar12 = *(int *)(iVar6 + -4);
        *piVar10 = *(int *)(iVar6 + -8);
        piVar10[1] = iVar12;
        *(int *)(iVar6 + -8) = iVar20;
        *(undefined2 *)(iVar6 + -4) = uVar3;
        *(byte *)(iVar6 + -2) = bVar18;
        return;
      }
      *piVar10 = piVar10[2];
      piVar10[1] = piVar10[3];
      piVar10[2] = iVar20;
      *(undefined2 *)(piVar10 + 3) = uVar3;
      *(byte *)((int)piVar10 + 0xe) = bVar18;
      if (bVar18 == *(byte *)(iVar6 + -2)) {
        bVar22 = *(int *)(iVar6 + -8) < iVar20;
      }
      else if (*(byte *)(iVar6 + -2) < bVar18) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      if (!bVar22) {
        return;
      }
      iVar12 = *(int *)(iVar6 + -4);
      piVar10[2] = *(int *)(iVar6 + -8);
      piVar10[3] = iVar12;
      *(int *)(iVar6 + -8) = iVar20;
      *(undefined2 *)(iVar6 + -4) = uVar3;
      *(byte *)(iVar6 + -2) = bVar18;
      return;
    case 4:
      bVar17 = *(byte *)((int)param_3 + 0xe);
      bVar18 = *(byte *)((int)param_3 + 6);
      iVar6 = *(int *)(unaff_r7 + 0x10);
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
          if (*(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8))
          {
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
        iVar20 = piVar10[1];
        if (bVar22) {
          *piVar10 = piVar10[4];
          piVar10[1] = piVar10[5];
        }
        else {
          iVar13 = piVar10[2];
          piVar10[2] = iVar12;
          *piVar10 = iVar13;
          piVar10[1] = piVar10[3];
          *(short *)(piVar10 + 3) = (short)iVar20;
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
          iVar13 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14);
          piVar10[2] = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
          piVar10[3] = iVar13;
        }
        iVar13 = *(int *)(unaff_r7 + 0x14);
        *(int *)(iVar13 + 0x10) = iVar12;
        *(short *)(iVar13 + 0x14) = (short)iVar20;
        *(byte *)(iVar13 + 0x16) = bVar18;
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
          iVar20 = *(int *)(unaff_r7 + 0x14);
          iVar12 = *(int *)(iVar20 + 8);
          uVar3 = *(undefined2 *)(iVar20 + 0xc);
          piVar10 = *(int **)(unaff_r7 + 0x14);
          *(undefined4 *)(iVar20 + 8) = *(undefined4 *)(iVar20 + 0x10);
          *(undefined4 *)(iVar20 + 0xc) = *(undefined4 *)(iVar20 + 0x14);
          piVar10[4] = iVar12;
          *(undefined2 *)(piVar10 + 5) = uVar3;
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
            uVar11 = *(undefined4 *)(iVar20 + 8);
            uVar8 = *(undefined4 *)(iVar20 + 0xc);
            puVar9 = *(undefined4 **)(unaff_r7 + 0x14);
            *(byte *)((int)puVar9 + 0xe) = bVar18;
            puVar9[2] = *puVar9;
            uVar3 = *(undefined2 *)(puVar9 + 1);
            *puVar9 = uVar11;
            puVar9[1] = uVar8;
            *(undefined2 *)(puVar9 + 3) = uVar3;
          }
        }
      }
LAB_0c59ddd4:
      if (*(byte *)(iVar6 + -2) == bVar14) {
        bVar22 = *(int *)(iVar6 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
      }
      else if (*(byte *)(iVar6 + -2) < bVar14) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      if (!bVar22) {
        return;
      }
      uVar11 = *(undefined4 *)(iVar6 + -4);
      iVar20 = *(int *)(unaff_r7 + 0x14);
      uVar8 = *(undefined4 *)(iVar20 + 0x10);
      uVar3 = *(undefined2 *)(iVar20 + 0x14);
      *(undefined4 *)(iVar20 + 0x10) = *(undefined4 *)(iVar6 + -8);
      *(undefined4 *)(iVar20 + 0x14) = uVar11;
      *(byte *)(iVar6 + -2) = bVar14;
      iVar12 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar6 + -8) = uVar8;
      *(undefined2 *)(iVar6 + -4) = uVar3;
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
      iVar6 = *(int *)(unaff_r7 + 0x14);
      uVar3 = *(undefined2 *)(iVar6 + 0xc);
      iVar12 = *(int *)(iVar6 + 8);
      uVar11 = *(undefined4 *)(iVar20 + 0x14);
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar20 + 0x10);
      *(undefined4 *)(iVar6 + 0xc) = uVar11;
      piVar10 = *(int **)(unaff_r7 + 0x14);
      bVar14 = *(byte *)((int)piVar10 + 6);
      *(undefined2 *)(piVar10 + 5) = uVar3;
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
      uVar11 = *(undefined4 *)(iVar6 + 8);
      uVar8 = *(undefined4 *)(iVar6 + 0xc);
      puVar9 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar3 = *(undefined2 *)(puVar9 + 1);
      puVar9[2] = *puVar9;
      *puVar9 = uVar11;
      puVar9[1] = uVar8;
      *(undefined2 *)(puVar9 + 3) = uVar3;
      *(byte *)((int)puVar9 + 0xe) = bVar14;
      return;
    case 5:
      bVar17 = *(byte *)((int)param_3 + 0xe);
      bVar18 = *(byte *)((int)param_3 + 6);
      iVar6 = *(int *)(unaff_r7 + 0x10);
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
          if (*(int *)(*(int *)(unaff_r7 + 0x14) + 0x10) < *(int *)(*(int *)(unaff_r7 + 0x14) + 8))
          {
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
        iVar20 = piVar10[1];
        if (bVar22) {
          *piVar10 = piVar10[4];
          piVar10[1] = piVar10[5];
        }
        else {
          iVar13 = piVar10[2];
          piVar10[2] = iVar12;
          *piVar10 = iVar13;
          piVar10[1] = piVar10[3];
          *(short *)(piVar10 + 3) = (short)iVar20;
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
          iVar13 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14);
          piVar10[2] = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x10);
          piVar10[3] = iVar13;
        }
        iVar13 = *(int *)(unaff_r7 + 0x14);
        *(int *)(iVar13 + 0x10) = iVar12;
        *(short *)(iVar13 + 0x14) = (short)iVar20;
        *(byte *)(iVar13 + 0x16) = bVar18;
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
          iVar20 = *(int *)(unaff_r7 + 0x14);
          iVar12 = *(int *)(iVar20 + 8);
          uVar3 = *(undefined2 *)(iVar20 + 0xc);
          piVar10 = *(int **)(unaff_r7 + 0x14);
          *(undefined4 *)(iVar20 + 8) = *(undefined4 *)(iVar20 + 0x10);
          *(undefined4 *)(iVar20 + 0xc) = *(undefined4 *)(iVar20 + 0x14);
          piVar10[4] = iVar12;
          *(undefined2 *)(piVar10 + 5) = uVar3;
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
            uVar11 = *(undefined4 *)(iVar20 + 0xc);
            puVar9 = *(undefined4 **)(unaff_r7 + 0x14);
            uVar8 = *puVar9;
            uVar3 = *(undefined2 *)(puVar9 + 1);
            *puVar9 = *(undefined4 *)(iVar20 + 8);
            puVar9[1] = uVar11;
            puVar9[2] = uVar8;
            *(undefined2 *)(puVar9 + 3) = uVar3;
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
        iVar20 = *(int *)(unaff_r7 + 0x14);
        uVar3 = *(undefined2 *)(iVar20 + 0x14);
        uVar11 = *(undefined4 *)(iVar20 + 0x10);
        *(undefined4 *)(iVar20 + 0x10) = *(undefined4 *)(iVar20 + 0x18);
        *(undefined4 *)(iVar20 + 0x14) = *(undefined4 *)(iVar20 + 0x1c);
        iVar12 = *(int *)(unaff_r7 + 0x14);
        *(undefined2 *)(iVar12 + 0x1c) = uVar3;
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
          uVar11 = *(undefined4 *)(iVar20 + 0x14);
          iVar13 = *(int *)(*(int *)(unaff_r7 + 0x14) + 8);
          uVar3 = *(undefined2 *)(*(int *)(unaff_r7 + 0x14) + 0xc);
          *(undefined4 *)(iVar12 + 8) = *(undefined4 *)(iVar20 + 0x10);
          *(undefined4 *)(iVar12 + 0xc) = uVar11;
          piVar10 = *(int **)(unaff_r7 + 0x14);
          *(undefined2 *)(piVar10 + 5) = uVar3;
          bVar14 = *(byte *)((int)piVar10 + 6);
          piVar10[4] = iVar13;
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
            uVar3 = *(undefined2 *)(puVar9 + 1);
            *puVar9 = *(undefined4 *)(iVar12 + 8);
            puVar9[1] = uVar11;
            puVar9[2] = uVar8;
            *(undefined2 *)(puVar9 + 3) = uVar3;
            *(byte *)((int)puVar9 + 0xe) = bVar14;
          }
        }
      }
      if (*(byte *)(iVar6 + -2) == bVar18) {
        bVar22 = *(int *)(iVar6 + -8) < *(int *)(*(int *)(unaff_r7 + 0x14) + 0x18);
      }
      else if (*(byte *)(iVar6 + -2) < bVar18) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      if (!bVar22) {
        return;
      }
      uVar11 = *(undefined4 *)(iVar6 + -4);
      iVar20 = *(int *)(unaff_r7 + 0x14);
      uVar8 = *(undefined4 *)(iVar20 + 0x18);
      uVar3 = *(undefined2 *)(iVar20 + 0x1c);
      *(undefined4 *)(iVar20 + 0x18) = *(undefined4 *)(iVar6 + -8);
      *(undefined4 *)(iVar20 + 0x1c) = uVar11;
      *(undefined2 *)(iVar6 + -4) = uVar3;
      iVar12 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar6 + -8) = uVar8;
      *(byte *)(iVar6 + -2) = bVar18;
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
      if (!bVar22) {
        return;
      }
      iVar6 = *(int *)(unaff_r7 + 0x14);
      uVar3 = *(undefined2 *)(iVar6 + 0x14);
      uVar8 = *(undefined4 *)(iVar6 + 0x10);
      uVar11 = *(undefined4 *)(iVar20 + 0x1c);
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar20 + 0x18);
      *(undefined4 *)(iVar6 + 0x14) = uVar11;
      iVar20 = *(int *)(unaff_r7 + 0x14);
      bVar14 = *(byte *)(iVar20 + 0xe);
      *(undefined2 *)(iVar20 + 0x1c) = uVar3;
      *(undefined4 *)(iVar20 + 0x18) = uVar8;
      *(byte *)(iVar20 + 0x1e) = bVar18;
      if (bVar17 == bVar14) {
        bVar22 = *(int *)(iVar20 + 0x10) < *(int *)(iVar20 + 8);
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
      iVar20 = *(int *)(unaff_r7 + 0x14);
      iVar12 = *(int *)(iVar20 + 8);
      uVar3 = *(undefined2 *)(iVar20 + 0xc);
      uVar11 = *(undefined4 *)(iVar6 + 0x14);
      *(undefined4 *)(iVar20 + 8) = *(undefined4 *)(iVar6 + 0x10);
      *(undefined4 *)(iVar20 + 0xc) = uVar11;
      piVar10 = *(int **)(unaff_r7 + 0x14);
      piVar10[4] = iVar12;
      bVar18 = *(byte *)((int)piVar10 + 6);
      *(undefined2 *)(piVar10 + 5) = uVar3;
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
      if (!bVar22) {
        return;
      }
      uVar11 = *(undefined4 *)(iVar20 + 8);
      uVar8 = *(undefined4 *)(iVar20 + 0xc);
      puVar9 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar3 = *(undefined2 *)(puVar9 + 1);
      puVar9[2] = *puVar9;
      *puVar9 = uVar11;
      puVar9[1] = uVar8;
      *(undefined2 *)(puVar9 + 3) = uVar3;
      *(byte *)((int)puVar9 + 0xe) = bVar18;
      return;
    }
    if (iVar6 < 0xb9) {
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
      piVar5 = *(int **)(unaff_r7 + 0x14);
      if (piVar10 == piVar5) {
        return;
      }
      if (piVar10 == piVar5 + 2) {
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
      *(int *)(unaff_r7 + 8) = iVar20 + -2;
      iVar6 = iVar20 + -2 >> 1;
      *(int *)(unaff_r7 + 0x10) = iVar6;
      iVar12 = iVar6 << 3;
      param_3 = param_3 + iVar6 * 2;
      goto LAB_0c59e3c0;
    }
    iVar20 = iVar6 >> 4;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
    piVar5 = param_3 + iVar20 * 2;
    bVar18 = *(byte *)((int)param_3 + 6);
    piVar19 = (int *)(uint)bVar18;
    bVar17 = *(byte *)((int)piVar5 + 6);
    piVar10 = (int *)(uint)bVar17;
    if (iVar6 < 0x401) {
      if (piVar19 == piVar10) {
        bVar22 = *param_3 < *piVar5;
      }
      else if (piVar19 < piVar10) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      piVar4 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar22) {
        if (piVar4 == piVar19) {
          bVar22 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *param_3;
        }
        else if (piVar4 < piVar19) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        iVar6 = *piVar5;
        uVar3 = (undefined2)piVar5[1];
        if (bVar22) {
          iVar12 = *(int *)(unaff_r7 + 0x10);
          piVar4 = *(int **)(iVar12 + -8);
          iVar20 = *(int *)(iVar12 + -4);
          *piVar5 = (int)piVar4;
          piVar5[1] = iVar20;
          *(int *)(iVar12 + -8) = iVar6;
          *(undefined2 *)(iVar12 + -4) = uVar3;
          *(byte *)(iVar12 + -2) = bVar17;
          piVar10 = (int *)(uint)*(byte *)((int)param_3 + 6);
          iVar6 = *param_3;
          uVar3 = (undefined2)param_3[1];
        }
        else {
          piVar4 = (int *)*param_3;
          iVar20 = param_3[1];
          *piVar5 = (int)piVar4;
          piVar5[1] = iVar20;
          iVar20 = *(int *)(unaff_r7 + 0x10);
          *param_3 = iVar6;
          *(undefined2 *)(param_3 + 1) = uVar3;
          *(byte *)((int)param_3 + 6) = bVar17;
          piVar5 = (int *)(uint)*(byte *)(iVar20 + -2);
          if (piVar5 == piVar10) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar6) goto LAB_0c59e6e0;
          }
          else if (piVar5 < piVar10) {
LAB_0c59e6e0:
            iVar12 = *(int *)(unaff_r7 + 0x10);
            iVar20 = *(int *)(iVar12 + -4);
            piVar4 = *(int **)(iVar12 + -8);
            *param_3 = (int)piVar4;
            param_3[1] = iVar20;
            *(int *)(iVar12 + -8) = iVar6;
            *(undefined2 *)(iVar12 + -4) = uVar3;
            *(byte *)(iVar12 + -2) = bVar17;
            piVar19 = (int *)(uint)*(byte *)((int)param_3 + 6);
            goto LAB_0c59e6f8;
          }
        }
      }
      else {
        iVar6 = *param_3;
        if (piVar4 == piVar19) {
          bVar22 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar6;
        }
        else if (piVar4 < piVar19) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        uVar3 = (undefined2)param_3[1];
        piVar10 = piVar19;
        if (bVar22) {
          iVar12 = *(int *)(unaff_r7 + 0x10);
          piVar4 = *(int **)(iVar12 + -8);
          iVar20 = *(int *)(iVar12 + -4);
          *param_3 = (int)piVar4;
          param_3[1] = iVar20;
          *(int *)(iVar12 + -8) = iVar6;
          *(undefined2 *)(iVar12 + -4) = uVar3;
          *(byte *)(iVar12 + -2) = bVar18;
          piVar19 = (int *)(uint)*(byte *)((int)param_3 + 6);
          piVar10 = (int *)(uint)*(byte *)((int)piVar5 + 6);
          if (piVar19 == piVar10) {
            piVar4 = (int *)*piVar5;
            if (*param_3 < (int)piVar4) goto LAB_0c59ff3a;
          }
          else if (piVar19 < piVar10) {
LAB_0c59ff3a:
            piVar4 = (int *)*param_3;
            iVar20 = param_3[1];
            iVar6 = *piVar5;
            uVar3 = (undefined2)piVar5[1];
            *piVar5 = (int)piVar4;
            piVar5[1] = iVar20;
            *(byte *)((int)param_3 + 6) = *(byte *)((int)piVar5 + 6);
            *param_3 = iVar6;
            *(undefined2 *)(param_3 + 1) = uVar3;
            goto joined_r0x0c59e702;
          }
LAB_0c59e6f8:
          iVar6 = *param_3;
          uVar3 = (undefined2)param_3[1];
          piVar10 = piVar19;
        }
      }
    }
    else {
      if (piVar19 == piVar10) {
        bVar22 = *piVar5 < *param_3;
      }
      else if (piVar10 < piVar19) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      piVar4 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar22) {
        if (piVar4 == piVar10) {
          bVar22 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *piVar5;
        }
        else if (piVar4 < piVar10) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        iVar6 = *param_3;
        uVar3 = (undefined2)param_3[1];
        if (bVar22) {
          iVar13 = *(int *)(unaff_r7 + 0x10);
          iVar12 = *(int *)(iVar13 + -4);
          *param_3 = *(int *)(iVar13 + -8);
          param_3[1] = iVar12;
          *(int *)(iVar13 + -8) = iVar6;
          *(undefined2 *)(iVar13 + -4) = uVar3;
          *(byte *)(iVar13 + -2) = bVar18;
        }
        else {
          iVar12 = piVar5[1];
          *param_3 = *piVar5;
          param_3[1] = iVar12;
          iVar12 = *(int *)(unaff_r7 + 0x10);
          *piVar5 = iVar6;
          *(undefined2 *)(piVar5 + 1) = uVar3;
          *(byte *)((int)piVar5 + 6) = bVar18;
          piVar10 = (int *)(uint)*(byte *)(iVar12 + -2);
          if (piVar10 == piVar19) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < iVar6) goto LAB_0c59e762;
          }
          else if (piVar10 < piVar19) {
LAB_0c59e762:
            iVar13 = *(int *)(unaff_r7 + 0x10);
            iVar12 = *(int *)(iVar13 + -4);
            *piVar5 = *(int *)(iVar13 + -8);
            piVar5[1] = iVar12;
            *(int *)(iVar13 + -8) = iVar6;
            *(undefined2 *)(iVar13 + -4) = uVar3;
            *(byte *)(iVar13 + -2) = bVar18;
          }
        }
      }
      else if (piVar4 == piVar10) {
        if (*(int *)(*(int *)(unaff_r7 + 0x10) + -8) < *piVar5) goto LAB_0c59e7ce;
      }
      else if (piVar4 < piVar10) {
LAB_0c59e7ce:
        iVar13 = *(int *)(unaff_r7 + 0x10);
        iVar15 = *piVar5;
        iVar12 = *(int *)(iVar13 + -4);
        iVar6 = piVar5[1];
        *piVar5 = *(int *)(iVar13 + -8);
        piVar5[1] = iVar12;
        *(int *)(iVar13 + -8) = iVar15;
        *(short *)(iVar13 + -4) = (short)iVar6;
        *(byte *)(iVar13 + -2) = bVar17;
        bVar17 = *(byte *)((int)param_3 + 6);
        if (*(byte *)((int)piVar5 + 6) == bVar17) {
          if (*piVar5 < *param_3) goto LAB_0c59e7fe;
        }
        else if (*(byte *)((int)piVar5 + 6) < bVar17) {
LAB_0c59e7fe:
          iVar12 = piVar5[1];
          iVar13 = *param_3;
          iVar6 = param_3[1];
          *param_3 = *piVar5;
          param_3[1] = iVar12;
          *piVar5 = iVar13;
          *(short *)(piVar5 + 1) = (short)iVar6;
          *(byte *)((int)piVar5 + 6) = bVar17;
        }
      }
      piVar10 = param_3 + iVar20 * 2 + -2;
      bVar18 = *(byte *)((int)piVar10 + 6);
      bVar17 = *(byte *)((int)param_3 + 0xe);
      if (bVar18 == bVar17) {
        bVar22 = param_3[iVar20 * 2 + -2] < param_3[2];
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
        iVar6 = param_3[2];
        uVar3 = (undefined2)param_3[3];
        if (bVar22) {
          iVar13 = *(int *)(unaff_r7 + 0x10);
          iVar12 = *(int *)(iVar13 + -0xc);
          param_3[2] = *(int *)(iVar13 + -0x10);
          param_3[3] = iVar12;
          *(int *)(iVar13 + -0x10) = iVar6;
          *(undefined2 *)(iVar13 + -0xc) = uVar3;
          *(byte *)(iVar13 + -10) = bVar17;
        }
        else {
          iVar12 = piVar10[1];
          param_3[2] = *piVar10;
          param_3[3] = iVar12;
          iVar12 = *(int *)(unaff_r7 + 0x10);
          *piVar10 = iVar6;
          *(undefined2 *)(piVar10 + 1) = uVar3;
          *(byte *)((int)piVar10 + 6) = bVar17;
          bVar18 = *(byte *)(iVar12 + -10);
          if (bVar17 == bVar18) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < iVar6) goto LAB_0c59e878;
          }
          else if (bVar18 < bVar17) {
LAB_0c59e878:
            iVar13 = *(int *)(unaff_r7 + 0x10);
            iVar12 = *(int *)(iVar13 + -0xc);
            *piVar10 = *(int *)(iVar13 + -0x10);
            piVar10[1] = iVar12;
            *(int *)(iVar13 + -0x10) = iVar6;
            *(undefined2 *)(iVar13 + -0xc) = uVar3;
            *(byte *)(iVar13 + -10) = bVar17;
          }
        }
      }
      else if (bVar18 == bVar14) {
        if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x10) < *piVar10) goto LAB_0c59e8ba;
      }
      else if (bVar14 < bVar18) {
LAB_0c59e8ba:
        iVar13 = *(int *)(unaff_r7 + 0x10);
        iVar15 = *piVar10;
        iVar12 = *(int *)(iVar13 + -0xc);
        iVar6 = piVar10[1];
        *piVar10 = *(int *)(iVar13 + -0x10);
        piVar10[1] = iVar12;
        *(int *)(iVar13 + -0x10) = iVar15;
        *(short *)(iVar13 + -0xc) = (short)iVar6;
        *(byte *)(iVar13 + -10) = bVar18;
        bVar17 = *(byte *)((int)param_3 + 0xe);
        if (*(byte *)((int)piVar10 + 6) == bVar17) {
          if (*piVar10 < param_3[2]) goto LAB_0c59e8ec;
        }
        else if (*(byte *)((int)piVar10 + 6) < bVar17) {
LAB_0c59e8ec:
          iVar12 = piVar10[1];
          iVar13 = param_3[2];
          iVar6 = param_3[3];
          param_3[2] = *piVar10;
          param_3[3] = iVar12;
          *piVar10 = iVar13;
          *(short *)(piVar10 + 1) = (short)iVar6;
          *(byte *)((int)piVar10 + 6) = bVar17;
        }
      }
      piVar19 = param_3 + iVar20 * 2 + 2;
      bVar17 = *(byte *)((int)piVar19 + 6);
      bVar18 = *(byte *)((int)param_3 + 0x16);
      if (bVar17 == bVar18) {
        bVar22 = param_3[iVar20 * 2 + 2] < param_3[4];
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
          bVar22 = *(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < *piVar19;
        }
        else if (bVar14 < bVar17) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        iVar6 = param_3[4];
        uVar3 = (undefined2)param_3[5];
        if (bVar22) {
          iVar12 = *(int *)(unaff_r7 + 0x10);
          iVar20 = *(int *)(iVar12 + -0x14);
          param_3[4] = *(int *)(iVar12 + -0x18);
          param_3[5] = iVar20;
          *(int *)(iVar12 + -0x18) = iVar6;
          *(undefined2 *)(iVar12 + -0x14) = uVar3;
          *(byte *)(iVar12 + -0x12) = bVar18;
          bVar17 = *(byte *)((int)piVar19 + 6);
        }
        else {
          iVar20 = piVar19[1];
          param_3[4] = *piVar19;
          param_3[5] = iVar20;
          iVar20 = *(int *)(unaff_r7 + 0x10);
          *piVar19 = iVar6;
          *(undefined2 *)(piVar19 + 1) = uVar3;
          *(byte *)((int)piVar19 + 6) = bVar18;
          bVar14 = *(byte *)(iVar20 + -0x12);
          bVar17 = bVar18;
          if (bVar18 == bVar14) {
            if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < iVar6) goto LAB_0c59eadc;
          }
          else if (bVar14 < bVar18) {
LAB_0c59eadc:
            iVar12 = *(int *)(unaff_r7 + 0x10);
            iVar20 = *(int *)(iVar12 + -0x14);
            *piVar19 = *(int *)(iVar12 + -0x18);
            piVar19[1] = iVar20;
            *(int *)(iVar12 + -0x18) = iVar6;
            *(undefined2 *)(iVar12 + -0x14) = uVar3;
            *(byte *)(iVar12 + -0x12) = bVar18;
            bVar17 = *(byte *)((int)piVar19 + 6);
          }
        }
      }
      else if (bVar17 == bVar14) {
        if (*(int *)(*(int *)(unaff_r7 + 0x10) + -0x18) < *piVar19) goto LAB_0c59e9ce;
      }
      else if (bVar14 < bVar17) {
LAB_0c59e9ce:
        iVar12 = *(int *)(unaff_r7 + 0x10);
        iVar13 = *piVar19;
        iVar6 = piVar19[1];
        iVar20 = *(int *)(iVar12 + -0x14);
        *piVar19 = *(int *)(iVar12 + -0x18);
        piVar19[1] = iVar20;
        *(int *)(iVar12 + -0x18) = iVar13;
        *(short *)(iVar12 + -0x14) = (short)iVar6;
        *(byte *)(iVar12 + -0x12) = bVar17;
        bVar17 = *(byte *)((int)piVar19 + 6);
        bVar18 = *(byte *)((int)param_3 + 0x16);
        if (bVar17 == bVar18) {
          if (*piVar19 < param_3[4]) goto LAB_0c59ea04;
        }
        else if (bVar17 < bVar18) {
LAB_0c59ea04:
          iVar20 = piVar19[1];
          iVar12 = param_3[4];
          iVar6 = param_3[5];
          param_3[4] = *piVar19;
          param_3[5] = iVar20;
          *piVar19 = iVar12;
          *(short *)(piVar19 + 1) = (short)iVar6;
          *(byte *)((int)piVar19 + 6) = bVar18;
          bVar17 = bVar18;
        }
      }
      bVar18 = *(byte *)((int)piVar5 + 6);
      bVar14 = *(byte *)((int)piVar10 + 6);
      if (bVar18 == bVar14) {
        if (*piVar5 < *piVar10) goto LAB_0c59ea7a;
LAB_0c59e2b4:
        if (bVar18 == bVar17) {
          if (*piVar19 < *piVar5) goto LAB_0c59eb3c;
        }
        else if (bVar17 < bVar18) {
LAB_0c59eb3c:
          iVar20 = piVar19[1];
          iVar12 = *piVar5;
          iVar6 = piVar5[1];
          *piVar5 = *piVar19;
          piVar5[1] = iVar20;
          *piVar19 = iVar12;
          *(short *)(piVar19 + 1) = (short)iVar6;
          *(byte *)((int)piVar19 + 6) = bVar18;
          bVar17 = *(byte *)((int)piVar10 + 6);
          if (*(byte *)((int)piVar5 + 6) == bVar17) {
            if (*piVar5 < *piVar10) goto LAB_0c59eb6c;
          }
          else if (*(byte *)((int)piVar5 + 6) < bVar17) {
LAB_0c59eb6c:
            iVar20 = piVar5[1];
            iVar12 = *piVar10;
            iVar6 = piVar10[1];
            *piVar10 = *piVar5;
            piVar10[1] = iVar20;
            *piVar5 = iVar12;
            *(short *)(piVar5 + 1) = (short)iVar6;
            *(byte *)((int)piVar5 + 6) = bVar17;
          }
        }
      }
      else {
        if (bVar14 <= bVar18) goto LAB_0c59e2b4;
LAB_0c59ea7a:
        if (bVar18 == bVar17) {
          bVar22 = *piVar19 < *piVar5;
        }
        else if (bVar17 < bVar18) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        iVar6 = *piVar10;
        uVar3 = (undefined2)piVar10[1];
        if (bVar22) {
          iVar20 = piVar19[1];
          *piVar10 = *piVar19;
          piVar10[1] = iVar20;
          *piVar19 = iVar6;
          *(undefined2 *)(piVar19 + 1) = uVar3;
          *(byte *)((int)piVar19 + 6) = bVar14;
        }
        else {
          iVar20 = piVar5[1];
          *piVar10 = *piVar5;
          piVar10[1] = iVar20;
          *piVar5 = iVar6;
          *(undefined2 *)(piVar5 + 1) = uVar3;
          *(byte *)((int)piVar5 + 6) = bVar14;
          if (bVar14 == *(byte *)((int)piVar19 + 6)) {
            if (*piVar19 < iVar6) goto LAB_0c59eab6;
          }
          else if (*(byte *)((int)piVar19 + 6) < bVar14) {
LAB_0c59eab6:
            iVar20 = piVar19[1];
            *piVar5 = *piVar19;
            piVar5[1] = iVar20;
            *piVar19 = iVar6;
            *(undefined2 *)(piVar19 + 1) = uVar3;
            *(byte *)((int)piVar19 + 6) = bVar14;
          }
        }
      }
      piVar4 = (int *)*piVar5;
      iVar20 = piVar5[1];
      iVar12 = *param_3;
      iVar6 = param_3[1];
      uVar23 = *(undefined1 *)((int)param_3 + 6);
      *param_3 = (int)piVar4;
      param_3[1] = iVar20;
      *piVar5 = iVar12;
      *(short *)(piVar5 + 1) = (short)iVar6;
      *(undefined1 *)((int)piVar5 + 6) = uVar23;
      piVar10 = (int *)(uint)*(byte *)((int)param_3 + 6);
      iVar6 = *param_3;
      uVar3 = (undefined2)param_3[1];
    }
joined_r0x0c59e702:
    uVar23 = SUB41(piVar10,0);
    unaff_r8 = param_3;
    if (unaff_r11 == 0) {
      if (piVar10 == (int *)(uint)*(byte *)((int)param_3 + -2)) {
        if (iVar6 <= param_3[-2]) goto LAB_0c59ec06;
        goto LAB_0c59e304;
      }
      if ((int *)(uint)*(byte *)((int)param_3 + -2) < piVar10) goto LAB_0c59e304;
LAB_0c59ec06:
      piVar5 = (int *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (piVar10 == piVar5) {
        bVar22 = iVar6 < *(int *)(*(int *)(unaff_r7 + 0x10) + -8);
      }
      else if (piVar10 < piVar5) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      if (bVar22) {
        do {
          while( true ) {
            piVar19 = unaff_r8;
            piVar5 = (int *)(uint)*(byte *)((int)piVar19 + 0xe);
            unaff_r8 = piVar19 + 2;
            if (piVar5 == piVar10) break;
            if (piVar10 <= piVar5 && piVar5 != piVar10) goto LAB_0c59fe80;
          }
        } while (piVar19[2] <= iVar6);
LAB_0c59fe80:
        piVar5 = *(int **)(unaff_r7 + 0x10);
        if (unaff_r8 < piVar5) goto LAB_0c59fe86;
      }
      else {
        do {
          while( true ) {
            piVar19 = unaff_r8;
            piVar5 = *(int **)(unaff_r7 + 0x10);
            unaff_r8 = piVar19 + 2;
            if (piVar5 <= unaff_r8) goto LAB_0c59fe44;
            if (piVar10 == (int *)(uint)*(byte *)((int)piVar19 + 0xe)) break;
            if (piVar10 < (int *)(uint)*(byte *)((int)piVar19 + 0xe)) goto LAB_0c59fe86;
          }
        } while (*unaff_r8 <= iVar6);
LAB_0c59fe86:
        piVar21 = *(int **)(unaff_r7 + 0x10);
        do {
          while( true ) {
            piVar5 = (int *)(uint)*(byte *)((int)piVar21 + -2);
            piVar21 = piVar21 + -2;
            if (piVar5 == piVar10) break;
            if (piVar5 <= piVar10) goto LAB_0c59fe98;
          }
          piVar5 = (int *)*piVar21;
        } while (iVar6 < (int)piVar5);
LAB_0c59fe98:
        if (unaff_r8 < piVar21) {
          piVar16 = (int *)(uint)*(byte *)((int)unaff_r8 + 6);
          do {
            piVar4 = (int *)*piVar21;
            piVar5 = (int *)piVar21[1];
            iVar12 = *unaff_r8;
            iVar20 = unaff_r8[1];
            *unaff_r8 = (int)piVar4;
            unaff_r8[1] = (int)piVar5;
            *piVar21 = iVar12;
            *(short *)(piVar21 + 1) = (short)iVar20;
            *(char *)((int)piVar21 + 6) = (char)piVar16;
            do {
              while( true ) {
                piVar19 = unaff_r8;
                piVar16 = (int *)(uint)*(byte *)((int)piVar19 + 0xe);
                unaff_r8 = piVar19 + 2;
                if (piVar16 == piVar10) break;
                if (piVar10 <= piVar16 && piVar16 != piVar10) goto LAB_0c59ffe6;
              }
            } while (*unaff_r8 <= iVar6);
LAB_0c59ffe6:
            do {
              pbVar1 = (byte *)((int)piVar21 + -2);
              piVar21 = piVar21 + -2;
              if ((int *)(uint)*pbVar1 != piVar10) {
                if ((int *)(uint)*pbVar1 <= piVar10) break;
                goto LAB_0c59ffe6;
              }
            } while (iVar6 < *piVar21);
          } while (unaff_r8 < piVar21);
        }
      }
LAB_0c59fe44:
      if (param_3 != piVar19) {
        piVar4 = (int *)unaff_r8[-2];
        piVar5 = (int *)unaff_r8[-1];
      }
      unaff_r11 = 0;
      if (param_3 != piVar19) {
        *param_3 = (int)piVar4;
        param_3[1] = (int)piVar5;
      }
      unaff_r8[-2] = iVar6;
      *(undefined2 *)(unaff_r8 + -1) = uVar3;
      *(undefined1 *)((int)unaff_r8 + -2) = uVar23;
      piVar10 = *(int **)(unaff_r7 + 0x10);
      goto LAB_0c59db58;
    }
LAB_0c59e304:
    do {
      while( true ) {
        piVar5 = unaff_r8;
        piVar19 = (int *)(uint)*(byte *)((int)piVar5 + 0xe);
        unaff_r8 = piVar5 + 2;
        if (piVar19 == piVar10) break;
        if (piVar10 <= piVar19) goto LAB_0c59ebba;
      }
    } while (piVar5[2] < iVar6);
LAB_0c59ebba:
    *(int **)(unaff_r7 + 0xc) = piVar5;
    piVar4 = *(int **)(unaff_r7 + 0x10);
    if (param_3 == *(int **)(unaff_r7 + 0xc)) {
      do {
        while( true ) {
          if (piVar4 <= unaff_r8) goto LAB_0c59ec4a;
          pbVar1 = (byte *)((int)piVar4 + -2);
          if (piVar10 == (int *)(uint)*pbVar1) break;
          piVar4 = piVar4 + -2;
          if ((int *)(uint)*pbVar1 < piVar10) goto LAB_0c59ebd0;
        }
        piVar4 = piVar4 + -2;
      } while (iVar6 <= *piVar4);
    }
    else {
      do {
        while( true ) {
          pbVar1 = (byte *)((int)piVar4 + -2);
          piVar4 = piVar4 + -2;
          if ((int *)(uint)*pbVar1 == piVar10) break;
          if ((int *)(uint)*pbVar1 < piVar10) goto LAB_0c59ebd0;
        }
      } while (iVar6 <= *piVar4);
    }
LAB_0c59ebd0:
    if (unaff_r8 < piVar4) {
      do {
        iVar12 = piVar4[1];
        iVar13 = *unaff_r8;
        iVar20 = unaff_r8[1];
        *unaff_r8 = *piVar4;
        unaff_r8[1] = iVar12;
        *piVar4 = iVar13;
        *(short *)(piVar4 + 1) = (short)iVar20;
        *(char *)((int)piVar4 + 6) = (char)piVar19;
        do {
          while( true ) {
            piVar5 = unaff_r8;
            piVar19 = (int *)(uint)*(byte *)((int)piVar5 + 0xe);
            unaff_r8 = piVar5 + 2;
            if (piVar19 == piVar10) break;
            if (piVar10 <= piVar19) goto LAB_0c59ecda;
          }
        } while (*unaff_r8 < iVar6);
LAB_0c59ecda:
        do {
          pbVar1 = (byte *)((int)piVar4 + -2);
          piVar4 = piVar4 + -2;
          if ((int *)(uint)*pbVar1 != piVar10) {
            if ((int *)(uint)*pbVar1 < piVar10) break;
            goto LAB_0c59ecda;
          }
        } while (iVar6 <= *piVar4);
      } while (unaff_r8 < piVar4);
      *(int **)(unaff_r7 + 0xc) = piVar5;
      if (param_3 == piVar5) {
        *piVar5 = iVar6;
        *(undefined2 *)(piVar5 + 1) = uVar3;
        *(undefined1 *)((int)piVar5 + 6) = uVar23;
      }
      else {
        iVar20 = piVar5[1];
        *param_3 = *piVar5;
        param_3[1] = iVar20;
        *piVar5 = iVar6;
        *(undefined2 *)(piVar5 + 1) = uVar3;
        *(undefined1 *)((int)piVar5 + 6) = uVar23;
      }
      goto LAB_0c59ed02;
    }
LAB_0c59ec4a:
    if (param_3 == *(int **)(unaff_r7 + 0xc)) {
      *piVar5 = iVar6;
      *(undefined2 *)(piVar5 + 1) = uVar3;
      *(undefined1 *)((int)piVar5 + 6) = uVar23;
      goto LAB_0c59ec5c;
    }
    iVar20 = piVar5[1];
    *param_3 = *piVar5;
    param_3[1] = iVar20;
    *piVar5 = iVar6;
    *(undefined2 *)(piVar5 + 1) = uVar3;
    *(undefined1 *)((int)piVar5 + 6) = uVar23;
    if (unaff_r8 < piVar4) goto LAB_0c59ed02;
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
      if (*(byte *)((int)piVar5 + -2) == bVar17) {
        if (piVar5[-2] < *param_3) goto code_r0x0c59f146;
      }
      else if (*(byte *)((int)piVar5 + -2) < bVar17) {
code_r0x0c59f146:
        iVar20 = piVar5[-1];
        iVar12 = *param_3;
        iVar6 = param_3[1];
        *param_3 = piVar5[-2];
        param_3[1] = iVar20;
        piVar5[-2] = iVar12;
        *(short *)(piVar5 + -1) = (short)iVar6;
        *(byte *)((int)piVar5 + -2) = bVar17;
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
      bVar14 = *(byte *)((int)piVar5 + -2);
      if (bVar22) {
        if (bVar17 == bVar14) {
          bVar22 = piVar5[-2] < param_3[2];
        }
        else if (bVar14 < bVar17) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        iVar6 = *param_3;
        uVar3 = (undefined2)param_3[1];
        if (bVar22) {
          iVar20 = piVar5[-1];
          *param_3 = piVar5[-2];
          param_3[1] = iVar20;
          piVar5[-2] = iVar6;
          *(undefined2 *)(piVar5 + -1) = uVar3;
          *(byte *)((int)piVar5 + -2) = bVar18;
        }
        else {
          *param_3 = param_3[2];
          param_3[1] = param_3[3];
          param_3[2] = iVar6;
          *(undefined2 *)(param_3 + 3) = uVar3;
          *(byte *)((int)param_3 + 0xe) = bVar18;
          if (bVar18 == *(byte *)((int)piVar5 + -2)) {
            if (piVar5[-2] < iVar6) goto code_r0x0c59f1bc;
          }
          else if (*(byte *)((int)piVar5 + -2) < bVar18) {
code_r0x0c59f1bc:
            iVar20 = piVar5[-1];
            param_3[2] = piVar5[-2];
            param_3[3] = iVar20;
            piVar5[-2] = iVar6;
            *(undefined2 *)(piVar5 + -1) = uVar3;
            *(byte *)((int)piVar5 + -2) = bVar18;
          }
        }
      }
      else if (bVar17 == bVar14) {
        if (piVar5[-2] < param_3[2]) goto code_r0x0c59f108;
      }
      else if (bVar14 < bVar17) {
code_r0x0c59f108:
        iVar20 = piVar5[-1];
        iVar6 = param_3[3];
        iVar12 = param_3[2];
        param_3[2] = piVar5[-2];
        param_3[3] = iVar20;
        piVar5[-2] = iVar12;
        *(short *)(piVar5 + -1) = (short)iVar6;
        *(byte *)((int)piVar5 + -2) = bVar17;
        bVar14 = *(byte *)((int)param_3 + 6);
        bVar22 = bVar14 <= *(byte *)((int)param_3 + 0xe);
        if (*(byte *)((int)param_3 + 0xe) == bVar14) {
code_r0x0c59f0c2:
          if (param_3[2] < *param_3) goto code_r0x0c59f014;
        }
        else {
code_r0x0c59f008:
          if (!bVar22) {
code_r0x0c59f014:
            iVar20 = param_3[2];
            iVar6 = param_3[1];
            param_3[2] = *param_3;
            *param_3 = iVar20;
            param_3[1] = param_3[3];
            *(short *)(param_3 + 3) = (short)iVar6;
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
        iVar20 = *param_3;
        iVar6 = param_3[1];
        if (bVar22) {
          *param_3 = param_3[4];
          param_3[1] = param_3[5];
code_r0x0c59f2ba:
          param_3[4] = iVar20;
          *(short *)(param_3 + 5) = (short)iVar6;
          *(byte *)((int)param_3 + 0x16) = bVar17;
          bVar14 = bVar17;
        }
        else {
          iVar12 = param_3[2];
          param_3[2] = iVar20;
          *param_3 = iVar12;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar6;
          *(byte *)((int)param_3 + 0xe) = bVar17;
          if (bVar17 == bVar14) {
            if (param_3[4] < iVar20) goto code_r0x0c59f2b2;
          }
          else if (bVar14 < bVar17) {
code_r0x0c59f2b2:
            param_3[2] = param_3[4];
            param_3[3] = param_3[5];
            goto code_r0x0c59f2ba;
          }
        }
      }
      else if (bVar18 == bVar14) {
        if (param_3[4] < param_3[2]) goto code_r0x0c59f46a;
      }
      else if (bVar14 < bVar18) {
code_r0x0c59f46a:
        iVar20 = param_3[2];
        iVar6 = param_3[3];
        param_3[2] = param_3[4];
        param_3[3] = param_3[5];
        param_3[4] = iVar20;
        *(short *)(param_3 + 5) = (short)iVar6;
        *(byte *)((int)param_3 + 0x16) = bVar18;
        if (bVar17 == bVar14) {
          iVar6 = *param_3;
          bVar14 = bVar18;
          if (param_3[2] < iVar6) goto code_r0x0c59f492;
        }
        else {
          bVar22 = bVar14 < bVar17;
          bVar14 = bVar18;
          if (bVar22) {
            iVar6 = *param_3;
code_r0x0c59f492:
            iVar20 = param_3[2];
            param_3[2] = iVar6;
            iVar6 = param_3[1];
            *param_3 = iVar20;
            param_3[1] = param_3[3];
            *(byte *)((int)param_3 + 0xe) = bVar17;
            *(short *)(param_3 + 3) = (short)iVar6;
            bVar14 = bVar18;
          }
        }
      }
      if (bVar14 == *(byte *)((int)piVar5 + -2)) {
        if (piVar5[-2] < param_3[4]) goto code_r0x0c59f06c;
      }
      else if (*(byte *)((int)piVar5 + -2) < bVar14) {
code_r0x0c59f06c:
        iVar20 = piVar5[-1];
        iVar12 = param_3[4];
        iVar6 = param_3[5];
        param_3[4] = piVar5[-2];
        param_3[5] = iVar20;
        piVar5[-2] = iVar12;
        *(short *)(piVar5 + -1) = (short)iVar6;
        *(byte *)((int)piVar5 + -2) = bVar14;
        bVar17 = *(byte *)((int)param_3 + 0x16);
        bVar18 = *(byte *)((int)param_3 + 0xe);
        if (bVar17 == bVar18) {
          if (param_3[4] < param_3[2]) goto code_r0x0c59f0a4;
        }
        else if (bVar17 < bVar18) {
code_r0x0c59f0a4:
          iVar20 = param_3[2];
          iVar6 = param_3[3];
          param_3[2] = param_3[4];
          param_3[3] = param_3[5];
          param_3[4] = iVar20;
          bVar14 = *(byte *)((int)param_3 + 6);
          *(short *)(param_3 + 5) = (short)iVar6;
          bVar22 = bVar14 <= bVar17;
          *(byte *)((int)param_3 + 0x16) = bVar18;
          if (bVar17 == bVar14) goto code_r0x0c59f0c2;
          goto code_r0x0c59f008;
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
        iVar20 = *param_3;
        iVar6 = param_3[1];
        if (bVar22) {
          *param_3 = param_3[4];
          param_3[1] = param_3[5];
code_r0x0c59f586:
          param_3[4] = iVar20;
          *(short *)(param_3 + 5) = (short)iVar6;
          *(byte *)((int)param_3 + 0x16) = bVar17;
          bVar14 = bVar17;
        }
        else {
          iVar12 = param_3[2];
          param_3[2] = iVar20;
          *param_3 = iVar12;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar6;
          *(byte *)((int)param_3 + 0xe) = bVar17;
          if (bVar17 == bVar14) {
            if (param_3[4] < iVar20) goto code_r0x0c59f57e;
          }
          else if (bVar14 < bVar17) {
code_r0x0c59f57e:
            param_3[2] = param_3[4];
            param_3[3] = param_3[5];
            goto code_r0x0c59f586;
          }
        }
      }
      else if (bVar18 == bVar14) {
        if (param_3[4] < param_3[2]) goto code_r0x0c59fad2;
      }
      else if (bVar14 < bVar18) {
code_r0x0c59fad2:
        iVar20 = param_3[2];
        iVar6 = param_3[3];
        param_3[2] = param_3[4];
        param_3[3] = param_3[5];
        param_3[4] = iVar20;
        *(short *)(param_3 + 5) = (short)iVar6;
        *(byte *)((int)param_3 + 0x16) = bVar18;
        if (bVar17 == bVar14) {
          bVar14 = bVar18;
          if (param_3[2] < *param_3) goto code_r0x0c59fafe;
        }
        else {
          bVar22 = bVar14 < bVar17;
          bVar14 = bVar18;
          if (bVar22) {
code_r0x0c59fafe:
            iVar20 = param_3[2];
            *(byte *)((int)param_3 + 0xe) = bVar17;
            param_3[2] = *param_3;
            iVar6 = param_3[1];
            *param_3 = iVar20;
            param_3[1] = param_3[3];
            *(short *)(param_3 + 3) = (short)iVar6;
            bVar14 = bVar18;
          }
        }
      }
      bVar17 = *(byte *)((int)param_3 + 0x1e);
      bVar18 = bVar17;
      if (bVar14 == bVar17) {
        if (param_3[6] < param_3[4]) goto code_r0x0c59ef04;
      }
      else if (bVar17 < bVar14) {
code_r0x0c59ef04:
        iVar20 = param_3[4];
        iVar6 = param_3[5];
        param_3[4] = param_3[6];
        param_3[5] = param_3[7];
        param_3[6] = iVar20;
        bVar2 = *(byte *)((int)param_3 + 0xe);
        *(short *)(param_3 + 7) = (short)iVar6;
        *(byte *)((int)param_3 + 0x1e) = bVar14;
        bVar18 = bVar14;
        if (bVar17 == bVar2) {
          if (param_3[4] < param_3[2]) goto code_r0x0c59ef30;
        }
        else if (bVar17 < bVar2) {
code_r0x0c59ef30:
          iVar6 = param_3[3];
          iVar20 = param_3[2];
          param_3[2] = param_3[4];
          param_3[3] = param_3[5];
          *(short *)(param_3 + 5) = (short)iVar6;
          bVar14 = *(byte *)((int)param_3 + 6);
          param_3[4] = iVar20;
          *(byte *)((int)param_3 + 0x16) = bVar2;
          if (bVar17 == bVar14) {
            if (param_3[2] < *param_3) goto code_r0x0c59ef5c;
          }
          else if (bVar17 < bVar14) {
code_r0x0c59ef5c:
            iVar20 = *param_3;
            iVar6 = param_3[1];
            *param_3 = param_3[2];
            param_3[1] = param_3[3];
            param_3[2] = iVar20;
            *(short *)(param_3 + 3) = (short)iVar6;
            *(byte *)((int)param_3 + 0xe) = bVar14;
          }
        }
      }
      if (bVar18 == *(byte *)((int)piVar5 + -2)) {
        if (piVar5[-2] < param_3[6]) goto code_r0x0c59ef8e;
      }
      else if (*(byte *)((int)piVar5 + -2) < bVar18) {
code_r0x0c59ef8e:
        iVar20 = piVar5[-1];
        iVar12 = param_3[6];
        iVar6 = param_3[7];
        param_3[6] = piVar5[-2];
        param_3[7] = iVar20;
        piVar5[-2] = iVar12;
        *(short *)(piVar5 + -1) = (short)iVar6;
        *(byte *)((int)piVar5 + -2) = bVar18;
        bVar17 = *(byte *)((int)param_3 + 0x1e);
        bVar18 = *(byte *)((int)param_3 + 0x16);
        if (bVar17 == bVar18) {
          if (param_3[6] < param_3[4]) goto code_r0x0c59efc4;
        }
        else if (bVar17 < bVar18) {
code_r0x0c59efc4:
          iVar20 = param_3[4];
          iVar6 = param_3[5];
          param_3[4] = param_3[6];
          param_3[5] = param_3[7];
          *(byte *)((int)param_3 + 0x1e) = bVar18;
          bVar18 = *(byte *)((int)param_3 + 0xe);
          param_3[6] = iVar20;
          *(short *)(param_3 + 7) = (short)iVar6;
          if (bVar17 == bVar18) {
            iVar6 = param_3[2];
            if (param_3[4] < iVar6) goto code_r0x0c59efec;
          }
          else if (bVar17 < bVar18) {
            iVar6 = param_3[2];
code_r0x0c59efec:
            iVar20 = param_3[3];
            param_3[2] = param_3[4];
            param_3[3] = param_3[5];
            *(short *)(param_3 + 5) = (short)iVar20;
            bVar14 = *(byte *)((int)param_3 + 6);
            param_3[4] = iVar6;
            bVar22 = bVar14 <= bVar17;
            *(byte *)((int)param_3 + 0x16) = bVar18;
            if (bVar17 == bVar14) goto code_r0x0c59f0c2;
            goto code_r0x0c59f008;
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
        iVar6 = *param_3;
        uVar3 = (undefined2)param_3[1];
        if (bVar22) {
          iVar20 = *piVar10;
          param_3[4] = iVar6;
          *param_3 = iVar20;
          param_3[1] = param_3[5];
          *(undefined2 *)(param_3 + 5) = uVar3;
          *(byte *)((int)param_3 + 0x16) = bVar18;
        }
        else {
          iVar20 = param_3[2];
          param_3[2] = iVar6;
          *param_3 = iVar20;
          param_3[1] = param_3[3];
          *(undefined2 *)(param_3 + 3) = uVar3;
          *(byte *)((int)param_3 + 0xe) = bVar18;
          if (bVar18 == bVar14) {
            if (param_3[4] < iVar6) goto LAB_0c59f37c;
          }
          else if (bVar14 < bVar18) {
LAB_0c59f37c:
            param_3[2] = *piVar10;
            param_3[3] = param_3[5];
            param_3[4] = iVar6;
            *(undefined2 *)(param_3 + 5) = uVar3;
            *(byte *)((int)param_3 + 0x16) = bVar18;
          }
        }
      }
      else if (bVar17 == bVar14) {
        if (param_3[4] < param_3[2]) goto LAB_0c59f3d2;
      }
      else if (bVar14 < bVar17) {
LAB_0c59f3d2:
        iVar20 = param_3[2];
        iVar6 = param_3[3];
        param_3[2] = *piVar10;
        param_3[3] = param_3[5];
        param_3[4] = iVar20;
        *(short *)(param_3 + 5) = (short)iVar6;
        *(byte *)((int)param_3 + 0x16) = bVar17;
        if (bVar18 == bVar14) {
          if (param_3[2] < *param_3) goto LAB_0c59f3fe;
        }
        else if (bVar14 < bVar18) {
LAB_0c59f3fe:
          iVar20 = param_3[2];
          iVar6 = param_3[1];
          param_3[2] = *param_3;
          *param_3 = iVar20;
          param_3[1] = param_3[3];
          *(short *)(param_3 + 3) = (short)iVar6;
          *(byte *)((int)param_3 + 0xe) = bVar18;
        }
      }
      piVar19 = param_3 + 6;
      if (*(int **)(unaff_r7 + 0xc) != piVar19) {
        iVar6 = 0;
        do {
          bVar17 = *(byte *)((int)piVar10 + 0xe);
          if (bVar17 == *(byte *)((int)piVar10 + 6)) {
            if (piVar10[2] < *piVar10) goto LAB_0c59f4b0;
          }
          else if (bVar17 < *(byte *)((int)piVar10 + 6)) {
LAB_0c59f4b0:
            iVar20 = piVar10[3];
            *(int **)(unaff_r7 + 8) = piVar19;
            iVar12 = piVar10[2];
            piVar4 = piVar10;
            do {
              while( true ) {
                piVar21 = piVar4;
                iVar13 = piVar21[1];
                *piVar19 = *piVar21;
                piVar19[1] = iVar13;
                if (param_3 == piVar21) goto LAB_0c59f4fc;
                piVar4 = piVar21 + -2;
                piVar19 = piVar21;
                if (bVar17 == *(byte *)((int)piVar21 + -2)) break;
                if (*(byte *)((int)piVar21 + -2) <= bVar17) goto LAB_0c59f4fc;
              }
            } while (iVar12 < piVar21[-2]);
LAB_0c59f4fc:
            iVar6 = iVar6 + 1;
            piVar19 = *(int **)(unaff_r7 + 8);
            *piVar21 = iVar12;
            *(short *)(piVar21 + 1) = (short)iVar20;
            *(byte *)((int)piVar21 + 6) = bVar17;
            if (iVar6 == 8) {
              uVar23 = *(int **)(unaff_r7 + 0xc) == piVar19 + 2;
              goto LAB_0c59f232;
            }
          }
          piVar19 = piVar19 + 2;
          piVar10 = piVar10 + 2;
        } while (*(int **)(unaff_r7 + 0xc) != piVar19);
      }
    }
LAB_0c59ec5c:
    switch(*(int *)(unaff_r7 + 0x10) - (int)unaff_r8 >> 3) {
    case 0:
    case 1:
      return;
    case 2:
      uVar23 = true;
FUN_0c59f63c:
      bVar17 = *(byte *)((int)piVar5 + 0xe);
      bVar18 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar18 == bVar17) {
        if (*unaff_r8 <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
      }
      else if (bVar17 <= bVar18) goto FUN_0c59eeb4;
      iVar13 = *unaff_r8;
      iVar6 = piVar5[3];
      iVar12 = *(int *)(unaff_r7 + 0x10);
      iVar20 = *(int *)(iVar12 + -4);
      *unaff_r8 = *(int *)(iVar12 + -8);
      piVar5[3] = iVar20;
      *(int *)(iVar12 + -8) = iVar13;
      *(short *)(iVar12 + -4) = (short)iVar6;
      *(byte *)(iVar12 + -2) = bVar17;
joined_r0x0c59f774:
      if ((bool)uVar23) {
        return;
      }
      break;
    case 3:
      uVar23 = true;
FUN_0c59f5a6:
      bVar17 = *(byte *)((int)piVar5 + 0x16);
      bVar18 = *(byte *)((int)piVar5 + 0xe);
      if (bVar17 == bVar18) {
        bVar22 = piVar5[4] < *unaff_r8;
      }
      else if (bVar17 < bVar18) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      bVar14 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (!bVar22) {
        if (bVar17 == bVar14) {
          if (piVar5[4] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
        }
        else if (bVar17 <= bVar14) goto FUN_0c59eeb4;
        iVar12 = *(int *)(unaff_r7 + 0x10);
        iVar20 = *(int *)(iVar12 + -4);
        iVar13 = piVar5[4];
        iVar6 = piVar5[5];
        piVar5[4] = *(int *)(iVar12 + -8);
        piVar5[5] = iVar20;
        *(int *)(iVar12 + -8) = iVar13;
        *(short *)(iVar12 + -4) = (short)iVar6;
        *(byte *)(iVar12 + -2) = bVar17;
        bVar17 = *(byte *)((int)piVar5 + 0xe);
        if (*(byte *)((int)piVar5 + 0x16) == bVar17) {
          if (*unaff_r8 <= piVar5[4]) goto FUN_0c59eeb4;
        }
        else if (bVar17 <= *(byte *)((int)piVar5 + 0x16)) goto FUN_0c59eeb4;
        iVar20 = piVar5[4];
        iVar6 = piVar5[3];
        piVar5[4] = *unaff_r8;
        *unaff_r8 = iVar20;
        piVar5[3] = piVar5[5];
        *(short *)(piVar5 + 5) = (short)iVar6;
        *(byte *)((int)piVar5 + 0x16) = bVar17;
        goto joined_r0x0c59eeb8;
      }
      if (bVar17 == bVar14) {
        bVar22 = *(int *)(*(int *)(unaff_r7 + 0x10) + -8) < piVar5[4];
      }
      else if (bVar14 < bVar17) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      iVar6 = *unaff_r8;
      uVar3 = (undefined2)piVar5[3];
      if (bVar22) {
        iVar12 = *(int *)(unaff_r7 + 0x10);
        iVar20 = *(int *)(iVar12 + -4);
        *unaff_r8 = *(int *)(iVar12 + -8);
        piVar5[3] = iVar20;
        *(int *)(iVar12 + -8) = iVar6;
        *(undefined2 *)(iVar12 + -4) = uVar3;
        *(byte *)(iVar12 + -2) = bVar18;
        goto joined_r0x0c59f774;
      }
      *unaff_r8 = piVar5[4];
      piVar5[3] = piVar5[5];
      iVar20 = *(int *)(unaff_r7 + 0x10);
      piVar5[4] = iVar6;
      *(undefined2 *)(piVar5 + 5) = uVar3;
      *(byte *)((int)piVar5 + 0x16) = bVar18;
      bVar17 = *(byte *)(iVar20 + -2);
      if (bVar18 == bVar17) {
        if (iVar6 <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
      }
      else if (bVar18 <= bVar17) goto FUN_0c59eeb4;
      iVar12 = *(int *)(unaff_r7 + 0x10);
      iVar20 = *(int *)(iVar12 + -4);
      piVar5[4] = *(int *)(iVar12 + -8);
      piVar5[5] = iVar20;
      *(int *)(iVar12 + -8) = iVar6;
      *(undefined2 *)(iVar12 + -4) = uVar3;
      *(byte *)(iVar12 + -2) = bVar18;
      goto joined_r0x0c59eeb8;
    case 4:
      uVar23 = true;
FUN_0c59f85e:
      bVar17 = *(byte *)((int)piVar5 + 0x16);
      bVar18 = *(byte *)((int)piVar5 + 0xe);
      if (bVar17 == bVar18) {
        bVar22 = piVar5[4] < *unaff_r8;
      }
      else if (bVar17 < bVar18) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      bVar14 = *(byte *)((int)piVar5 + 0x1e);
      if (bVar22) {
        if (bVar17 == bVar14) {
          bVar22 = piVar5[6] < piVar5[4];
        }
        else if (bVar14 < bVar17) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        iVar20 = *unaff_r8;
        iVar6 = piVar5[3];
        if (bVar22) {
          *unaff_r8 = piVar5[6];
          piVar5[3] = piVar5[7];
code_r0x0c59fcea:
          piVar5[6] = iVar20;
          *(short *)(piVar5 + 7) = (short)iVar6;
          *(byte *)((int)piVar5 + 0x1e) = bVar18;
          bVar14 = bVar18;
        }
        else {
          iVar12 = piVar5[4];
          piVar5[4] = iVar20;
          *unaff_r8 = iVar12;
          piVar5[3] = piVar5[5];
          *(short *)(piVar5 + 5) = (short)iVar6;
          *(byte *)((int)piVar5 + 0x16) = bVar18;
          if (bVar18 == bVar14) {
            if (piVar5[6] < iVar20) goto code_r0x0c59fce2;
          }
          else if (bVar14 < bVar18) {
code_r0x0c59fce2:
            piVar5[4] = piVar5[6];
            piVar5[5] = piVar5[7];
            goto code_r0x0c59fcea;
          }
        }
      }
      else if (bVar17 == bVar14) {
        if (piVar5[6] < piVar5[4]) goto code_r0x0c59fd3e;
      }
      else if (bVar14 < bVar17) {
code_r0x0c59fd3e:
        iVar20 = piVar5[4];
        iVar6 = piVar5[5];
        piVar5[4] = piVar5[6];
        piVar5[5] = piVar5[7];
        piVar5[6] = iVar20;
        *(short *)(piVar5 + 7) = (short)iVar6;
        *(byte *)((int)piVar5 + 0x1e) = bVar17;
        if (bVar18 == bVar14) {
          bVar14 = bVar17;
          if (piVar5[4] < *unaff_r8) goto code_r0x0c59fd6e;
        }
        else {
          bVar22 = bVar14 < bVar18;
          bVar14 = bVar17;
          if (bVar22) {
code_r0x0c59fd6e:
            iVar20 = *unaff_r8;
            iVar6 = piVar5[3];
            *unaff_r8 = piVar5[4];
            piVar5[3] = piVar5[5];
            piVar5[4] = iVar20;
            *(short *)(piVar5 + 5) = (short)iVar6;
            *(byte *)((int)piVar5 + 0x16) = bVar18;
            bVar14 = bVar17;
          }
        }
      }
      bVar17 = *(byte *)(*(int *)(unaff_r7 + 0x10) + -2);
      if (bVar14 == bVar17) {
        if (piVar5[6] <= *(int *)(*(int *)(unaff_r7 + 0x10) + -8)) goto FUN_0c59eeb4;
      }
      else if (bVar14 <= bVar17) goto FUN_0c59eeb4;
      iVar12 = *(int *)(unaff_r7 + 0x10);
      piVar10 = piVar5 + 6;
      iVar20 = *(int *)(iVar12 + -4);
      iVar13 = piVar5[6];
      iVar6 = piVar5[7];
      *piVar10 = *(int *)(iVar12 + -8);
      piVar5[7] = iVar20;
      *(int *)(iVar12 + -8) = iVar13;
      *(short *)(iVar12 + -4) = (short)iVar6;
      *(byte *)(iVar12 + -2) = bVar14;
      bVar17 = *(byte *)((int)piVar5 + 0x1e);
      bVar14 = *(byte *)((int)piVar5 + 0x16);
      bVar22 = bVar14 <= bVar17;
      if (bVar17 == bVar14) goto LAB_0c59f8d6;
code_r0x0c59ee5e:
      if (!bVar22) goto LAB_0c59ee66;
      goto FUN_0c59eeb4;
    case 5:
      goto code_r0x0c59ed1a;
    default:
      uVar23 = true;
LAB_0c59f796:
      bVar17 = *(byte *)((int)piVar5 + 0x16);
      bVar18 = *(byte *)((int)piVar5 + 0xe);
      piVar10 = (int *)(*(int *)(unaff_r7 + 0xc) + 0x18);
      if (bVar17 == bVar18) {
        bVar22 = piVar5[4] < *unaff_r8;
      }
      else if (bVar17 < bVar18) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      bVar14 = *(byte *)((int)piVar5 + 0x1e);
      if (bVar22) {
        if (bVar17 == bVar14) {
          bVar22 = piVar5[6] < piVar5[4];
        }
        else if (bVar14 < bVar17) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        iVar6 = *unaff_r8;
        uVar3 = (undefined2)piVar5[3];
        if (bVar22) {
          iVar20 = piVar5[7];
          *(undefined2 *)(piVar5 + 7) = uVar3;
          *unaff_r8 = piVar5[6];
          piVar5[3] = iVar20;
          *(byte *)((int)piVar5 + 0x1e) = bVar18;
          piVar5[6] = iVar6;
        }
        else {
          iVar20 = piVar5[4];
          piVar5[4] = iVar6;
          *unaff_r8 = iVar20;
          piVar5[3] = piVar5[5];
          *(undefined2 *)(piVar5 + 5) = uVar3;
          *(byte *)((int)piVar5 + 0x16) = bVar18;
          if (bVar18 == bVar14) {
            if (piVar5[6] < iVar6) goto LAB_0c59fabc;
          }
          else if (bVar14 < bVar18) {
LAB_0c59fabc:
            piVar5[4] = piVar5[6];
            piVar5[5] = piVar5[7];
            piVar5[6] = iVar6;
            *(undefined2 *)(piVar5 + 7) = uVar3;
            *(byte *)((int)piVar5 + 0x1e) = bVar18;
          }
        }
      }
      else if (bVar17 == bVar14) {
        if (piVar5[6] < piVar5[4]) goto LAB_0c59fbd4;
      }
      else if (bVar14 < bVar17) {
LAB_0c59fbd4:
        iVar20 = piVar5[4];
        iVar6 = piVar5[5];
        piVar5[4] = piVar5[6];
        piVar5[5] = piVar5[7];
        piVar5[6] = iVar20;
        *(short *)(piVar5 + 7) = (short)iVar6;
        *(byte *)((int)piVar5 + 0x1e) = bVar17;
        if (bVar18 == bVar14) {
          if (piVar5[4] < *unaff_r8) goto LAB_0c59fc08;
        }
        else if (bVar14 < bVar18) {
LAB_0c59fc08:
          iVar20 = piVar5[4];
          iVar6 = piVar5[3];
          piVar5[4] = *unaff_r8;
          *unaff_r8 = iVar20;
          piVar5[3] = piVar5[5];
          *(short *)(piVar5 + 5) = (short)iVar6;
          *(byte *)((int)piVar5 + 0x16) = bVar18;
        }
      }
      piVar5 = (int *)(*(int *)(unaff_r7 + 0xc) + 0x20);
      if (*(int **)(unaff_r7 + 0x10) != piVar5) {
        iVar6 = 0;
        do {
          bVar17 = *(byte *)((int)piVar10 + 0xe);
          if (bVar17 == *(byte *)((int)piVar10 + 6)) {
            if (piVar10[2] < *piVar10) goto LAB_0c59fc74;
          }
          else if (bVar17 < *(byte *)((int)piVar10 + 6)) {
LAB_0c59fc74:
            *(uint *)(unaff_r7 + 4) = (uint)*(ushort *)(piVar10 + 3);
            *(int *)(unaff_r7 + 8) = iVar6;
            iVar20 = piVar10[2];
            piVar19 = piVar10;
            piVar4 = piVar5;
            do {
              while( true ) {
                piVar21 = piVar19;
                iVar6 = piVar21[1];
                *piVar4 = *piVar21;
                piVar4[1] = iVar6;
                if (unaff_r8 == piVar21) goto LAB_0c59fdca;
                piVar19 = piVar21 + -2;
                piVar4 = piVar21;
                if (bVar17 == *(byte *)((int)piVar21 + -2)) break;
                if (*(byte *)((int)piVar21 + -2) <= bVar17) goto LAB_0c59fdca;
              }
            } while (iVar20 < piVar21[-2]);
LAB_0c59fdca:
            uVar11 = *(undefined4 *)(unaff_r7 + 4);
            iVar6 = *(int *)(unaff_r7 + 8) + 1;
            *piVar21 = iVar20;
            *(short *)(piVar21 + 1) = (short)uVar11;
            *(byte *)((int)piVar21 + 6) = bVar17;
            if (iVar6 == 8) goto code_r0x0c59fde6;
          }
          piVar5 = piVar5 + 2;
          piVar10 = piVar10 + 2;
          if (*(int **)(unaff_r7 + 0x10) == piVar5) goto joined_r0x0c59eeb8;
        } while( true );
      }
      goto FUN_0c59eeb4;
    }
  } while( true );
LAB_0c59e370:
  bVar17 = *(byte *)((int)piVar5 + 0xe);
  piVar19 = piVar5 + 2;
  if (bVar17 == *(byte *)((int)piVar5 + 6)) {
    if (piVar5[2] < *piVar5) goto LAB_0c59e674;
  }
  else if (bVar17 < *(byte *)((int)piVar5 + 6)) {
LAB_0c59e674:
    iVar20 = piVar5[2];
    iVar6 = piVar5[3];
    do {
      while( true ) {
        piVar4 = piVar5;
        piVar4[2] = *piVar4;
        piVar4[3] = piVar4[1];
        piVar5 = piVar4 + -2;
        if (bVar17 == *(byte *)((int)piVar4 + -2)) break;
        if (*(byte *)((int)piVar4 + -2) <= bVar17) goto LAB_0c59e698;
      }
    } while (iVar20 < piVar4[-2]);
LAB_0c59e698:
    *piVar4 = iVar20;
    *(short *)(piVar4 + 1) = (short)iVar6;
    *(byte *)((int)piVar4 + 6) = bVar17;
  }
  piVar5 = piVar19;
  if (piVar10 + -2 == piVar19) {
    return;
  }
  goto LAB_0c59e370;
LAB_0c59e338:
  bVar17 = *(byte *)((int)param_3 + 0xe);
  piVar5 = param_3 + 2;
  if (bVar17 == *(byte *)((int)param_3 + 6)) {
    if (param_3[2] < *param_3) goto LAB_0c59e526;
  }
  else if (bVar17 < *(byte *)((int)param_3 + 6)) {
LAB_0c59e526:
    iVar20 = param_3[2];
    iVar6 = param_3[3];
    do {
      while( true ) {
        piVar19 = param_3;
        piVar19[2] = *piVar19;
        piVar19[3] = piVar19[1];
        if (*(int **)(unaff_r7 + 0x14) == piVar19) goto LAB_0c59e54e;
        param_3 = piVar19 + -2;
        if (bVar17 == *(byte *)((int)piVar19 + -2)) break;
        if (*(byte *)((int)piVar19 + -2) <= bVar17) goto LAB_0c59e54e;
      }
    } while (iVar20 < piVar19[-2]);
LAB_0c59e54e:
    *piVar19 = iVar20;
    *(short *)(piVar19 + 1) = (short)iVar6;
    *(byte *)((int)piVar19 + 6) = bVar17;
  }
  param_3 = piVar5;
  if (piVar10 + -2 == piVar5) {
    return;
  }
  goto LAB_0c59e338;
LAB_0c59e3c0:
  do {
    if (iVar12 >> 3 <= *(int *)(unaff_r7 + 0x10)) {
      iVar13 = (iVar12 >> 3) * 2;
      iVar6 = iVar13 + 1;
      iVar13 = iVar13 + 2;
      piVar10 = (int *)(*(int *)(unaff_r7 + 0x14) + iVar6 * 8);
      bVar17 = *(byte *)((int)piVar10 + 6);
      if (iVar13 < iVar20) {
        bVar18 = *(byte *)((int)piVar10 + 0xe);
        if (bVar18 == bVar17) {
          if (*piVar10 < piVar10[2]) goto LAB_0c59e3f8;
        }
        else if (bVar17 < bVar18) {
LAB_0c59e3f8:
          piVar10 = piVar10 + 2;
          iVar6 = iVar13;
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
        iVar13 = param_3[1];
        piVar5 = param_3;
LAB_0c59e41a:
        do {
          piVar19 = piVar10;
          iVar7 = piVar19[1];
          *piVar5 = *piVar19;
          piVar5[1] = iVar7;
          if (*(int *)(unaff_r7 + 0x10) < iVar6) break;
          iVar7 = iVar6 * 2 + 2;
          iVar6 = iVar6 * 2 + 1;
          piVar10 = (int *)(*(int *)(unaff_r7 + 0x14) + iVar6 * 8);
          bVar17 = *(byte *)((int)piVar10 + 6);
          *(int *)(unaff_r7 + 0xc) = iVar7;
          if (iVar7 < iVar20) {
            bVar14 = *(byte *)((int)piVar10 + 0xe);
            if (bVar14 == bVar17) {
              if (*piVar10 < piVar10[2]) goto LAB_0c59e44e;
            }
            else if (bVar17 < bVar14) {
LAB_0c59e44e:
              iVar6 = *(int *)(unaff_r7 + 0xc);
              piVar10 = piVar10 + 2;
              bVar17 = bVar14;
            }
          }
          piVar5 = piVar19;
          if (bVar18 != bVar17) {
            if (bVar17 < bVar18) break;
            goto LAB_0c59e41a;
          }
        } while (iVar15 <= *piVar10);
        *piVar19 = iVar15;
        *(short *)(piVar19 + 1) = (short)iVar13;
        *(byte *)((int)piVar19 + 6) = bVar18;
      }
    }
    piVar10 = *(int **)(unaff_r7 + 0x14);
    iVar12 = iVar12 + -8;
    bVar22 = piVar10 != param_3;
    param_3 = param_3 + -2;
  } while (bVar22);
  iVar6 = *(int *)(unaff_r7 + 8);
  piVar5 = *(int **)(unaff_r7 + 4);
  do {
    iVar12 = 0;
    iVar13 = *piVar10;
    iVar20 = piVar10[1];
    uVar23 = *(undefined1 *)((int)piVar10 + 6);
    *(int *)(unaff_r7 + 0x14) = iVar6 + 2;
    piVar19 = piVar10;
    do {
      iVar15 = iVar12 * 2 + 2;
      piVar4 = piVar19 + (iVar12 + 1) * 2;
      iVar12 = iVar12 * 2 + 1;
      if (iVar15 < *(int *)(unaff_r7 + 0x14)) {
        if (*(byte *)((int)piVar4 + 6) == *(byte *)((int)piVar4 + 0xe)) {
          if (*piVar4 < piVar4[2]) goto LAB_0c59e5a0;
        }
        else if (*(byte *)((int)piVar4 + 6) < *(byte *)((int)piVar4 + 0xe)) {
LAB_0c59e5a0:
          piVar4 = piVar4 + 2;
          iVar12 = iVar15;
        }
      }
      iVar15 = piVar4[1];
      *piVar19 = *piVar4;
      piVar19[1] = iVar15;
      piVar19 = piVar4;
    } while (iVar12 <= iVar6 >> 1);
    piVar19 = piVar5 + -2;
    if (piVar4 == piVar19) {
      piVar5[-2] = iVar13;
      *(short *)(piVar5 + -1) = (short)iVar20;
      *(undefined1 *)((int)piVar5 + -2) = uVar23;
    }
    else {
      iVar12 = piVar5[-1];
      iVar15 = (int)piVar4 + (8 - (int)piVar10);
      *piVar4 = *piVar19;
      piVar4[1] = iVar12;
      piVar5[-2] = iVar13;
      *(short *)(piVar5 + -1) = (short)iVar20;
      *(undefined1 *)((int)piVar5 + -2) = uVar23;
      if (8 < iVar15) {
        iVar20 = (iVar15 >> 3) + -2 >> 1;
        bVar17 = *(byte *)((int)(piVar10 + iVar20 * 2) + 6);
        bVar18 = *(byte *)((int)piVar4 + 6);
        if (bVar17 == bVar18) {
          if (piVar10[iVar20 * 2] < *piVar4) goto LAB_0c59e600;
        }
        else if (bVar17 < bVar18) {
LAB_0c59e600:
          iVar13 = *piVar4;
          iVar12 = piVar4[1];
          piVar5 = piVar10 + iVar20 * 2;
          do {
            while( true ) {
              piVar21 = piVar5;
              iVar15 = piVar21[1];
              *piVar4 = *piVar21;
              piVar4[1] = iVar15;
              if (iVar20 == 0) goto LAB_0c59ffce;
              iVar20 = (iVar20 + -1) / 2;
              piVar5 = piVar10 + iVar20 * 2;
              piVar4 = piVar21;
              if (bVar18 == *(byte *)((int)piVar5 + 6)) break;
              if (bVar18 <= *(byte *)((int)piVar5 + 6)) goto LAB_0c59ffce;
            }
          } while (piVar10[iVar20 * 2] < iVar13);
LAB_0c59ffce:
          *piVar21 = iVar13;
          *(short *)(piVar21 + 1) = (short)iVar12;
          *(byte *)((int)piVar21 + 6) = bVar18;
        }
      }
    }
    bVar22 = iVar6 == 0;
    iVar6 = iVar6 + -1;
    piVar5 = piVar19;
    if (bVar22) {
      return;
    }
  } while( true );
code_r0x0c59fde6:
  piVar10 = *(int **)(unaff_r7 + 0x10);
  if (piVar10 == piVar5 + 2) goto FUN_0c59eeb4;
  if (!(bool)uVar23) {
LAB_0c59ed02:
    FUN_0c59db44(param_3,*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),unaff_r11)
    ;
    unaff_r11 = 0;
    piVar10 = *(int **)(unaff_r7 + 0x10);
  }
  goto LAB_0c59db58;
LAB_0c59f8d6:
  if (unaff_r8[4] < unaff_r8[2]) {
LAB_0c59ee66:
    iVar20 = piVar10[1];
    iVar6 = unaff_r8[3];
    iVar12 = unaff_r8[2];
    unaff_r8[2] = *piVar10;
    unaff_r8[3] = iVar20;
    *(short *)(unaff_r8 + 5) = (short)iVar6;
    bVar18 = *(byte *)((int)unaff_r8 + 6);
    unaff_r8[4] = iVar12;
    *(byte *)((int)unaff_r8 + 0x16) = bVar14;
    if (bVar17 == bVar18) {
      if (*unaff_r8 <= unaff_r8[2]) goto FUN_0c59eeb4;
    }
    else if (bVar18 <= bVar17) goto FUN_0c59eeb4;
    iVar20 = *unaff_r8;
    iVar6 = unaff_r8[1];
    *unaff_r8 = unaff_r8[2];
    unaff_r8[1] = unaff_r8[3];
    unaff_r8[2] = iVar20;
    *(short *)(unaff_r8 + 3) = (short)iVar6;
    *(byte *)((int)unaff_r8 + 0xe) = bVar18;
  }
  goto FUN_0c59eeb4;
}


