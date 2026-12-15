// FUN_0c59db44 @ 0xc59db44  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c59db44(int *param_1,int *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  byte bVar14;
  int *piVar15;
  int *piVar16;
  byte bVar17;
  byte bVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  bool bVar23;
  bool bVar24;
  int *piStack_34;
  int *piStack_30;
  int iStack_2c;
  
  piStack_30 = param_2;
  iStack_2c = param_3;
LAB_0c59db58:
  piVar20 = param_1;
  iVar6 = (int)piStack_30 - (int)piVar20;
  iVar10 = iVar6 >> 3;
  switch(iVar10) {
  case 0:
  case 1:
    goto FUN_0c59db9e;
  case 2:
    bVar17 = *(byte *)((int)piVar20 + 6);
    if (*(byte *)((int)piStack_30 + -2) == bVar17) {
      bVar24 = piStack_30[-2] < *piVar20;
    }
    else if (*(byte *)((int)piStack_30 + -2) < bVar17) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    iVar10 = piStack_30[-1];
    iVar19 = *piVar20;
    iVar6 = piVar20[1];
    *piVar20 = piStack_30[-2];
    piVar20[1] = iVar10;
    piStack_30[-2] = iVar19;
    *(short *)(piStack_30 + -1) = (short)iVar6;
    *(byte *)((int)piStack_30 + -2) = bVar17;
    return;
  case 3:
    bVar17 = *(byte *)((int)piVar20 + 0xe);
    bVar18 = *(byte *)((int)piVar20 + 6);
    if (bVar17 == bVar18) {
      bVar24 = piVar20[2] < *piVar20;
    }
    else if (bVar17 < bVar18) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar14 = *(byte *)((int)piStack_30 + -2);
    if (bVar24) {
      if (bVar17 == bVar14) {
        if (piStack_30[-2] < piVar20[2]) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
      }
      else {
        bVar24 = bVar14 < bVar17;
      }
      iVar6 = *piVar20;
      uVar4 = (undefined2)piVar20[1];
      if (!bVar24) {
        *piVar20 = piVar20[2];
        piVar20[1] = piVar20[3];
        piVar20[2] = iVar6;
        *(undefined2 *)(piVar20 + 3) = uVar4;
        *(byte *)((int)piVar20 + 0xe) = bVar18;
        if (bVar18 == *(byte *)((int)piStack_30 + -2)) {
          bVar24 = piStack_30[-2] < iVar6;
        }
        else if (*(byte *)((int)piStack_30 + -2) < bVar18) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
        if (!bVar24) {
          return;
        }
        iVar10 = piStack_30[-1];
        piVar20[2] = piStack_30[-2];
        piVar20[3] = iVar10;
        piStack_30[-2] = iVar6;
        *(undefined2 *)(piStack_30 + -1) = uVar4;
        *(byte *)((int)piStack_30 + -2) = bVar18;
        return;
      }
      iVar10 = piStack_30[-1];
      *piVar20 = piStack_30[-2];
      piVar20[1] = iVar10;
      piStack_30[-2] = iVar6;
      *(undefined2 *)(piStack_30 + -1) = uVar4;
      *(byte *)((int)piStack_30 + -2) = bVar18;
      return;
    }
    if (bVar17 == bVar14) {
      bVar24 = piStack_30[-2] < piVar20[2];
    }
    else if (bVar14 < bVar17) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    iVar10 = piStack_30[-1];
    iVar19 = piVar20[2];
    iVar6 = piVar20[3];
    piVar20[2] = piStack_30[-2];
    piVar20[3] = iVar10;
    piStack_30[-2] = iVar19;
    *(short *)(piStack_30 + -1) = (short)iVar6;
    *(byte *)((int)piStack_30 + -2) = bVar17;
    bVar17 = *(byte *)((int)piVar20 + 6);
    if (*(byte *)((int)piVar20 + 0xe) == bVar17) {
      bVar24 = piVar20[2] < *piVar20;
    }
    else if (*(byte *)((int)piVar20 + 0xe) < bVar17) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    iVar10 = piVar20[2];
    iVar6 = piVar20[1];
    piVar20[2] = *piVar20;
    *piVar20 = iVar10;
    piVar20[1] = piVar20[3];
    *(short *)(piVar20 + 3) = (short)iVar6;
    *(byte *)((int)piVar20 + 0xe) = bVar17;
    return;
  case 4:
    bVar17 = *(byte *)((int)piVar20 + 0xe);
    bVar18 = *(byte *)((int)piVar20 + 6);
    if (bVar17 == bVar18) {
      bVar24 = piVar20[2] < *piVar20;
    }
    else if (bVar17 < bVar18) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar14 = *(byte *)((int)piVar20 + 0x16);
    if (bVar24) {
      if (bVar17 == bVar14) {
        if (piVar20[4] < piVar20[2]) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
      }
      else {
        bVar24 = bVar14 < bVar17;
      }
      iVar10 = *piVar20;
      iVar6 = piVar20[1];
      if (bVar24) {
        *piVar20 = piVar20[4];
        piVar20[1] = piVar20[5];
      }
      else {
        iVar19 = piVar20[2];
        piVar20[2] = iVar10;
        *piVar20 = iVar19;
        piVar20[1] = piVar20[3];
        *(short *)(piVar20 + 3) = (short)iVar6;
        *(byte *)((int)piVar20 + 0xe) = bVar18;
        if (bVar18 == bVar14) {
          bVar24 = piVar20[4] < iVar10;
        }
        else if (bVar14 < bVar18) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
        if (!bVar24) goto code_r0x0c59ddd4;
        piVar20[2] = piVar20[4];
        piVar20[3] = piVar20[5];
      }
      piVar20[4] = iVar10;
      *(short *)(piVar20 + 5) = (short)iVar6;
      *(byte *)((int)piVar20 + 0x16) = bVar18;
      bVar14 = bVar18;
    }
    else {
      if (bVar17 == bVar14) {
        bVar24 = piVar20[4] < piVar20[2];
      }
      else if (bVar14 < bVar17) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      if (bVar24) {
        iVar10 = piVar20[2];
        iVar6 = piVar20[3];
        piVar20[2] = piVar20[4];
        piVar20[3] = piVar20[5];
        piVar20[4] = iVar10;
        *(short *)(piVar20 + 5) = (short)iVar6;
        *(byte *)((int)piVar20 + 0x16) = bVar17;
        if (bVar18 == bVar14) {
          bVar24 = piVar20[2] < *piVar20;
        }
        else if (bVar14 < bVar18) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
        bVar14 = bVar17;
        if (bVar24) {
          iVar10 = piVar20[2];
          *(byte *)((int)piVar20 + 0xe) = bVar18;
          piVar20[2] = *piVar20;
          iVar6 = piVar20[1];
          *piVar20 = iVar10;
          piVar20[1] = piVar20[3];
          *(short *)(piVar20 + 3) = (short)iVar6;
        }
      }
    }
code_r0x0c59ddd4:
    if (*(byte *)((int)piStack_30 + -2) == bVar14) {
      bVar24 = piStack_30[-2] < piVar20[4];
    }
    else if (*(byte *)((int)piStack_30 + -2) < bVar14) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    iVar10 = piStack_30[-1];
    iVar19 = piVar20[4];
    iVar6 = piVar20[5];
    piVar20[4] = piStack_30[-2];
    piVar20[5] = iVar10;
    *(byte *)((int)piStack_30 + -2) = bVar14;
    piStack_30[-2] = iVar19;
    *(short *)(piStack_30 + -1) = (short)iVar6;
    bVar17 = *(byte *)((int)piVar20 + 0x16);
    bVar18 = *(byte *)((int)piVar20 + 0xe);
    if (bVar17 == bVar18) {
      bVar24 = piVar20[4] < piVar20[2];
    }
    else if (bVar17 < bVar18) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    iVar6 = piVar20[3];
    iVar10 = piVar20[2];
    piVar20[2] = piVar20[4];
    piVar20[3] = piVar20[5];
    bVar14 = *(byte *)((int)piVar20 + 6);
    *(short *)(piVar20 + 5) = (short)iVar6;
    piVar20[4] = iVar10;
    *(byte *)((int)piVar20 + 0x16) = bVar18;
    if (bVar17 == bVar14) {
      bVar24 = piVar20[2] < *piVar20;
    }
    else if (bVar17 < bVar14) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (!bVar24) {
      return;
    }
    iVar10 = piVar20[2];
    iVar6 = piVar20[1];
    piVar20[2] = *piVar20;
    *piVar20 = iVar10;
    piVar20[1] = piVar20[3];
    *(short *)(piVar20 + 3) = (short)iVar6;
    *(byte *)((int)piVar20 + 0xe) = bVar14;
    return;
  case 5:
    bVar17 = *(byte *)((int)piVar20 + 0xe);
    bVar18 = *(byte *)((int)piVar20 + 6);
    if (bVar17 == bVar18) {
      bVar24 = piVar20[2] < *piVar20;
    }
    else if (bVar17 < bVar18) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar14 = *(byte *)((int)piVar20 + 0x16);
    if (bVar24) {
      if (bVar17 == bVar14) {
        if (piVar20[4] < piVar20[2]) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
      }
      else {
        bVar24 = bVar14 < bVar17;
      }
      iVar10 = *piVar20;
      iVar6 = piVar20[1];
      if (bVar24) {
        *piVar20 = piVar20[4];
        piVar20[1] = piVar20[5];
      }
      else {
        iVar19 = piVar20[2];
        piVar20[2] = iVar10;
        *piVar20 = iVar19;
        piVar20[1] = piVar20[3];
        *(short *)(piVar20 + 3) = (short)iVar6;
        *(byte *)((int)piVar20 + 0xe) = bVar18;
        if (bVar18 == bVar14) {
          bVar24 = piVar20[4] < iVar10;
        }
        else if (bVar14 < bVar18) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
        if (!bVar24) goto code_r0x0c59ded0;
        piVar20[2] = piVar20[4];
        piVar20[3] = piVar20[5];
      }
      piVar20[4] = iVar10;
      *(short *)(piVar20 + 5) = (short)iVar6;
      *(byte *)((int)piVar20 + 0x16) = bVar18;
      bVar14 = bVar18;
    }
    else {
      if (bVar17 == bVar14) {
        bVar24 = piVar20[4] < piVar20[2];
      }
      else if (bVar14 < bVar17) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      if (bVar24) {
        iVar10 = piVar20[2];
        iVar6 = piVar20[3];
        piVar20[2] = piVar20[4];
        piVar20[3] = piVar20[5];
        piVar20[4] = iVar10;
        *(short *)(piVar20 + 5) = (short)iVar6;
        *(byte *)((int)piVar20 + 0x16) = bVar17;
        if (bVar18 == bVar14) {
          bVar24 = piVar20[2] < *piVar20;
        }
        else if (bVar14 < bVar18) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
        bVar14 = bVar17;
        if (bVar24) {
          iVar10 = *piVar20;
          iVar6 = piVar20[1];
          *piVar20 = piVar20[2];
          piVar20[1] = piVar20[3];
          piVar20[2] = iVar10;
          *(short *)(piVar20 + 3) = (short)iVar6;
          *(byte *)((int)piVar20 + 0xe) = bVar18;
        }
      }
    }
code_r0x0c59ded0:
    bVar17 = *(byte *)((int)piVar20 + 0x1e);
    if (bVar17 == bVar14) {
      bVar24 = piVar20[6] < piVar20[4];
    }
    else if (bVar17 < bVar14) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar18 = bVar17;
    if (bVar24) {
      iVar6 = piVar20[5];
      iVar10 = piVar20[4];
      piVar20[4] = piVar20[6];
      piVar20[5] = piVar20[7];
      *(short *)(piVar20 + 7) = (short)iVar6;
      bVar2 = *(byte *)((int)piVar20 + 0xe);
      piVar20[6] = iVar10;
      *(byte *)((int)piVar20 + 0x1e) = bVar14;
      if (bVar17 == bVar2) {
        bVar24 = piVar20[4] < piVar20[2];
      }
      else if (bVar17 < bVar2) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      bVar18 = bVar14;
      if (bVar24) {
        iVar10 = piVar20[2];
        iVar6 = piVar20[3];
        piVar20[2] = piVar20[4];
        piVar20[3] = piVar20[5];
        *(short *)(piVar20 + 5) = (short)iVar6;
        bVar14 = *(byte *)((int)piVar20 + 6);
        piVar20[4] = iVar10;
        *(byte *)((int)piVar20 + 0x16) = bVar2;
        if (bVar17 == bVar14) {
          bVar24 = piVar20[2] < *piVar20;
        }
        else if (bVar17 < bVar14) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
        if (bVar24) {
          iVar10 = *piVar20;
          iVar6 = piVar20[1];
          *piVar20 = piVar20[2];
          piVar20[1] = piVar20[3];
          piVar20[2] = iVar10;
          *(short *)(piVar20 + 3) = (short)iVar6;
          *(byte *)((int)piVar20 + 0xe) = bVar14;
        }
      }
    }
    if (*(byte *)((int)piStack_30 + -2) == bVar18) {
      bVar24 = piStack_30[-2] < piVar20[6];
    }
    else if (*(byte *)((int)piStack_30 + -2) < bVar18) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (bVar24) {
      iVar10 = piStack_30[-1];
      iVar19 = piVar20[6];
      iVar6 = piVar20[7];
      piVar20[6] = piStack_30[-2];
      piVar20[7] = iVar10;
      *(short *)(piStack_30 + -1) = (short)iVar6;
      piStack_30[-2] = iVar19;
      *(byte *)((int)piStack_30 + -2) = bVar18;
      bVar17 = *(byte *)((int)piVar20 + 0x1e);
      bVar18 = *(byte *)((int)piVar20 + 0x16);
      if (bVar17 == bVar18) {
        bVar24 = piVar20[6] < piVar20[4];
      }
      else if (bVar17 < bVar18) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      if (bVar24) {
        iVar6 = piVar20[5];
        iVar10 = piVar20[4];
        piVar20[4] = piVar20[6];
        piVar20[5] = piVar20[7];
        bVar14 = *(byte *)((int)piVar20 + 0xe);
        *(short *)(piVar20 + 7) = (short)iVar6;
        piVar20[6] = iVar10;
        *(byte *)((int)piVar20 + 0x1e) = bVar18;
        if (bVar17 == bVar14) {
          bVar24 = piVar20[4] < piVar20[2];
        }
        else if (bVar17 < bVar14) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
        if (bVar24) {
          iVar10 = piVar20[2];
          iVar6 = piVar20[3];
          piVar20[2] = piVar20[4];
          piVar20[3] = piVar20[5];
          piVar20[4] = iVar10;
          bVar18 = *(byte *)((int)piVar20 + 6);
          *(short *)(piVar20 + 5) = (short)iVar6;
          *(byte *)((int)piVar20 + 0x16) = bVar14;
          if (bVar17 == bVar18) {
            bVar24 = piVar20[2] < *piVar20;
          }
          else if (bVar17 < bVar18) {
            bVar24 = true;
          }
          else {
            bVar24 = false;
          }
          if (bVar24) {
            iVar10 = piVar20[2];
            iVar6 = piVar20[1];
            piVar20[2] = *piVar20;
            *piVar20 = iVar10;
            piVar20[1] = piVar20[3];
            *(short *)(piVar20 + 3) = (short)iVar6;
            *(byte *)((int)piVar20 + 0xe) = bVar18;
          }
        }
      }
    }
    goto FUN_0c59db9e;
  }
  if (iVar6 < 0xb9) {
    if (param_4 != 0) {
      if (piStack_30 == piVar20) {
        return;
      }
      if (piStack_30 == piVar20 + 2) {
        return;
      }
      piVar12 = piVar20;
      goto LAB_0c59e338;
    }
    if (piStack_30 == piVar20) {
      return;
    }
    if (piStack_30 == piVar20 + 2) {
      return;
    }
    goto LAB_0c59e370;
  }
  if (iStack_2c == 0) {
    if (piStack_30 == piVar20) {
      return;
    }
    iVar19 = iVar10 + -2;
    iVar6 = iVar19 >> 1;
    iVar9 = iVar6 << 3;
    piVar12 = piVar20 + iVar6 * 2;
    goto LAB_0c59e3c0;
  }
  iVar10 = iVar6 >> 4;
  iStack_2c = iStack_2c + -1;
  piVar16 = piVar20 + iVar10 * 2;
  bVar18 = *(byte *)((int)piVar20 + 6);
  piVar22 = (int *)(uint)bVar18;
  bVar17 = *(byte *)((int)piVar16 + 6);
  piVar12 = (int *)(uint)bVar17;
  if (iVar6 < 0x401) {
    if (piVar22 == piVar12) {
      bVar24 = *piVar20 < *piVar16;
    }
    else if (piVar22 < piVar12) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    piVar5 = (int *)(uint)*(byte *)((int)piStack_30 + -2);
    if (bVar24) {
      if (piVar5 == piVar22) {
        bVar24 = piStack_30[-2] < *piVar20;
      }
      else if (piVar5 < piVar22) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = *piVar16;
      uVar4 = (undefined2)piVar16[1];
      if (bVar24) {
        piVar5 = (int *)piStack_30[-2];
        iVar10 = piStack_30[-1];
        *piVar16 = (int)piVar5;
        piVar16[1] = iVar10;
        piStack_30[-2] = iVar6;
        *(undefined2 *)(piStack_30 + -1) = uVar4;
        *(byte *)((int)piStack_30 + -2) = bVar17;
        iVar6 = *piVar20;
        uVar4 = (undefined2)piVar20[1];
        piVar12 = (int *)(uint)*(byte *)((int)piVar20 + 6);
      }
      else {
        piVar5 = (int *)*piVar20;
        iVar10 = piVar20[1];
        *piVar16 = (int)piVar5;
        piVar16[1] = iVar10;
        *piVar20 = iVar6;
        *(undefined2 *)(piVar20 + 1) = uVar4;
        *(byte *)((int)piVar20 + 6) = bVar17;
        if ((int *)(uint)*(byte *)((int)piStack_30 + -2) == piVar12) {
          if (piStack_30[-2] < iVar6) goto LAB_0c59e6e0;
        }
        else if ((int *)(uint)*(byte *)((int)piStack_30 + -2) < piVar12) {
LAB_0c59e6e0:
          iVar10 = piStack_30[-1];
          piVar5 = (int *)piStack_30[-2];
          *piVar20 = (int)piVar5;
          piVar20[1] = iVar10;
          piStack_30[-2] = iVar6;
          *(undefined2 *)(piStack_30 + -1) = uVar4;
          *(byte *)((int)piStack_30 + -2) = bVar17;
          piVar22 = (int *)(uint)*(byte *)((int)piVar20 + 6);
          goto LAB_0c59e6f8;
        }
      }
    }
    else {
      iVar6 = *piVar20;
      if (piVar5 == piVar22) {
        bVar24 = piStack_30[-2] < iVar6;
      }
      else if (piVar5 < piVar22) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      uVar4 = (undefined2)piVar20[1];
      piVar12 = piVar22;
      if (bVar24) {
        piVar5 = (int *)piStack_30[-2];
        iVar10 = piStack_30[-1];
        *piVar20 = (int)piVar5;
        piVar20[1] = iVar10;
        piStack_30[-2] = iVar6;
        *(undefined2 *)(piStack_30 + -1) = uVar4;
        *(byte *)((int)piStack_30 + -2) = bVar18;
        piVar22 = (int *)(uint)*(byte *)((int)piVar20 + 6);
        piVar12 = (int *)(uint)*(byte *)((int)piVar16 + 6);
        if (piVar22 == piVar12) {
          piVar5 = (int *)*piVar16;
          if (*piVar20 < (int)piVar5) goto LAB_0c59ff3a;
        }
        else if (piVar22 < piVar12) {
LAB_0c59ff3a:
          piVar5 = (int *)*piVar20;
          iVar10 = piVar20[1];
          iVar6 = *piVar16;
          uVar4 = (undefined2)piVar16[1];
          *piVar16 = (int)piVar5;
          piVar16[1] = iVar10;
          *(byte *)((int)piVar20 + 6) = *(byte *)((int)piVar16 + 6);
          *piVar20 = iVar6;
          *(undefined2 *)(piVar20 + 1) = uVar4;
          goto joined_r0x0c59e702;
        }
LAB_0c59e6f8:
        iVar6 = *piVar20;
        uVar4 = (undefined2)piVar20[1];
        piVar12 = piVar22;
      }
    }
  }
  else {
    if (piVar22 == piVar12) {
      bVar24 = *piVar16 < *piVar20;
    }
    else if (piVar12 < piVar22) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    piVar5 = (int *)(uint)*(byte *)((int)piStack_30 + -2);
    if (bVar24) {
      if (piVar5 == piVar12) {
        bVar24 = piStack_30[-2] < *piVar16;
      }
      else if (piVar5 < piVar12) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = *piVar20;
      uVar4 = (undefined2)piVar20[1];
      if (bVar24) {
        iVar19 = piStack_30[-1];
        *piVar20 = piStack_30[-2];
        piVar20[1] = iVar19;
        piStack_30[-2] = iVar6;
        *(undefined2 *)(piStack_30 + -1) = uVar4;
        *(byte *)((int)piStack_30 + -2) = bVar18;
      }
      else {
        iVar19 = piVar16[1];
        *piVar20 = *piVar16;
        piVar20[1] = iVar19;
        *piVar16 = iVar6;
        *(undefined2 *)(piVar16 + 1) = uVar4;
        *(byte *)((int)piVar16 + 6) = bVar18;
        if ((int *)(uint)*(byte *)((int)piStack_30 + -2) == piVar22) {
          if (piStack_30[-2] < iVar6) goto LAB_0c59e762;
        }
        else if ((int *)(uint)*(byte *)((int)piStack_30 + -2) < piVar22) {
LAB_0c59e762:
          iVar19 = piStack_30[-1];
          *piVar16 = piStack_30[-2];
          piVar16[1] = iVar19;
          piStack_30[-2] = iVar6;
          *(undefined2 *)(piStack_30 + -1) = uVar4;
          *(byte *)((int)piStack_30 + -2) = bVar18;
        }
      }
    }
    else if (piVar5 == piVar12) {
      if (piStack_30[-2] < *piVar16) goto LAB_0c59e7ce;
    }
    else if (piVar5 < piVar12) {
LAB_0c59e7ce:
      iVar9 = *piVar16;
      iVar19 = piStack_30[-1];
      iVar6 = piVar16[1];
      *piVar16 = piStack_30[-2];
      piVar16[1] = iVar19;
      piStack_30[-2] = iVar9;
      *(short *)(piStack_30 + -1) = (short)iVar6;
      *(byte *)((int)piStack_30 + -2) = bVar17;
      bVar17 = *(byte *)((int)piVar20 + 6);
      if (*(byte *)((int)piVar16 + 6) == bVar17) {
        if (*piVar16 < *piVar20) goto LAB_0c59e7fe;
      }
      else if (*(byte *)((int)piVar16 + 6) < bVar17) {
LAB_0c59e7fe:
        iVar19 = piVar16[1];
        iVar9 = *piVar20;
        iVar6 = piVar20[1];
        *piVar20 = *piVar16;
        piVar20[1] = iVar19;
        *piVar16 = iVar9;
        *(short *)(piVar16 + 1) = (short)iVar6;
        *(byte *)((int)piVar16 + 6) = bVar17;
      }
    }
    piVar12 = piVar20 + iVar10 * 2 + -2;
    bVar18 = *(byte *)((int)piVar12 + 6);
    bVar17 = *(byte *)((int)piVar20 + 0xe);
    if (bVar18 == bVar17) {
      bVar24 = piVar20[iVar10 * 2 + -2] < piVar20[2];
    }
    else if (bVar18 < bVar17) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar14 = *(byte *)((int)piStack_30 + -10);
    if (bVar24) {
      if (bVar18 == bVar14) {
        bVar24 = piStack_30[-4] < *piVar12;
      }
      else if (bVar14 < bVar18) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = piVar20[2];
      uVar4 = (undefined2)piVar20[3];
      if (bVar24) {
        iVar19 = piStack_30[-3];
        piVar20[2] = piStack_30[-4];
        piVar20[3] = iVar19;
        piStack_30[-4] = iVar6;
        *(undefined2 *)(piStack_30 + -3) = uVar4;
        *(byte *)((int)piStack_30 + -10) = bVar17;
      }
      else {
        iVar19 = piVar12[1];
        piVar20[2] = *piVar12;
        piVar20[3] = iVar19;
        *piVar12 = iVar6;
        *(undefined2 *)(piVar12 + 1) = uVar4;
        *(byte *)((int)piVar12 + 6) = bVar17;
        if (bVar17 == *(byte *)((int)piStack_30 + -10)) {
          if (piStack_30[-4] < iVar6) goto LAB_0c59e878;
        }
        else if (*(byte *)((int)piStack_30 + -10) < bVar17) {
LAB_0c59e878:
          iVar19 = piStack_30[-3];
          *piVar12 = piStack_30[-4];
          piVar12[1] = iVar19;
          piStack_30[-4] = iVar6;
          *(undefined2 *)(piStack_30 + -3) = uVar4;
          *(byte *)((int)piStack_30 + -10) = bVar17;
        }
      }
    }
    else if (bVar18 == bVar14) {
      if (piStack_30[-4] < *piVar12) goto LAB_0c59e8ba;
    }
    else if (bVar14 < bVar18) {
LAB_0c59e8ba:
      iVar9 = *piVar12;
      iVar19 = piStack_30[-3];
      iVar6 = piVar12[1];
      *piVar12 = piStack_30[-4];
      piVar12[1] = iVar19;
      piStack_30[-4] = iVar9;
      *(short *)(piStack_30 + -3) = (short)iVar6;
      *(byte *)((int)piStack_30 + -10) = bVar18;
      bVar17 = *(byte *)((int)piVar20 + 0xe);
      if (*(byte *)((int)piVar12 + 6) == bVar17) {
        if (*piVar12 < piVar20[2]) goto LAB_0c59e8ec;
      }
      else if (*(byte *)((int)piVar12 + 6) < bVar17) {
LAB_0c59e8ec:
        iVar19 = piVar12[1];
        iVar9 = piVar20[2];
        iVar6 = piVar20[3];
        piVar20[2] = *piVar12;
        piVar20[3] = iVar19;
        *piVar12 = iVar9;
        *(short *)(piVar12 + 1) = (short)iVar6;
        *(byte *)((int)piVar12 + 6) = bVar17;
      }
    }
    piVar22 = piVar20 + iVar10 * 2 + 2;
    bVar17 = *(byte *)((int)piVar22 + 6);
    bVar18 = *(byte *)((int)piVar20 + 0x16);
    if (bVar17 == bVar18) {
      bVar24 = piVar20[iVar10 * 2 + 2] < piVar20[4];
    }
    else if (bVar17 < bVar18) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar14 = *(byte *)((int)piStack_30 + -0x12);
    if (bVar24) {
      if (bVar17 == bVar14) {
        bVar24 = piStack_30[-6] < *piVar22;
      }
      else if (bVar14 < bVar17) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = piVar20[4];
      uVar4 = (undefined2)piVar20[5];
      if (bVar24) {
        iVar10 = piStack_30[-5];
        piVar20[4] = piStack_30[-6];
        piVar20[5] = iVar10;
        piStack_30[-6] = iVar6;
        *(undefined2 *)(piStack_30 + -5) = uVar4;
        *(byte *)((int)piStack_30 + -0x12) = bVar18;
        bVar17 = *(byte *)((int)piVar22 + 6);
      }
      else {
        iVar10 = piVar22[1];
        piVar20[4] = *piVar22;
        piVar20[5] = iVar10;
        *piVar22 = iVar6;
        *(undefined2 *)(piVar22 + 1) = uVar4;
        *(byte *)((int)piVar22 + 6) = bVar18;
        bVar17 = bVar18;
        if (bVar18 == *(byte *)((int)piStack_30 + -0x12)) {
          if (piStack_30[-6] < iVar6) goto LAB_0c59eadc;
        }
        else if (*(byte *)((int)piStack_30 + -0x12) < bVar18) {
LAB_0c59eadc:
          iVar10 = piStack_30[-5];
          *piVar22 = piStack_30[-6];
          piVar22[1] = iVar10;
          piStack_30[-6] = iVar6;
          *(undefined2 *)(piStack_30 + -5) = uVar4;
          *(byte *)((int)piStack_30 + -0x12) = bVar18;
          bVar17 = *(byte *)((int)piVar22 + 6);
        }
      }
    }
    else if (bVar17 == bVar14) {
      if (piStack_30[-6] < *piVar22) goto LAB_0c59e9ce;
    }
    else if (bVar14 < bVar17) {
LAB_0c59e9ce:
      iVar19 = *piVar22;
      iVar6 = piVar22[1];
      iVar10 = piStack_30[-5];
      *piVar22 = piStack_30[-6];
      piVar22[1] = iVar10;
      piStack_30[-6] = iVar19;
      *(short *)(piStack_30 + -5) = (short)iVar6;
      *(byte *)((int)piStack_30 + -0x12) = bVar17;
      bVar17 = *(byte *)((int)piVar22 + 6);
      bVar18 = *(byte *)((int)piVar20 + 0x16);
      if (bVar17 == bVar18) {
        if (*piVar22 < piVar20[4]) goto LAB_0c59ea04;
      }
      else if (bVar17 < bVar18) {
LAB_0c59ea04:
        iVar10 = piVar22[1];
        iVar19 = piVar20[4];
        iVar6 = piVar20[5];
        piVar20[4] = *piVar22;
        piVar20[5] = iVar10;
        *piVar22 = iVar19;
        *(short *)(piVar22 + 1) = (short)iVar6;
        *(byte *)((int)piVar22 + 6) = bVar18;
        bVar17 = bVar18;
      }
    }
    bVar18 = *(byte *)((int)piVar16 + 6);
    bVar14 = *(byte *)((int)piVar12 + 6);
    if (bVar18 == bVar14) {
      if (*piVar16 < *piVar12) goto LAB_0c59ea7a;
LAB_0c59e2b4:
      if (bVar18 == bVar17) {
        if (*piVar22 < *piVar16) goto LAB_0c59eb3c;
      }
      else if (bVar17 < bVar18) {
LAB_0c59eb3c:
        iVar10 = piVar22[1];
        iVar19 = *piVar16;
        iVar6 = piVar16[1];
        *piVar16 = *piVar22;
        piVar16[1] = iVar10;
        *piVar22 = iVar19;
        *(short *)(piVar22 + 1) = (short)iVar6;
        *(byte *)((int)piVar22 + 6) = bVar18;
        bVar17 = *(byte *)((int)piVar12 + 6);
        if (*(byte *)((int)piVar16 + 6) == bVar17) {
          if (*piVar16 < *piVar12) goto LAB_0c59eb6c;
        }
        else if (*(byte *)((int)piVar16 + 6) < bVar17) {
LAB_0c59eb6c:
          iVar10 = piVar16[1];
          iVar19 = *piVar12;
          iVar6 = piVar12[1];
          *piVar12 = *piVar16;
          piVar12[1] = iVar10;
          *piVar16 = iVar19;
          *(short *)(piVar16 + 1) = (short)iVar6;
          *(byte *)((int)piVar16 + 6) = bVar17;
        }
      }
    }
    else {
      if (bVar14 <= bVar18) goto LAB_0c59e2b4;
LAB_0c59ea7a:
      if (bVar18 == bVar17) {
        bVar24 = *piVar22 < *piVar16;
      }
      else if (bVar17 < bVar18) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = *piVar12;
      uVar4 = (undefined2)piVar12[1];
      if (bVar24) {
        iVar10 = piVar22[1];
        *piVar12 = *piVar22;
        piVar12[1] = iVar10;
        *piVar22 = iVar6;
        *(undefined2 *)(piVar22 + 1) = uVar4;
        *(byte *)((int)piVar22 + 6) = bVar14;
      }
      else {
        iVar10 = piVar16[1];
        *piVar12 = *piVar16;
        piVar12[1] = iVar10;
        *piVar16 = iVar6;
        *(undefined2 *)(piVar16 + 1) = uVar4;
        *(byte *)((int)piVar16 + 6) = bVar14;
        if (bVar14 == *(byte *)((int)piVar22 + 6)) {
          if (*piVar22 < iVar6) goto LAB_0c59eab6;
        }
        else if (*(byte *)((int)piVar22 + 6) < bVar14) {
LAB_0c59eab6:
          iVar10 = piVar22[1];
          *piVar16 = *piVar22;
          piVar16[1] = iVar10;
          *piVar22 = iVar6;
          *(undefined2 *)(piVar22 + 1) = uVar4;
          *(byte *)((int)piVar22 + 6) = bVar14;
        }
      }
    }
    piVar5 = (int *)*piVar16;
    iVar10 = piVar16[1];
    iVar19 = *piVar20;
    iVar6 = piVar20[1];
    uVar3 = *(undefined1 *)((int)piVar20 + 6);
    *piVar20 = (int)piVar5;
    piVar20[1] = iVar10;
    *piVar16 = iVar19;
    *(short *)(piVar16 + 1) = (short)iVar6;
    *(undefined1 *)((int)piVar16 + 6) = uVar3;
    piVar12 = (int *)(uint)*(byte *)((int)piVar20 + 6);
    iVar6 = *piVar20;
    uVar4 = (undefined2)piVar20[1];
  }
