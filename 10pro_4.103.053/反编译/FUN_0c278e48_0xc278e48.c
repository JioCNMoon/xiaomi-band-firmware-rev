// FUN_0c278e48 @ 0xc278e48  (thumb)

void FUN_0c278e48(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  uint unaff_r5;
  int unaff_r6;
  int iVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_74;
  uint uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_3c;
  
  if (param_2 == 0) {
    FUN_0ca3dfe4(0x2cbe4fbc,0x38e,0);
  }
  else if (param_3 + 1 < 0 == SCARRY4(param_3,1)) {
    param_1[3] = (int)(param_1 + 3);
    param_1[4] = (int)(param_1 + 3);
    param_1[1] = (int)(param_1 + 1);
    param_1[2] = (int)(param_1 + 1);
    param_1[5] = (int)(param_1 + 5);
    param_1[6] = (int)(param_1 + 5);
    param_1[7] = 0;
    param_1[8] = 0;
    *param_1 = param_2;
    param_1[9] = param_3;
    return;
  }
  uVar4 = 0;
  uVar18 = FUN_0ca3dfe4(0x2cbe4fbc,0x38f);
  iVar14 = (int)((ulonglong)uVar18 >> 0x20);
  iVar1 = (int)uVar18;
  uVar12 = uVar4 & 0xffffffe8;
  if (uVar12 == 0) {
    unaff_r5 = uVar4;
    if (uVar4 == 0) goto LAB_0c278fd8;
    iVar7 = *(int *)(iVar14 + 0x24);
    unaff_r6 = iVar14;
    if (iVar7 < 0) goto LAB_0c278fe2;
    if (iVar7 != 0x7fffffff) {
      uVar8 = iVar7 + 1;
      uVar4 = uVar4 | *(uint *)(iVar14 + 0x1c);
      *(uint *)(iVar14 + 0x1c) = uVar4;
      uVar12 = *(uint *)(iVar1 + 0x3c);
      if (uVar12 < uVar8) {
        iVar7 = *(int *)(iVar1 + 0x38);
        if (iVar7 == 0) {
          uVar17 = 0;
          uStack_3c = 0;
        }
        else {
          uVar17 = *(undefined4 *)(iVar7 + uVar12 * 8);
          uStack_3c = *(undefined4 *)(iVar7 + uVar12 * 8 + 4);
        }
        uVar8 = uVar8 | uVar8 >> 1;
        uVar8 = uVar8 | uVar8 >> 2;
        uVar8 = uVar8 | uVar8 >> 4;
        uVar8 = uVar8 | uVar8 >> 8;
        uVar8 = uVar8 | uVar8 >> 0x10;
        iVar16 = (uVar8 + 1) * 8;
        iVar7 = FUN_0c27adf4(iVar16);
        if (iVar7 != 0) {
          uVar4 = 0;
          iVar9 = iVar7;
          do {
            *(int *)iVar9 = iVar9;
            *(int *)(iVar9 + 4) = iVar9;
            iVar2 = *(int *)(iVar1 + 0x38);
            if ((iVar2 != 0) && (uVar4 < *(uint *)(iVar1 + 0x3c))) {
              iVar5 = *(int *)(iVar2 + uVar4 * 8);
              iVar2 = iVar2 + uVar4 * 8;
              if (iVar2 != iVar5) {
                piVar3 = *(int **)(iVar2 + 4);
                *(int **)(iVar9 + 4) = piVar3;
                *piVar3 = iVar9;
                *(int *)(iVar7 + uVar4 * 8) = iVar5;
                piVar3 = *(int **)(iVar5 + 4);
                *(int **)(iVar2 + 4) = piVar3;
                *piVar3 = iVar2;
                *(int *)(iVar5 + 4) = iVar9;
              }
            }
            uVar4 = uVar4 + 1;
            iVar9 = iVar9 + 8;
          } while (uVar8 != uVar4);
          iVar16 = iVar7 + iVar16;
          *(undefined4 *)(iVar16 + -8) = uVar17;
          *(undefined4 *)(iVar16 + -4) = uStack_3c;
          FUN_0c27ae14(*(undefined4 *)(iVar1 + 0x38));
          *(int *)(iVar1 + 0x38) = iVar7;
          *(uint *)(iVar1 + 0x3c) = uVar8;
        }
        uVar4 = *(uint *)(iVar14 + 0x1c);
      }
      if (*(uint *)(iVar14 + 0x20) != uVar4) {
        iVar7 = iVar14 + 0xc;
        if (iVar7 == *(int *)(iVar14 + 0xc)) {
          *(int *)(iVar14 + 0xc) = iVar1 + 0x30;
          piVar3 = *(int **)(iVar1 + 0x34);
          *(int **)(iVar14 + 0x10) = piVar3;
          *piVar3 = iVar7;
          *(int *)(iVar1 + 0x34) = iVar7;
        }
        iVar7 = *(int *)(iVar1 + 0x38) + *(int *)(iVar14 + 0x24) * 8;
        for (piVar3 = *(int **)(*(int *)(iVar1 + 0x38) + *(int *)(iVar14 + 0x24) * 8);
            (int *)iVar7 != piVar3; piVar3 = (int *)*piVar3) {
          if ((int *)iVar14 == piVar3 + -5) {
            return;
          }
        }
        *(int *)(iVar14 + 0x14) = iVar7;
        piVar3 = *(int **)(iVar7 + 4);
        *(int **)(iVar14 + 0x18) = piVar3;
        *piVar3 = iVar14 + 0x14;
        *(int *)(iVar7 + 4) = iVar14 + 0x14;
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x39c,0);
LAB_0c278fd8:
    FUN_0ca3dfe4(0x2cbe4fbc,0x39d);
LAB_0c278fe2:
    FUN_0ca3dfe4(0x2cbe4fbc,0x39e,uVar12);
  }
  uVar18 = FUN_0ca3dfe4(0x2cbe4fbc,0x39f);
  puVar15 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
  iVar1 = (int)uVar18;
  puVar13 = (undefined4 *)(uVar12 & 0xffffffe8);
  if (puVar13 == (undefined4 *)0x0) {
    if (uVar12 != 0) {
      uVar4 = puVar15[9];
      unaff_r5 = uVar4 + 1;
      if (unaff_r5 == 0) {
        return;
      }
      if (-1 < (int)uVar4) {
        if (*(uint *)(iVar1 + 0x3c) <= uVar4) {
          return;
        }
        uVar4 = puVar15[7];
        puVar13 = (undefined4 *)puVar15[3];
        puVar15[7] = uVar4 & ~uVar12;
        if ((uVar4 & ~uVar12) != 0) {
          if (puVar13 != puVar15 + 3) {
            return;
          }
          puVar15[3] = iVar1 + 0x30;
          puVar6 = *(undefined4 **)(iVar1 + 0x34);
          puVar15[4] = puVar6;
          *puVar6 = puVar13;
          *(undefined4 **)(iVar1 + 0x34) = puVar13;
          return;
        }
        *(undefined4 **)puVar15[4] = puVar13;
        unaff_r5 = puVar15[4];
        puVar13[1] = unaff_r5;
        puVar15[3] = puVar15 + 3;
        puVar15[4] = puVar15 + 3;
        puVar15[8] = 0;
        iVar16 = puVar15[9];
        iVar14 = *(int *)(iVar1 + 0x38);
        iVar7 = iVar16 << 3;
        puVar6 = *(undefined4 **)(iVar14 + iVar16 * 8);
        puVar10 = (undefined4 *)*puVar6;
        if ((undefined4 *)(iVar14 + iVar16 * 8) == puVar6) {
          return;
        }
        do {
          if (puVar15 == puVar6 + -5) {
            puVar13 = (undefined4 *)puVar6[1];
            *puVar13 = puVar10;
            puVar10[1] = puVar6[1];
            if (*(int *)(iVar1 + 0x40) == 0) goto LAB_0c2790bc;
            *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + -1;
            iVar14 = *(int *)(iVar1 + 0x38);
            iVar7 = puVar15[9] * 8;
            puVar13 = (undefined4 *)(iVar14 + iVar7);
          }
          else {
            puVar13 = (undefined4 *)(iVar14 + iVar7);
          }
          if (puVar10 == puVar13) {
            return;
          }
          puVar6 = puVar10;
          puVar10 = (undefined4 *)*puVar10;
        } while( true );
      }
      goto LAB_0c2790c6;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x3bb,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x3bc);
LAB_0c2790bc:
  FUN_0ca3dfe4(0x2cbe4fbc,0x3d5);
LAB_0c2790c6:
  uVar18 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,puVar13);
  puVar15 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
  iVar1 = (int)uVar18;
  uVar4 = puVar15[9];
  if (uVar4 != 0xffffffff) {
    if ((int)uVar4 < 0) {
LAB_0c279196:
      uVar18 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,0);
      iVar14 = (int)((ulonglong)uVar18 >> 0x20);
      iVar1 = (int)uVar18;
      iVar7 = iVar14 + 4;
      if (iVar7 == *(int *)(iVar14 + 4)) {
        *(int *)(iVar14 + 4) = iVar1 + 0x28;
        piVar3 = *(int **)(iVar1 + 0x2c);
        *(int **)(iVar14 + 8) = piVar3;
        *piVar3 = iVar7;
        *(int *)(iVar1 + 0x2c) = iVar7;
        return;
      }
      return;
    }
    if (uVar4 < *(uint *)(iVar1 + 0x3c)) {
      uVar4 = puVar15[7];
      puVar6 = (undefined4 *)puVar15[3];
      puVar15[7] = uVar4 & 0xffffffe8;
      if ((uVar4 & 0xffffffe8) == 0) {
        *(undefined4 **)puVar15[4] = puVar6;
        puVar6[1] = puVar15[4];
        puVar15[3] = puVar15 + 3;
        puVar15[4] = puVar15 + 3;
        puVar15[8] = 0;
        iVar16 = puVar15[9];
        iVar14 = *(int *)(iVar1 + 0x38);
        iVar7 = iVar16 << 3;
        puVar6 = *(undefined4 **)(iVar14 + iVar16 * 8);
        puVar10 = (undefined4 *)*puVar6;
        if ((undefined4 *)(iVar14 + iVar16 * 8) != puVar6) {
          while( true ) {
            if (puVar15 == puVar6 + -5) {
              *(undefined4 **)puVar6[1] = puVar10;
              puVar10[1] = puVar6[1];
              if (*(int *)(iVar1 + 0x40) == 0) {
                FUN_0ca3dfe4(0x2cbe4fbc,0x3d5);
                goto LAB_0c279196;
              }
              *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + -1;
              iVar14 = *(int *)(iVar1 + 0x38);
              iVar7 = puVar15[9] * 8;
              puVar6 = (undefined4 *)(iVar14 + iVar7);
            }
            else {
              puVar6 = (undefined4 *)(iVar14 + iVar7);
            }
            if (puVar10 == puVar6) break;
            puVar6 = puVar10;
            puVar10 = (undefined4 *)*puVar10;
          }
        }
      }
      else if (puVar6 == puVar15 + 3) {
        puVar15[3] = iVar1 + 0x30;
        piVar3 = *(int **)(iVar1 + 0x34);
        puVar15[4] = piVar3;
        *piVar3 = (int)puVar6;
        *(undefined4 **)(iVar1 + 0x34) = puVar6;
      }
    }
  }
  iVar14 = puVar15[1];
  *(int *)puVar15[2] = iVar14;
  *(undefined4 *)(iVar14 + 4) = puVar15[2];
  uVar4 = puVar15[9];
  if (uVar4 == 0xffffffff) {
    return;
  }
  uStack_68 = 0xf110fc63;
  iVar14 = *(int *)(iVar1 + 0x14);
  puVar15 = *(undefined4 **)(iVar14 + 0x11c);
  puStack_80 = (undefined4 *)uVar4;
  puStack_74 = puVar13;
  uStack_70 = unaff_r5;
  iStack_6c = unaff_r6;
  if (puVar15 == (undefined4 *)0x0) {
    puStack_84 = puVar15;
    puStack_7c = puVar15;
    if (uVar4 < *(uint *)(iVar1 + 0x3c)) {
      piVar3 = (int *)(*(int *)(iVar1 + 0x38) + uVar4 * 8);
      piVar11 = *(int **)(*(int *)(iVar1 + 0x38) + uVar4 * 8);
      puStack_88 = (undefined4 *)0x0;
      if (piVar3 != piVar11) {
        do {
          puStack_88 = (undefined4 *)((uint)puStack_88 | piVar11[2]);
          piVar11 = (int *)*piVar11;
        } while (piVar3 != piVar11);
        if (*(int *)(iVar1 + 0x24) < 0) {
          return;
        }
        FUN_0ca27048(*(int *)(iVar1 + 0x24),3,uVar4,&puStack_88);
        return;
      }
    }
    puStack_88 = puVar15;
    puStack_80 = puVar15;
    FUN_0ca27048(*(undefined4 *)(iVar1 + 0x24),2,uVar4,&puStack_88);
    return;
  }
  iVar7 = puVar15[2];
  if (0 < iVar7) {
    iVar16 = 0;
    iVar9 = uVar4 * 8;
    do {
      while( true ) {
        iVar2 = iVar16 * 0x10;
        if (*(uint *)(puVar15[1] + iVar16 * 0x10 + 8) != uVar4) break;
        *(undefined4 *)(puVar15[1] + iVar2) = 0;
        piVar3 = *(int **)(*(int *)(iVar1 + 0x38) + iVar9);
        if ((int *)(*(int *)(iVar1 + 0x38) + iVar9) != piVar3) {
          do {
            *(uint *)(puVar15[1] + iVar2) = *(uint *)(puVar15[1] + iVar2) | piVar3[2];
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)(*(int *)(iVar1 + 0x38) + iVar9));
        }
        puStack_88 = *(undefined4 **)(puVar15[1] + iVar2);
        if (puStack_88 != (undefined4 *)0x0) {
          if (*(int *)(iVar1 + 0x24) < 0) {
            return;
          }
          FUN_0ca27048(*(int *)(iVar1 + 0x24),3,uVar4,&puStack_88);
          return;
        }
        *(undefined4 *)(puVar15[1] + iVar2 + 8) = 0xffffffff;
        iVar7 = puVar15[2];
        iVar16 = iVar16 + 1;
        if (iVar7 <= iVar16) goto LAB_0c27a35c;
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < iVar7);
  }
LAB_0c27a35c:
  puStack_88 = (undefined4 *)0x0;
  puStack_84 = (undefined4 *)0x0;
  puStack_80 = (undefined4 *)0x0;
  puStack_7c = (undefined4 *)0x0;
  FUN_0c27a114(*(undefined4 *)(iVar1 + 0x24),iVar14 + 0x8c,*puVar15,2,uVar4,&puStack_88);
  if (uVar4 < *(uint *)(iVar1 + 0x3c)) {
    piVar3 = *(int **)(*(int *)(iVar1 + 0x38) + uVar4 * 8);
    if ((int *)(*(int *)(iVar1 + 0x38) + uVar4 * 8) != piVar3) {
      do {
        piVar3[3] = 0;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)(*(int *)(iVar1 + 0x38) + uVar4 * 8));
    }
  }
  return;
}