joined_r0x0c59e702:
  uVar3 = SUB41(piVar12,0);
  param_1 = piVar20;
  if (param_4 == 0) {
    if (piVar12 == (int *)(uint)*(byte *)((int)piVar20 + -2)) {
      if (iVar6 <= piVar20[-2]) goto LAB_0c59ec06;
    }
    else if (piVar12 <= (int *)(uint)*(byte *)((int)piVar20 + -2)) {
LAB_0c59ec06:
      if (piVar12 == (int *)(uint)*(byte *)((int)piStack_30 + -2)) {
        bVar24 = iVar6 < piStack_30[-2];
      }
      else if (piVar12 < (int *)(uint)*(byte *)((int)piStack_30 + -2)) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      piVar16 = piStack_30;
      piVar22 = piStack_30;
      if (bVar24) {
        do {
          while( true ) {
            piVar15 = param_1;
            piVar8 = (int *)(uint)*(byte *)((int)piVar15 + 0xe);
            param_1 = piVar15 + 2;
            if (piVar8 == piVar12) break;
            if (piVar12 <= piVar8 && piVar8 != piVar12) goto LAB_0c59fe80;
          }
        } while (piVar15[2] <= iVar6);
LAB_0c59fe80:
        if (param_1 < piStack_30) goto LAB_0c59fe8a;
      }
      else {
        do {
          while( true ) {
            piVar15 = param_1;
            param_1 = piVar15 + 2;
            if (piStack_30 <= param_1) goto LAB_0c59fe44;
            if (piVar12 == (int *)(uint)*(byte *)((int)piVar15 + 0xe)) break;
            if (piVar12 < (int *)(uint)*(byte *)((int)piVar15 + 0xe)) goto LAB_0c59fe8a;
          }
        } while (*param_1 <= iVar6);
LAB_0c59fe8a:
        do {
          piVar16 = (int *)(uint)*(byte *)((int)piVar22 + -2);
          piVar22 = piVar22 + -2;
          if (piVar16 != piVar12) {
            if (piVar16 <= piVar12) break;
            goto LAB_0c59fe8a;
          }
          piVar16 = (int *)*piVar22;
        } while (iVar6 < (int)piVar16);
        if (param_1 < piVar22) {
          piVar8 = (int *)(uint)*(byte *)((int)param_1 + 6);
          do {
            piVar5 = (int *)*piVar22;
            piVar16 = (int *)piVar22[1];
            iVar19 = *param_1;
            iVar10 = param_1[1];
            *param_1 = (int)piVar5;
            param_1[1] = (int)piVar16;
            *piVar22 = iVar19;
            *(short *)(piVar22 + 1) = (short)iVar10;
            *(char *)((int)piVar22 + 6) = (char)piVar8;
            do {
              while( true ) {
                piVar15 = param_1;
                piVar8 = (int *)(uint)*(byte *)((int)piVar15 + 0xe);
                param_1 = piVar15 + 2;
                if (piVar8 == piVar12) break;
                if (piVar12 <= piVar8 && piVar8 != piVar12) goto LAB_0c59ffe6;
              }
            } while (*param_1 <= iVar6);
LAB_0c59ffe6:
            do {
              pbVar1 = (byte *)((int)piVar22 + -2);
              piVar22 = piVar22 + -2;
              if ((int *)(uint)*pbVar1 != piVar12) {
                if ((int *)(uint)*pbVar1 <= piVar12) break;
                goto LAB_0c59ffe6;
              }
            } while (iVar6 < *piVar22);
          } while (param_1 < piVar22);
        }
      }
LAB_0c59fe44:
      if (piVar20 != piVar15) {
        piVar5 = (int *)param_1[-2];
        piVar16 = (int *)param_1[-1];
      }
      param_4 = 0;
      if (piVar20 != piVar15) {
        *piVar20 = (int)piVar5;
        piVar20[1] = (int)piVar16;
      }
      param_1[-2] = iVar6;
      *(undefined2 *)(param_1 + -1) = uVar4;
      *(undefined1 *)((int)param_1 + -2) = uVar3;
      goto LAB_0c59db58;
    }
  }
  do {
    while( true ) {
      piStack_34 = param_1;
      piVar16 = (int *)(uint)*(byte *)((int)piStack_34 + 0xe);
      param_1 = piStack_34 + 2;
      if (piVar16 == piVar12) break;
      if (piVar12 <= piVar16) goto LAB_0c59ebba;
    }
  } while (piStack_34[2] < iVar6);
LAB_0c59ebba:
  piVar22 = piStack_30;
  if (piVar20 == piStack_34) {
    do {
      while( true ) {
        if (piVar22 <= param_1) goto LAB_0c59ec4a;
        pbVar1 = (byte *)((int)piVar22 + -2);
        if (piVar12 == (int *)(uint)*pbVar1) break;
        piVar22 = piVar22 + -2;
        if ((int *)(uint)*pbVar1 < piVar12) goto LAB_0c59ebd0;
      }
      piVar22 = piVar22 + -2;
    } while (iVar6 <= *piVar22);
  }
  else {
    do {
      while( true ) {
        pbVar1 = (byte *)((int)piVar22 + -2);
        piVar22 = piVar22 + -2;
        if ((int *)(uint)*pbVar1 == piVar12) break;
        if ((int *)(uint)*pbVar1 < piVar12) goto LAB_0c59ebd0;
      }
    } while (iVar6 <= *piVar22);
  }
LAB_0c59ebd0:
  if (param_1 < piVar22) {
    do {
      iVar19 = piVar22[1];
      iVar9 = *param_1;
      iVar10 = param_1[1];
      *param_1 = *piVar22;
      param_1[1] = iVar19;
      *piVar22 = iVar9;
      *(short *)(piVar22 + 1) = (short)iVar10;
      *(char *)((int)piVar22 + 6) = (char)piVar16;
      do {
        while( true ) {
          piStack_34 = param_1;
          piVar16 = (int *)(uint)*(byte *)((int)piStack_34 + 0xe);
          param_1 = piStack_34 + 2;
          if (piVar16 == piVar12) break;
          if (piVar12 <= piVar16) goto LAB_0c59ecda;
        }
      } while (*param_1 < iVar6);
LAB_0c59ecda:
      do {
        pbVar1 = (byte *)((int)piVar22 + -2);
        piVar22 = piVar22 + -2;
        if ((int *)(uint)*pbVar1 != piVar12) {
          if ((int *)(uint)*pbVar1 < piVar12) break;
          goto LAB_0c59ecda;
        }
      } while (iVar6 <= *piVar22);
    } while (param_1 < piVar22);
    if (piVar20 == piStack_34) {
      *piStack_34 = iVar6;
      *(undefined2 *)(piStack_34 + 1) = uVar4;
      *(undefined1 *)((int)piStack_34 + 6) = uVar3;
    }
    else {
      iVar10 = piStack_34[1];
      *piVar20 = *piStack_34;
      piVar20[1] = iVar10;
      *piStack_34 = iVar6;
      *(undefined2 *)(piStack_34 + 1) = uVar4;
      *(undefined1 *)((int)piStack_34 + 6) = uVar3;
    }
LAB_0c59ed02:
    FUN_0c59db44(piVar20,piStack_34,iStack_2c,param_4);
    param_4 = 0;
    goto LAB_0c59db58;
  }
LAB_0c59ec4a:
  if (piVar20 == piStack_34) {
    *piStack_34 = iVar6;
    *(undefined2 *)(piStack_34 + 1) = uVar4;
    *(undefined1 *)((int)piStack_34 + 6) = uVar3;
    goto LAB_0c59ec5c;
  }
  iVar10 = piStack_34[1];
  *piVar20 = *piStack_34;
  piVar20[1] = iVar10;
  *piStack_34 = iVar6;
  *(undefined2 *)(piStack_34 + 1) = uVar4;
  *(undefined1 *)((int)piStack_34 + 6) = uVar3;
  if (param_1 < piVar22) goto LAB_0c59ed02;
  switch((int)piStack_34 - (int)piVar20 >> 3) {
  case 0:
  case 1:
    bVar24 = true;
LAB_0c59f232:
    switch((int)piStack_30 - (int)param_1 >> 3) {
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
    bVar17 = *(byte *)((int)piVar20 + 6);
    if (*(byte *)((int)piStack_34 + -2) == bVar17) {
      if (piStack_34[-2] < *piVar20) goto code_r0x0c59f146;
    }
    else if (*(byte *)((int)piStack_34 + -2) < bVar17) {
code_r0x0c59f146:
      iVar10 = piStack_34[-1];
      iVar19 = *piVar20;
      iVar6 = piVar20[1];
      *piVar20 = piStack_34[-2];
      piVar20[1] = iVar10;
      piStack_34[-2] = iVar19;
      *(short *)(piStack_34 + -1) = (short)iVar6;
      *(byte *)((int)piStack_34 + -2) = bVar17;
    }
    break;
  case 3:
    bVar17 = *(byte *)((int)piVar20 + 0xe);
    bVar18 = *(byte *)((int)piVar20 + 6);
    if (bVar17 == bVar18) {
      bVar24 = piVar20[2] < *piVar20;
    }
    else if (bVar17 < bVar18) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar14 = *(byte *)((int)piStack_34 + -2);
    if (bVar24) {
      if (bVar17 == bVar14) {
        bVar24 = piStack_34[-2] < piVar20[2];
      }
      else if (bVar14 < bVar17) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = *piVar20;
      uVar4 = (undefined2)piVar20[1];
      if (bVar24) {
        iVar10 = piStack_34[-1];
        *piVar20 = piStack_34[-2];
        piVar20[1] = iVar10;
        piStack_34[-2] = iVar6;
        *(undefined2 *)(piStack_34 + -1) = uVar4;
        *(byte *)((int)piStack_34 + -2) = bVar18;
      }
      else {
        *piVar20 = piVar20[2];
        piVar20[1] = piVar20[3];
        piVar20[2] = iVar6;
        *(undefined2 *)(piVar20 + 3) = uVar4;
        *(byte *)((int)piVar20 + 0xe) = bVar18;
        if (bVar18 == *(byte *)((int)piStack_34 + -2)) {
          if (piStack_34[-2] < iVar6) goto code_r0x0c59f1bc;
        }
        else if (*(byte *)((int)piStack_34 + -2) < bVar18) {
code_r0x0c59f1bc:
          iVar10 = piStack_34[-1];
          piVar20[2] = piStack_34[-2];
          piVar20[3] = iVar10;
          piStack_34[-2] = iVar6;
          *(undefined2 *)(piStack_34 + -1) = uVar4;
          *(byte *)((int)piStack_34 + -2) = bVar18;
        }
      }
    }
    else if (bVar17 == bVar14) {
      if (piStack_34[-2] < piVar20[2]) goto code_r0x0c59f108;
    }
    else if (bVar14 < bVar17) {
code_r0x0c59f108:
      iVar10 = piStack_34[-1];
      iVar6 = piVar20[3];
      iVar19 = piVar20[2];
      piVar20[2] = piStack_34[-2];
      piVar20[3] = iVar10;
      piStack_34[-2] = iVar19;
      *(short *)(piStack_34 + -1) = (short)iVar6;
      *(byte *)((int)piStack_34 + -2) = bVar17;
      bVar14 = *(byte *)((int)piVar20 + 6);
      bVar24 = bVar14 <= *(byte *)((int)piVar20 + 0xe);
      if (*(byte *)((int)piVar20 + 0xe) == bVar14) {
code_r0x0c59f0c2:
        if (piVar20[2] < *piVar20) goto code_r0x0c59f014;
      }
      else {
code_r0x0c59f008:
        if (!bVar24) {
code_r0x0c59f014:
          iVar10 = piVar20[2];
          iVar6 = piVar20[1];
          piVar20[2] = *piVar20;
          *piVar20 = iVar10;
          piVar20[1] = piVar20[3];
          *(short *)(piVar20 + 3) = (short)iVar6;
          *(byte *)((int)piVar20 + 0xe) = bVar14;
        }
      }
    }
    break;
  case 4:
    bVar18 = *(byte *)((int)piVar20 + 0xe);
    bVar17 = *(byte *)((int)piVar20 + 6);
    if (bVar18 == bVar17) {
      bVar24 = piVar20[2] < *piVar20;
    }
    else if (bVar18 < bVar17) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar14 = *(byte *)((int)piVar20 + 0x16);
    if (bVar24) {
      if (bVar18 == bVar14) {
        bVar24 = piVar20[4] < piVar20[2];
      }
      else if (bVar14 < bVar18) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar10 = *piVar20;
      iVar6 = piVar20[1];
      if (bVar24) {
        *piVar20 = piVar20[4];
        piVar20[1] = piVar20[5];
code_r0x0c59f2ba:
        piVar20[4] = iVar10;
        *(short *)(piVar20 + 5) = (short)iVar6;
        *(byte *)((int)piVar20 + 0x16) = bVar17;
        bVar14 = bVar17;
      }
      else {
        iVar19 = piVar20[2];
        piVar20[2] = iVar10;
        *piVar20 = iVar19;
        piVar20[1] = piVar20[3];
        *(short *)(piVar20 + 3) = (short)iVar6;
        *(byte *)((int)piVar20 + 0xe) = bVar17;
        if (bVar17 == bVar14) {
          if (piVar20[4] < iVar10) goto code_r0x0c59f2b2;
        }
        else if (bVar14 < bVar17) {
code_r0x0c59f2b2:
          piVar20[2] = piVar20[4];
          piVar20[3] = piVar20[5];
          goto code_r0x0c59f2ba;
        }
      }
    }
    else if (bVar18 == bVar14) {
      if (piVar20[4] < piVar20[2]) goto code_r0x0c59f46a;
    }
    else if (bVar14 < bVar18) {
code_r0x0c59f46a:
      iVar10 = piVar20[2];
      iVar6 = piVar20[3];
      piVar20[2] = piVar20[4];
      piVar20[3] = piVar20[5];
      piVar20[4] = iVar10;
      *(short *)(piVar20 + 5) = (short)iVar6;
      *(byte *)((int)piVar20 + 0x16) = bVar18;
      if (bVar17 == bVar14) {
        iVar6 = *piVar20;
        bVar14 = bVar18;
        if (piVar20[2] < iVar6) goto code_r0x0c59f492;
      }
      else {
        bVar24 = bVar14 < bVar17;
        bVar14 = bVar18;
        if (bVar24) {
          iVar6 = *piVar20;
code_r0x0c59f492:
          iVar10 = piVar20[2];
          piVar20[2] = iVar6;
          iVar6 = piVar20[1];
          *piVar20 = iVar10;
          piVar20[1] = piVar20[3];
          *(byte *)((int)piVar20 + 0xe) = bVar17;
          *(short *)(piVar20 + 3) = (short)iVar6;
          bVar14 = bVar18;
        }
      }
    }
    if (bVar14 == *(byte *)((int)piStack_34 + -2)) {
      if (piStack_34[-2] < piVar20[4]) goto code_r0x0c59f06c;
    }
    else if (*(byte *)((int)piStack_34 + -2) < bVar14) {
code_r0x0c59f06c:
      iVar10 = piStack_34[-1];
      iVar19 = piVar20[4];
      iVar6 = piVar20[5];
      piVar20[4] = piStack_34[-2];
      piVar20[5] = iVar10;
      piStack_34[-2] = iVar19;
      *(short *)(piStack_34 + -1) = (short)iVar6;
      *(byte *)((int)piStack_34 + -2) = bVar14;
      bVar17 = *(byte *)((int)piVar20 + 0x16);
      bVar18 = *(byte *)((int)piVar20 + 0xe);
      if (bVar17 == bVar18) {
        if (piVar20[4] < piVar20[2]) goto code_r0x0c59f0a4;
      }
      else if (bVar17 < bVar18) {
code_r0x0c59f0a4:
        iVar10 = piVar20[2];
        iVar6 = piVar20[3];
        piVar20[2] = piVar20[4];
        piVar20[3] = piVar20[5];
        piVar20[4] = iVar10;
        bVar14 = *(byte *)((int)piVar20 + 6);
        *(short *)(piVar20 + 5) = (short)iVar6;
        bVar24 = bVar14 <= bVar17;
        *(byte *)((int)piVar20 + 0x16) = bVar18;
        if (bVar17 == bVar14) goto code_r0x0c59f0c2;
        goto code_r0x0c59f008;
      }
    }
    break;
  case 5:
    bVar18 = *(byte *)((int)piVar20 + 0xe);
    bVar17 = *(byte *)((int)piVar20 + 6);
    if (bVar18 == bVar17) {
      bVar24 = piVar20[2] < *piVar20;
    }
    else if (bVar18 < bVar17) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar14 = *(byte *)((int)piVar20 + 0x16);
    if (bVar24) {
      if (bVar18 == bVar14) {
        bVar24 = piVar20[4] < piVar20[2];
      }
      else if (bVar14 < bVar18) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar10 = *piVar20;
      iVar6 = piVar20[1];
      if (bVar24) {
        *piVar20 = piVar20[4];
        piVar20[1] = piVar20[5];
code_r0x0c59f586:
        piVar20[4] = iVar10;
        *(short *)(piVar20 + 5) = (short)iVar6;
        *(byte *)((int)piVar20 + 0x16) = bVar17;
        bVar14 = bVar17;
      }
      else {
        iVar19 = piVar20[2];
        piVar20[2] = iVar10;
        *piVar20 = iVar19;
        piVar20[1] = piVar20[3];
        *(short *)(piVar20 + 3) = (short)iVar6;
        *(byte *)((int)piVar20 + 0xe) = bVar17;
        if (bVar17 == bVar14) {
          if (piVar20[4] < iVar10) goto code_r0x0c59f57e;
        }
        else if (bVar14 < bVar17) {
code_r0x0c59f57e:
          piVar20[2] = piVar20[4];
          piVar20[3] = piVar20[5];
          goto code_r0x0c59f586;
        }
      }
    }
    else if (bVar18 == bVar14) {
      if (piVar20[4] < piVar20[2]) goto code_r0x0c59fad2;
    }
    else if (bVar14 < bVar18) {
code_r0x0c59fad2:
      iVar10 = piVar20[2];
      iVar6 = piVar20[3];
      piVar20[2] = piVar20[4];
      piVar20[3] = piVar20[5];
      piVar20[4] = iVar10;
      *(short *)(piVar20 + 5) = (short)iVar6;
      *(byte *)((int)piVar20 + 0x16) = bVar18;
      if (bVar17 == bVar14) {
        bVar14 = bVar18;
        if (piVar20[2] < *piVar20) goto code_r0x0c59fafe;
      }
      else {
        bVar24 = bVar14 < bVar17;
        bVar14 = bVar18;
        if (bVar24) {
code_r0x0c59fafe:
          iVar10 = piVar20[2];
          *(byte *)((int)piVar20 + 0xe) = bVar17;
          piVar20[2] = *piVar20;
          iVar6 = piVar20[1];
          *piVar20 = iVar10;
          piVar20[1] = piVar20[3];
          *(short *)(piVar20 + 3) = (short)iVar6;
          bVar14 = bVar18;
        }
      }
    }
    bVar17 = *(byte *)((int)piVar20 + 0x1e);
    bVar18 = bVar17;
    if (bVar14 == bVar17) {
      if (piVar20[6] < piVar20[4]) goto code_r0x0c59ef04;
    }
    else if (bVar17 < bVar14) {
code_r0x0c59ef04:
      iVar10 = piVar20[4];
      iVar6 = piVar20[5];
      piVar20[4] = piVar20[6];
      piVar20[5] = piVar20[7];
      piVar20[6] = iVar10;
      bVar2 = *(byte *)((int)piVar20 + 0xe);
      *(short *)(piVar20 + 7) = (short)iVar6;
      *(byte *)((int)piVar20 + 0x1e) = bVar14;
      bVar18 = bVar14;
      if (bVar17 == bVar2) {
        if (piVar20[4] < piVar20[2]) goto code_r0x0c59ef30;
      }
      else if (bVar17 < bVar2) {
code_r0x0c59ef30:
        iVar6 = piVar20[3];
        iVar10 = piVar20[2];
        piVar20[2] = piVar20[4];
        piVar20[3] = piVar20[5];
        *(short *)(piVar20 + 5) = (short)iVar6;
        bVar14 = *(byte *)((int)piVar20 + 6);
        piVar20[4] = iVar10;
        *(byte *)((int)piVar20 + 0x16) = bVar2;
        if (bVar17 == bVar14) {
          if (piVar20[2] < *piVar20) goto code_r0x0c59ef5c;
        }
        else if (bVar17 < bVar14) {
code_r0x0c59ef5c:
          iVar10 = *piVar20;
          iVar6 = piVar20[1];
          *piVar20 = piVar20[2];
          piVar20[1] = piVar20[3];
          piVar20[2] = iVar10;
          *(short *)(piVar20 + 3) = (short)iVar6;
          *(byte *)((int)piVar20 + 0xe) = bVar14;
        }
      }
    }
    if (bVar18 == *(byte *)((int)piStack_34 + -2)) {
      if (piStack_34[-2] < piVar20[6]) goto code_r0x0c59ef8e;
    }
    else if (*(byte *)((int)piStack_34 + -2) < bVar18) {
code_r0x0c59ef8e:
      iVar10 = piStack_34[-1];
      iVar19 = piVar20[6];
      iVar6 = piVar20[7];
      piVar20[6] = piStack_34[-2];
      piVar20[7] = iVar10;
      piStack_34[-2] = iVar19;
      *(short *)(piStack_34 + -1) = (short)iVar6;
      *(byte *)((int)piStack_34 + -2) = bVar18;
      bVar17 = *(byte *)((int)piVar20 + 0x1e);
      bVar18 = *(byte *)((int)piVar20 + 0x16);
      if (bVar17 == bVar18) {
        if (piVar20[6] < piVar20[4]) goto code_r0x0c59efc4;
      }
      else if (bVar17 < bVar18) {
code_r0x0c59efc4:
        iVar10 = piVar20[4];
        iVar6 = piVar20[5];
        piVar20[4] = piVar20[6];
        piVar20[5] = piVar20[7];
        *(byte *)((int)piVar20 + 0x1e) = bVar18;
        bVar18 = *(byte *)((int)piVar20 + 0xe);
        piVar20[6] = iVar10;
        *(short *)(piVar20 + 7) = (short)iVar6;
        if (bVar17 == bVar18) {
          iVar6 = piVar20[2];
          if (piVar20[4] < iVar6) goto code_r0x0c59efec;
        }
        else if (bVar17 < bVar18) {
          iVar6 = piVar20[2];
code_r0x0c59efec:
          iVar10 = piVar20[3];
          piVar20[2] = piVar20[4];
          piVar20[3] = piVar20[5];
          *(short *)(piVar20 + 5) = (short)iVar10;
          bVar14 = *(byte *)((int)piVar20 + 6);
          piVar20[4] = iVar6;
          bVar24 = bVar14 <= bVar17;
          *(byte *)((int)piVar20 + 0x16) = bVar18;
          if (bVar17 == bVar14) goto code_r0x0c59f0c2;
          goto code_r0x0c59f008;
        }
      }
    }
    break;
  default:
    bVar17 = *(byte *)((int)piVar20 + 0xe);
    bVar18 = *(byte *)((int)piVar20 + 6);
    piVar12 = piVar20 + 4;
    if (bVar17 == bVar18) {
      bVar24 = piVar20[2] < *piVar20;
    }
    else if (bVar17 < bVar18) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    bVar14 = *(byte *)((int)piVar20 + 0x16);
    if (bVar24) {
      if (bVar17 == bVar14) {
        bVar24 = piVar20[4] < piVar20[2];
      }
      else if (bVar14 < bVar17) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
      iVar6 = *piVar20;
      uVar4 = (undefined2)piVar20[1];
      if (bVar24) {
        iVar10 = *piVar12;
        piVar20[4] = iVar6;
        *piVar20 = iVar10;
        piVar20[1] = piVar20[5];
        *(undefined2 *)(piVar20 + 5) = uVar4;
        *(byte *)((int)piVar20 + 0x16) = bVar18;
      }
      else {
        iVar10 = piVar20[2];
        piVar20[2] = iVar6;
        *piVar20 = iVar10;
        piVar20[1] = piVar20[3];
        *(undefined2 *)(piVar20 + 3) = uVar4;
        *(byte *)((int)piVar20 + 0xe) = bVar18;
        if (bVar18 == bVar14) {
          if (piVar20[4] < iVar6) goto LAB_0c59f37c;
        }
        else if (bVar14 < bVar18) {
LAB_0c59f37c:
          piVar20[2] = *piVar12;
          piVar20[3] = piVar20[5];
          piVar20[4] = iVar6;
          *(undefined2 *)(piVar20 + 5) = uVar4;
          *(byte *)((int)piVar20 + 0x16) = bVar18;
        }
      }
    }
    else if (bVar17 == bVar14) {
      if (piVar20[4] < piVar20[2]) goto LAB_0c59f3d2;
    }
    else if (bVar14 < bVar17) {
LAB_0c59f3d2:
      iVar10 = piVar20[2];
      iVar6 = piVar20[3];
      piVar20[2] = *piVar12;
      piVar20[3] = piVar20[5];
      piVar20[4] = iVar10;
      *(short *)(piVar20 + 5) = (short)iVar6;
      *(byte *)((int)piVar20 + 0x16) = bVar17;
      if (bVar18 == bVar14) {
        if (piVar20[2] < *piVar20) goto LAB_0c59f3fe;
      }
      else if (bVar14 < bVar18) {
LAB_0c59f3fe:
        iVar10 = piVar20[2];
        iVar6 = piVar20[1];
        piVar20[2] = *piVar20;
        *piVar20 = iVar10;
        piVar20[1] = piVar20[3];
        *(short *)(piVar20 + 3) = (short)iVar6;
        *(byte *)((int)piVar20 + 0xe) = bVar18;
      }
    }
    piVar16 = piVar20 + 6;
    if (piStack_34 != piVar16) {
      iVar6 = 0;
      do {
        bVar17 = *(byte *)((int)piVar12 + 0xe);
        if (bVar17 == *(byte *)((int)piVar12 + 6)) {
          if (piVar12[2] < *piVar12) goto LAB_0c59f4b0;
        }
        else if (bVar17 < *(byte *)((int)piVar12 + 6)) {
LAB_0c59f4b0:
          iVar10 = piVar12[3];
          iVar19 = piVar12[2];
          piVar22 = piVar12;
          piVar5 = piVar16;
          do {
            while( true ) {
              piVar8 = piVar22;
              iVar9 = piVar8[1];
              *piVar5 = *piVar8;
              piVar5[1] = iVar9;
              if (piVar20 == piVar8) goto LAB_0c59f4fc;
              piVar22 = piVar8 + -2;
              piVar5 = piVar8;
              if (bVar17 == *(byte *)((int)piVar8 + -2)) break;
              if (*(byte *)((int)piVar8 + -2) <= bVar17) goto LAB_0c59f4fc;
            }
          } while (iVar19 < piVar8[-2]);
LAB_0c59f4fc:
          iVar6 = iVar6 + 1;
          *piVar8 = iVar19;
          *(short *)(piVar8 + 1) = (short)iVar10;
          *(byte *)((int)piVar8 + 6) = bVar17;
          if (iVar6 == 8) {
            bVar24 = piStack_34 == piVar16 + 2;
            goto LAB_0c59f232;
          }
        }
        piVar16 = piVar16 + 2;
        piVar12 = piVar12 + 2;
      } while (piStack_34 != piVar16);
    }
  }
LAB_0c59ec5c:
  switch((int)piStack_30 - (int)param_1 >> 3) {
  case 0:
  case 1:
    goto FUN_0c59db9e;
  case 2:
    bVar24 = true;
FUN_0c59f63c:
    bVar17 = *(byte *)((int)piStack_34 + 0xe);
    if (*(byte *)((int)piStack_30 + -2) == bVar17) {
      if (piStack_30[-2] < *param_1) goto code_r0x0c59f656;
    }
    else if (*(byte *)((int)piStack_30 + -2) < bVar17) {
code_r0x0c59f656:
      iVar19 = *param_1;
      iVar6 = piStack_34[3];
      iVar10 = piStack_30[-1];
      *param_1 = piStack_30[-2];
      piStack_34[3] = iVar10;
      piStack_30[-2] = iVar19;
      *(short *)(piStack_30 + -1) = (short)iVar6;
      *(byte *)((int)piStack_30 + -2) = bVar17;
      param_1 = piVar20;
      piStack_30 = piStack_34;
      if (bVar24) {
        return;
      }
      goto LAB_0c59db58;
    }
    break;
  case 3:
    bVar24 = true;
FUN_0c59f5a6:
    bVar17 = *(byte *)((int)piStack_34 + 0x16);
    bVar18 = *(byte *)((int)piStack_34 + 0xe);
    if (bVar17 == bVar18) {
      bVar23 = piStack_34[4] < *param_1;
    }
    else if (bVar17 < bVar18) {
      bVar23 = true;
    }
    else {
      bVar23 = false;
    }
    bVar14 = *(byte *)((int)piStack_30 + -2);
    if (bVar23) {
      if (bVar17 == bVar14) {
        bVar23 = piStack_30[-2] < piStack_34[4];
      }
      else if (bVar14 < bVar17) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      iVar6 = *param_1;
      uVar4 = (undefined2)piStack_34[3];
      if (!bVar23) {
        *param_1 = piStack_34[4];
        piStack_34[3] = piStack_34[5];
        piStack_34[4] = iVar6;
        *(undefined2 *)(piStack_34 + 5) = uVar4;
        *(byte *)((int)piStack_34 + 0x16) = bVar18;
        if (bVar18 == *(byte *)((int)piStack_30 + -2)) {
          if (piStack_30[-2] < iVar6) goto code_r0x0c59f6ee;
        }
        else if (*(byte *)((int)piStack_30 + -2) < bVar18) {
code_r0x0c59f6ee:
          iVar10 = piStack_30[-1];
          piStack_34[4] = piStack_30[-2];
          piStack_34[5] = iVar10;
          piStack_30[-2] = iVar6;
          *(undefined2 *)(piStack_30 + -1) = uVar4;
          *(byte *)((int)piStack_30 + -2) = bVar18;
          goto joined_r0x0c59f708;
        }
        break;
      }
      iVar10 = piStack_30[-1];
      *param_1 = piStack_30[-2];
      piStack_34[3] = iVar10;
      piStack_30[-2] = iVar6;
      *(undefined2 *)(piStack_30 + -1) = uVar4;
      *(byte *)((int)piStack_30 + -2) = bVar18;
joined_r0x0c59f708:
      param_1 = piVar20;
      piStack_30 = piStack_34;
      if (bVar24) {
        return;
      }
      goto LAB_0c59db58;
    }
    if (bVar17 == bVar14) {
      if (piStack_30[-2] < piStack_34[4]) goto code_r0x0c59f5d4;
    }
    else if (bVar14 < bVar17) {
code_r0x0c59f5d4:
      iVar10 = piStack_30[-1];
      iVar19 = piStack_34[4];
      iVar6 = piStack_34[5];
      piStack_34[4] = piStack_30[-2];
      piStack_34[5] = iVar10;
      piStack_30[-2] = iVar19;
      *(short *)(piStack_30 + -1) = (short)iVar6;
      *(byte *)((int)piStack_30 + -2) = bVar17;
      bVar17 = *(byte *)((int)piStack_34 + 0xe);
      if (*(byte *)((int)piStack_34 + 0x16) == bVar17) {
        if (piStack_34[4] < *param_1) goto code_r0x0c59f610;
      }
      else if (*(byte *)((int)piStack_34 + 0x16) < bVar17) {
code_r0x0c59f610:
        iVar10 = piStack_34[4];
        iVar6 = piStack_34[3];
        piStack_34[4] = *param_1;
        *param_1 = iVar10;
        piStack_34[3] = piStack_34[5];
        *(short *)(piStack_34 + 5) = (short)iVar6;
        *(byte *)((int)piStack_34 + 0x16) = bVar17;
        goto joined_r0x0c59f708;
      }
    }
    break;
  case 4:
    bVar24 = true;
FUN_0c59f85e:
    bVar17 = *(byte *)((int)piStack_34 + 0x16);
    bVar18 = *(byte *)((int)piStack_34 + 0xe);
    if (bVar17 == bVar18) {
      bVar23 = piStack_34[4] < *param_1;
    }
    else if (bVar17 < bVar18) {
      bVar23 = true;
    }
    else {
      bVar23 = false;
    }
    bVar14 = *(byte *)((int)piStack_34 + 0x1e);
    if (bVar23) {
      if (bVar17 == bVar14) {
        bVar23 = piStack_34[6] < piStack_34[4];
      }
      else if (bVar14 < bVar17) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      iVar10 = *param_1;
      iVar6 = piStack_34[3];
      if (bVar23) {
        *param_1 = piStack_34[6];
        piStack_34[3] = piStack_34[7];
code_r0x0c59fcea:
        piStack_34[6] = iVar10;
        *(short *)(piStack_34 + 7) = (short)iVar6;
        *(byte *)((int)piStack_34 + 0x1e) = bVar18;
        bVar14 = bVar18;
      }
      else {
        iVar19 = piStack_34[4];
        piStack_34[4] = iVar10;
        *param_1 = iVar19;
        piStack_34[3] = piStack_34[5];
        *(short *)(piStack_34 + 5) = (short)iVar6;
        *(byte *)((int)piStack_34 + 0x16) = bVar18;
        if (bVar18 == bVar14) {
          if (piStack_34[6] < iVar10) goto code_r0x0c59fce2;
        }
        else if (bVar14 < bVar18) {
code_r0x0c59fce2:
          piStack_34[4] = piStack_34[6];
          piStack_34[5] = piStack_34[7];
          goto code_r0x0c59fcea;
        }
      }
    }
    else if (bVar17 == bVar14) {
      if (piStack_34[6] < piStack_34[4]) goto code_r0x0c59fd3e;
    }
    else if (bVar14 < bVar17) {
code_r0x0c59fd3e:
      iVar10 = piStack_34[4];
      iVar6 = piStack_34[5];
      piStack_34[4] = piStack_34[6];
      piStack_34[5] = piStack_34[7];
      piStack_34[6] = iVar10;
      *(short *)(piStack_34 + 7) = (short)iVar6;
      *(byte *)((int)piStack_34 + 0x1e) = bVar17;
      if (bVar18 == bVar14) {
        bVar14 = bVar17;
        if (piStack_34[4] < *param_1) goto code_r0x0c59fd6e;
      }
      else {
        bVar23 = bVar14 < bVar18;
        bVar14 = bVar17;
        if (bVar23) {
code_r0x0c59fd6e:
          iVar10 = *param_1;
          iVar6 = piStack_34[3];
          *param_1 = piStack_34[4];
          piStack_34[3] = piStack_34[5];
          piStack_34[4] = iVar10;
          *(short *)(piStack_34 + 5) = (short)iVar6;
          *(byte *)((int)piStack_34 + 0x16) = bVar18;
          bVar14 = bVar17;
        }
      }
    }
    if (bVar14 == *(byte *)((int)piStack_30 + -2)) {
      if (piStack_30[-2] < piStack_34[6]) goto code_r0x0c59f8a6;
    }
    else if (*(byte *)((int)piStack_30 + -2) < bVar14) {
code_r0x0c59f8a6:
      iVar10 = piStack_30[-1];
      iVar19 = piStack_34[6];
      iVar6 = piStack_34[7];
      piStack_34[6] = piStack_30[-2];
      piStack_34[7] = iVar10;
      piStack_30[-2] = iVar19;
      *(short *)(piStack_30 + -1) = (short)iVar6;
      *(byte *)((int)piStack_30 + -2) = bVar14;
      bVar17 = *(byte *)((int)piStack_34 + 0x1e);
      bVar14 = *(byte *)((int)piStack_34 + 0x16);
      bVar23 = bVar14 <= bVar17;
      if (bVar17 == bVar14) {
code_r0x0c59f8d6:
        if (piStack_34[6] < piStack_34[4]) {
code_r0x0c59ee66:
          iVar6 = piStack_34[5];
          iVar10 = piStack_34[4];
          piStack_34[4] = piStack_34[6];
          piStack_34[5] = piStack_34[7];
          *(short *)(piStack_34 + 7) = (short)iVar6;
          bVar18 = *(byte *)((int)piStack_34 + 0xe);
          piStack_34[6] = iVar10;
          *(byte *)((int)piStack_34 + 0x1e) = bVar14;
          if (bVar17 == bVar18) {
            if (piStack_34[4] < *param_1) goto code_r0x0c59ee98;
          }
          else if (bVar17 < bVar18) {
code_r0x0c59ee98:
            iVar10 = *param_1;
            iVar6 = piStack_34[3];
            *param_1 = piStack_34[4];
            piStack_34[3] = piStack_34[5];
            piStack_34[4] = iVar10;
            *(short *)(piStack_34 + 5) = (short)iVar6;
            *(byte *)((int)piStack_34 + 0x16) = bVar18;
          }
        }
      }
      else {
code_r0x0c59ee5e:
        if (!bVar23) goto code_r0x0c59ee66;
      }
    }
    break;
  case 5:
    bVar24 = true;
FUN_0c59ed1e:
    bVar17 = *(byte *)((int)piStack_34 + 0x16);
    bVar18 = *(byte *)((int)piStack_34 + 0xe);
    if (bVar17 == bVar18) {
      bVar23 = piStack_34[4] < *param_1;
    }
    else if (bVar17 < bVar18) {
      bVar23 = true;
    }
    else {
      bVar23 = false;
    }
    bVar14 = *(byte *)((int)piStack_34 + 0x1e);
    if (bVar23) {
      if (bVar17 == bVar14) {
        bVar23 = piStack_34[6] < piStack_34[4];
      }
      else if (bVar14 < bVar17) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      iVar10 = *param_1;
      iVar6 = piStack_34[3];
      if (bVar23) {
        *param_1 = piStack_34[6];
        piStack_34[3] = piStack_34[7];
code_r0x0c59f934:
        piStack_34[6] = iVar10;
        *(short *)(piStack_34 + 7) = (short)iVar6;
        *(byte *)((int)piStack_34 + 0x1e) = bVar18;
        bVar14 = bVar18;
      }
      else {
        iVar19 = piStack_34[4];
        piStack_34[4] = iVar10;
        *param_1 = iVar19;
        piStack_34[3] = piStack_34[5];
        *(short *)(piStack_34 + 5) = (short)iVar6;
        *(byte *)((int)piStack_34 + 0x16) = bVar18;
        if (bVar18 == bVar14) {
          if (piStack_34[6] < iVar10) goto code_r0x0c59f92c;
        }
        else if (bVar14 < bVar18) {
code_r0x0c59f92c:
          piStack_34[4] = piStack_34[6];
          piStack_34[5] = piStack_34[7];
          goto code_r0x0c59f934;
        }
      }
    }
    else if (bVar17 == bVar14) {
      if (piStack_34[6] < piStack_34[4]) goto code_r0x0c59f98c;
    }
    else if (bVar14 < bVar17) {
code_r0x0c59f98c:
      iVar10 = piStack_34[4];
      iVar6 = piStack_34[5];
      piStack_34[4] = piStack_34[6];
      piStack_34[5] = piStack_34[7];
      piStack_34[6] = iVar10;
      *(short *)(piStack_34 + 7) = (short)iVar6;
      *(byte *)((int)piStack_34 + 0x1e) = bVar17;
      if (bVar18 == bVar14) {
        bVar14 = bVar17;
        if (piStack_34[4] < *param_1) goto code_r0x0c59f9bc;
      }
      else {
        bVar23 = bVar14 < bVar18;
        bVar14 = bVar17;
        if (bVar23) {
code_r0x0c59f9bc:
          iVar10 = *param_1;
          iVar6 = piStack_34[3];
          *param_1 = piStack_34[4];
          piStack_34[3] = piStack_34[5];
          piStack_34[4] = iVar10;
          *(short *)(piStack_34 + 5) = (short)iVar6;
          *(byte *)((int)piStack_34 + 0x16) = bVar18;
          bVar14 = bVar17;
        }
      }
    }
    bVar17 = *(byte *)((int)piStack_34 + 0x26);
    bVar18 = bVar17;
    if (bVar14 == bVar17) {
      if (piStack_34[8] < piStack_34[6]) goto code_r0x0c59ed62;
    }
    else if (bVar17 < bVar14) {
code_r0x0c59ed62:
      iVar10 = piStack_34[6];
      iVar6 = piStack_34[7];
      piStack_34[6] = piStack_34[8];
      piStack_34[7] = piStack_34[9];
      piStack_34[8] = iVar10;
      bVar2 = *(byte *)((int)piStack_34 + 0x16);
      *(short *)(piStack_34 + 9) = (short)iVar6;
      *(byte *)((int)piStack_34 + 0x26) = bVar14;
      bVar18 = bVar14;
      if (bVar17 == bVar2) {
        if (piStack_34[6] < piStack_34[4]) goto code_r0x0c59ed94;
      }
      else if (bVar17 < bVar2) {
code_r0x0c59ed94:
        iVar6 = piStack_34[5];
        iVar10 = piStack_34[4];
        piStack_34[4] = piStack_34[6];
        piStack_34[5] = piStack_34[7];
        *(short *)(piStack_34 + 7) = (short)iVar6;
        bVar14 = *(byte *)((int)piStack_34 + 0xe);
        piStack_34[6] = iVar10;
        *(byte *)((int)piStack_34 + 0x1e) = bVar2;
        if (bVar17 == bVar14) {
          if (piStack_34[4] < *param_1) goto code_r0x0c59edc6;
        }
        else if (bVar17 < bVar14) {
code_r0x0c59edc6:
          iVar10 = *param_1;
          iVar6 = piStack_34[3];
          *param_1 = piStack_34[4];
          piStack_34[3] = piStack_34[5];
          piStack_34[4] = iVar10;
          *(short *)(piStack_34 + 5) = (short)iVar6;
          *(byte *)((int)piStack_34 + 0x16) = bVar14;
        }
      }
    }
    if (bVar18 == *(byte *)((int)piStack_30 + -2)) {
      if (piStack_30[-2] < piStack_34[8]) goto code_r0x0c59edfa;
    }
    else if (*(byte *)((int)piStack_30 + -2) < bVar18) {
code_r0x0c59edfa:
      iVar10 = piStack_30[-1];
      iVar19 = piStack_34[8];
      iVar6 = piStack_34[9];
      piStack_34[8] = piStack_30[-2];
      piStack_34[9] = iVar10;
      piStack_30[-2] = iVar19;
      *(short *)(piStack_30 + -1) = (short)iVar6;
      *(byte *)((int)piStack_30 + -2) = bVar18;
      bVar17 = *(byte *)((int)piStack_34 + 0x26);
      bVar18 = *(byte *)((int)piStack_34 + 0x1e);
      if (bVar17 == bVar18) {
        if (piStack_34[8] < piStack_34[6]) goto code_r0x0c59ee34;
      }
      else if (bVar17 < bVar18) {
code_r0x0c59ee34:
        iVar10 = piStack_34[6];
        iVar6 = piStack_34[7];
        piStack_34[6] = piStack_34[8];
        piStack_34[7] = piStack_34[9];
        piStack_34[8] = iVar10;
        bVar14 = *(byte *)((int)piStack_34 + 0x16);
        *(short *)(piStack_34 + 9) = (short)iVar6;
        bVar23 = bVar14 <= bVar17;
        *(byte *)((int)piStack_34 + 0x26) = bVar18;
        if (bVar17 != bVar14) goto code_r0x0c59ee5e;
        goto code_r0x0c59f8d6;
      }
    }
    break;
  default:
    bVar24 = true;
LAB_0c59f796:
    bVar17 = *(byte *)((int)piStack_34 + 0x16);
    bVar18 = *(byte *)((int)piStack_34 + 0xe);
    piVar12 = piStack_34 + 6;
    if (bVar17 == bVar18) {
      bVar23 = piStack_34[4] < *param_1;
    }
    else if (bVar17 < bVar18) {
      bVar23 = true;
    }
    else {
      bVar23 = false;
    }
    bVar14 = *(byte *)((int)piStack_34 + 0x1e);
    if (bVar23) {
      if (bVar17 == bVar14) {
        bVar23 = piStack_34[6] < piStack_34[4];
      }
      else if (bVar14 < bVar17) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      iVar6 = *param_1;
      uVar4 = (undefined2)piStack_34[3];
      if (bVar23) {
        iVar10 = piStack_34[7];
        *(undefined2 *)(piStack_34 + 7) = uVar4;
        *param_1 = piStack_34[6];
        piStack_34[3] = iVar10;
        *(byte *)((int)piStack_34 + 0x1e) = bVar18;
        piStack_34[6] = iVar6;
      }
      else {
        iVar10 = piStack_34[4];
        piStack_34[4] = iVar6;
        *param_1 = iVar10;
        piStack_34[3] = piStack_34[5];
        *(undefined2 *)(piStack_34 + 5) = uVar4;
        *(byte *)((int)piStack_34 + 0x16) = bVar18;
        if (bVar18 == bVar14) {
          if (piStack_34[6] < iVar6) goto LAB_0c59fabc;
        }
        else if (bVar14 < bVar18) {
LAB_0c59fabc:
          piStack_34[4] = piStack_34[6];
          piStack_34[5] = piStack_34[7];
          piStack_34[6] = iVar6;
          *(undefined2 *)(piStack_34 + 7) = uVar4;
          *(byte *)((int)piStack_34 + 0x1e) = bVar18;
        }
      }
    }
    else if (bVar17 == bVar14) {
      if (piStack_34[6] < piStack_34[4]) goto LAB_0c59fbd4;
    }
    else if (bVar14 < bVar17) {
LAB_0c59fbd4:
      iVar10 = piStack_34[4];
      iVar6 = piStack_34[5];
      piStack_34[4] = piStack_34[6];
      piStack_34[5] = piStack_34[7];
      piStack_34[6] = iVar10;
      *(short *)(piStack_34 + 7) = (short)iVar6;
      *(byte *)((int)piStack_34 + 0x1e) = bVar17;
      if (bVar18 == bVar14) {
        if (piStack_34[4] < *param_1) goto LAB_0c59fc08;
      }
      else if (bVar14 < bVar18) {
LAB_0c59fc08:
        iVar10 = piStack_34[4];
        iVar6 = piStack_34[3];
        piStack_34[4] = *param_1;
        *param_1 = iVar10;
        piStack_34[3] = piStack_34[5];
        *(short *)(piStack_34 + 5) = (short)iVar6;
        *(byte *)((int)piStack_34 + 0x16) = bVar18;
      }
    }
    piVar16 = piStack_34 + 8;
    if (piStack_30 == piVar16) break;
    iVar6 = 0;
    do {
      bVar17 = *(byte *)((int)piVar12 + 0xe);
      if (bVar17 == *(byte *)((int)piVar12 + 6)) {
        if (piVar12[2] < *piVar12) goto LAB_0c59fc74;
      }
      else if (bVar17 < *(byte *)((int)piVar12 + 6)) {
LAB_0c59fc74:
        iVar10 = piVar12[3];
        iVar19 = piVar12[2];
        piVar22 = piVar12;
        piVar5 = piVar16;
        do {
          while( true ) {
            piVar8 = piVar22;
            iVar9 = piVar8[1];
            *piVar5 = *piVar8;
            piVar5[1] = iVar9;
            if (param_1 == piVar8) goto LAB_0c59fdca;
            piVar22 = piVar8 + -2;
            piVar5 = piVar8;
            if (bVar17 == *(byte *)((int)piVar8 + -2)) break;
            if (*(byte *)((int)piVar8 + -2) <= bVar17) goto LAB_0c59fdca;
          }
        } while (iVar19 < piVar8[-2]);
LAB_0c59fdca:
        iVar6 = iVar6 + 1;
        *piVar8 = iVar19;
        *(short *)(piVar8 + 1) = (short)iVar10;
        *(byte *)((int)piVar8 + 6) = bVar17;
        if (iVar6 == 8) {
          if (piStack_30 == piVar16 + 2) goto FUN_0c59eeb4;
          if (bVar24) goto LAB_0c59db58;
          goto LAB_0c59ed02;
        }
      }
      piVar16 = piVar16 + 2;
      piVar12 = piVar12 + 2;
    } while (piStack_30 != piVar16);
    param_1 = piVar20;
    piStack_30 = piStack_34;
    if (!bVar24) goto LAB_0c59db58;
    goto FUN_0c59db9e;
  }
FUN_0c59eeb4:
  param_1 = piVar20;
  piStack_30 = piStack_34;
  if (bVar24) {
    return;
  }
  goto LAB_0c59db58;
LAB_0c59e370:
  bVar17 = *(byte *)((int)piVar20 + 0xe);
  piVar12 = piVar20 + 2;
  if (bVar17 == *(byte *)((int)piVar20 + 6)) {
    if (piVar20[2] < *piVar20) goto LAB_0c59e674;
  }
  else if (bVar17 < *(byte *)((int)piVar20 + 6)) {
LAB_0c59e674:
    iVar10 = piVar20[2];
    iVar6 = piVar20[3];
    do {
      while( true ) {
        piVar16 = piVar20;
        piVar16[2] = *piVar16;
        piVar16[3] = piVar16[1];
        piVar20 = piVar16 + -2;
        if (bVar17 == *(byte *)((int)piVar16 + -2)) break;
        if (*(byte *)((int)piVar16 + -2) <= bVar17) goto LAB_0c59e698;
      }
    } while (iVar10 < piVar16[-2]);
LAB_0c59e698:
    *piVar16 = iVar10;
    *(short *)(piVar16 + 1) = (short)iVar6;
    *(byte *)((int)piVar16 + 6) = bVar17;
  }
  piVar20 = piVar12;
  if (piStack_30 + -2 == piVar12) {
    return;
  }
  goto LAB_0c59e370;
LAB_0c59e338:
  bVar17 = *(byte *)((int)piVar12 + 0xe);
  piVar16 = piVar12 + 2;
  if (bVar17 == *(byte *)((int)piVar12 + 6)) {
    if (piVar12[2] < *piVar12) goto LAB_0c59e526;
  }
  else if (bVar17 < *(byte *)((int)piVar12 + 6)) {
LAB_0c59e526:
    iVar10 = piVar12[2];
    iVar6 = piVar12[3];
    do {
      while( true ) {
        piVar22 = piVar12;
        piVar22[2] = *piVar22;
        piVar22[3] = piVar22[1];
        if (piVar20 == piVar22) goto LAB_0c59e54e;
        piVar12 = piVar22 + -2;
        if (bVar17 == *(byte *)((int)piVar22 + -2)) break;
        if (*(byte *)((int)piVar22 + -2) <= bVar17) goto LAB_0c59e54e;
      }
    } while (iVar10 < piVar22[-2]);
LAB_0c59e54e:
    *piVar22 = iVar10;
    *(short *)(piVar22 + 1) = (short)iVar6;
    *(byte *)((int)piVar22 + 6) = bVar17;
  }
  piVar12 = piVar16;
  if (piStack_30 + -2 == piVar16) {
    return;
  }
  goto LAB_0c59e338;
LAB_0c59e3c0:
  do {
    if (iVar9 >> 3 <= iVar6) {
      iVar21 = (iVar9 >> 3) * 2;
      iVar13 = iVar21 + 1;
      iVar21 = iVar21 + 2;
      piVar16 = piVar20 + iVar13 * 2;
      bVar17 = *(byte *)((int)piVar16 + 6);
      if (iVar21 < iVar10) {
        bVar18 = *(byte *)((int)piVar16 + 0xe);
        if (bVar18 == bVar17) {
          if (*piVar16 < piVar16[2]) goto LAB_0c59e3f8;
        }
        else if (bVar17 < bVar18) {
LAB_0c59e3f8:
          piVar16 = piVar16 + 2;
          iVar13 = iVar21;
          bVar17 = bVar18;
        }
      }
      bVar18 = *(byte *)((int)piVar12 + 6);
      if (bVar18 == bVar17) {
        if (*piVar12 <= *piVar16) goto LAB_0c59e412;
      }
      else if (bVar18 <= bVar17) {
LAB_0c59e412:
        iVar11 = *piVar12;
        iVar21 = piVar12[1];
        piVar22 = piVar12;
LAB_0c59e41a:
        do {
          piVar5 = piVar16;
          iVar7 = piVar5[1];
          *piVar22 = *piVar5;
          piVar22[1] = iVar7;
          if (iVar6 < iVar13) break;
          iVar7 = iVar13 * 2 + 2;
          iVar13 = iVar13 * 2 + 1;
          piVar16 = piVar20 + iVar13 * 2;
          bVar17 = *(byte *)((int)piVar16 + 6);
          if (iVar7 < iVar10) {
            bVar14 = *(byte *)((int)piVar16 + 0xe);
            if (bVar14 == bVar17) {
              if (*piVar16 < piVar16[2]) goto LAB_0c59e44e;
            }
            else if (bVar17 < bVar14) {
LAB_0c59e44e:
              piVar16 = piVar16 + 2;
              iVar13 = iVar7;
              bVar17 = bVar14;
            }
          }
          piVar22 = piVar5;
          if (bVar18 != bVar17) {
            if (bVar17 < bVar18) break;
            goto LAB_0c59e41a;
          }
        } while (iVar11 <= *piVar16);
        *piVar5 = iVar11;
        *(short *)(piVar5 + 1) = (short)iVar21;
        *(byte *)((int)piVar5 + 6) = bVar18;
      }
    }
    iVar9 = iVar9 + -8;
    bVar24 = piVar20 != piVar12;
    piVar12 = piVar12 + -2;
  } while (bVar24);
  do {
    iVar10 = 0;
    iVar9 = *piVar20;
    iVar6 = piVar20[1];
    uVar3 = *(undefined1 *)((int)piVar20 + 6);
    piVar12 = piVar20;
    do {
      iVar13 = iVar10 * 2 + 2;
      piVar16 = piVar12 + (iVar10 + 1) * 2;
      iVar10 = iVar10 * 2 + 1;
      if (iVar13 < iVar19 + 2) {
        if (*(byte *)((int)piVar16 + 6) == *(byte *)((int)piVar16 + 0xe)) {
          if (*piVar16 < piVar16[2]) goto LAB_0c59e5a0;
        }
        else if (*(byte *)((int)piVar16 + 6) < *(byte *)((int)piVar16 + 0xe)) {
LAB_0c59e5a0:
          piVar16 = piVar16 + 2;
          iVar10 = iVar13;
        }
      }
      iVar13 = piVar16[1];
      *piVar12 = *piVar16;
      piVar12[1] = iVar13;
      piVar12 = piVar16;
    } while (iVar10 <= iVar19 >> 1);
    piVar12 = piStack_30 + -2;
    if (piVar16 == piVar12) {
      piStack_30[-2] = iVar9;
      *(short *)(piStack_30 + -1) = (short)iVar6;
      *(undefined1 *)((int)piStack_30 + -2) = uVar3;
    }
    else {
      iVar10 = piStack_30[-1];
      iVar13 = (int)piVar16 + (8 - (int)piVar20);
      *piVar16 = *piVar12;
      piVar16[1] = iVar10;
      piStack_30[-2] = iVar9;
      *(short *)(piStack_30 + -1) = (short)iVar6;
      *(undefined1 *)((int)piStack_30 + -2) = uVar3;
      if (8 < iVar13) {
        iVar6 = (iVar13 >> 3) + -2 >> 1;
        bVar17 = *(byte *)((int)(piVar20 + iVar6 * 2) + 6);
        bVar18 = *(byte *)((int)piVar16 + 6);
        if (bVar17 == bVar18) {
          if (piVar20[iVar6 * 2] < *piVar16) goto LAB_0c59e600;
        }
        else if (bVar17 < bVar18) {
LAB_0c59e600:
          iVar9 = *piVar16;
          iVar10 = piVar16[1];
          piVar22 = piVar20 + iVar6 * 2;
          do {
            while( true ) {
              piVar5 = piVar22;
              iVar13 = piVar5[1];
              *piVar16 = *piVar5;
              piVar16[1] = iVar13;
              if (iVar6 == 0) goto LAB_0c59ffce;
              iVar6 = (iVar6 + -1) / 2;
              piVar22 = piVar20 + iVar6 * 2;
              piVar16 = piVar5;
              if (bVar18 == *(byte *)((int)piVar22 + 6)) break;
              if (bVar18 <= *(byte *)((int)piVar22 + 6)) goto LAB_0c59ffce;
            }
          } while (piVar20[iVar6 * 2] < iVar9);
LAB_0c59ffce:
          *piVar5 = iVar9;
          *(short *)(piVar5 + 1) = (short)iVar10;
          *(byte *)((int)piVar5 + 6) = bVar18;
        }
      }
    }
    bVar24 = iVar19 == 0;
    iVar19 = iVar19 + -1;
    piStack_30 = piVar12;
    if (bVar24) {
FUN_0c59db9e:
      return;
    }
  } while( true );
}


