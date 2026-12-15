// FUN_0c278e90 @ 0xc278e90  (thumb)

void FUN_0c278e90(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint unaff_r5;
  int unaff_r6;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined8 uVar16;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_2c;
  
  uVar10 = param_3 & 0xffffffe8;
  if (uVar10 == 0) {
    unaff_r5 = param_3;
    if (param_3 == 0) goto LAB_0c278fd8;
    iVar5 = *(int *)(param_2 + 0x24);
    unaff_r6 = param_2;
    if (iVar5 < 0) goto LAB_0c278fe2;
    if (iVar5 != 0x7fffffff) {
      uVar6 = iVar5 + 1;
      param_3 = param_3 | *(uint *)(param_2 + 0x1c);
      *(uint *)(param_2 + 0x1c) = param_3;
      uVar10 = *(uint *)(param_1 + 0x3c);
      if (uVar10 < uVar6) {
        iVar5 = *(int *)(param_1 + 0x38);
        if (iVar5 == 0) {
          uVar14 = 0;
          uStack_2c = 0;
        }
        else {
          uVar14 = *(undefined4 *)(iVar5 + uVar10 * 8);
          uStack_2c = *(undefined4 *)(iVar5 + uVar10 * 8 + 4);
        }
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        uVar6 = uVar6 | uVar6 >> 0x10;
        iVar13 = (uVar6 + 1) * 8;
        iVar5 = FUN_0c27adf4(iVar13);
        if (iVar5 != 0) {
          uVar10 = 0;
          iVar7 = iVar5;
          do {
            *(int *)iVar7 = iVar7;
            *(int *)(iVar7 + 4) = iVar7;
            iVar1 = *(int *)(param_1 + 0x38);
            if ((iVar1 != 0) && (uVar10 < *(uint *)(param_1 + 0x3c))) {
              iVar3 = *(int *)(iVar1 + uVar10 * 8);
              iVar1 = iVar1 + uVar10 * 8;
              if (iVar1 != iVar3) {
                piVar2 = *(int **)(iVar1 + 4);
                *(int **)(iVar7 + 4) = piVar2;
                *piVar2 = iVar7;
                *(int *)(iVar5 + uVar10 * 8) = iVar3;
                piVar2 = *(int **)(iVar3 + 4);
                *(int **)(iVar1 + 4) = piVar2;
                *piVar2 = iVar1;
                *(int *)(iVar3 + 4) = iVar7;
              }
            }
            uVar10 = uVar10 + 1;
            iVar7 = iVar7 + 8;
          } while (uVar6 != uVar10);
          iVar13 = iVar5 + iVar13;
          *(undefined4 *)(iVar13 + -8) = uVar14;
          *(undefined4 *)(iVar13 + -4) = uStack_2c;
          FUN_0c27ae14(*(undefined4 *)(param_1 + 0x38));
          *(int *)(param_1 + 0x38) = iVar5;
          *(uint *)(param_1 + 0x3c) = uVar6;
        }
        param_3 = *(uint *)(param_2 + 0x1c);
      }
      if (*(uint *)(param_2 + 0x20) != param_3) {
        iVar5 = param_2 + 0xc;
        if (iVar5 == *(int *)(param_2 + 0xc)) {
          *(int *)(param_2 + 0xc) = param_1 + 0x30;
          piVar2 = *(int **)(param_1 + 0x34);
          *(int **)(param_2 + 0x10) = piVar2;
          *piVar2 = iVar5;
          *(int *)(param_1 + 0x34) = iVar5;
        }
        iVar5 = *(int *)(param_1 + 0x38) + *(int *)(param_2 + 0x24) * 8;
        for (piVar2 = *(int **)(*(int *)(param_1 + 0x38) + *(int *)(param_2 + 0x24) * 8);
            (int *)iVar5 != piVar2; piVar2 = (int *)*piVar2) {
          if ((int *)param_2 == piVar2 + -5) {
            return;
          }
        }
        *(int *)(param_2 + 0x14) = iVar5;
        piVar2 = *(int **)(iVar5 + 4);
        *(int **)(param_2 + 0x18) = piVar2;
        *piVar2 = param_2 + 0x14;
        *(int *)(iVar5 + 4) = param_2 + 0x14;
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      }
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x39c,0);
LAB_0c278fd8:
    FUN_0ca3dfe4(0x2cbe4fbc,0x39d);
LAB_0c278fe2:
    FUN_0ca3dfe4(0x2cbe4fbc,0x39e,uVar10);
  }
  uVar16 = FUN_0ca3dfe4(0x2cbe4fbc,0x39f);
  puVar12 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
  iVar5 = (int)uVar16;
  puVar11 = (undefined4 *)(uVar10 & 0xffffffe8);
  if (puVar11 == (undefined4 *)0x0) {
    if (uVar10 != 0) {
      uVar6 = puVar12[9];
      unaff_r5 = uVar6 + 1;
      if (unaff_r5 == 0) {
        return;
      }
      if (-1 < (int)uVar6) {
        if (*(uint *)(iVar5 + 0x3c) <= uVar6) {
          return;
        }
        uVar6 = puVar12[7];
        puVar11 = (undefined4 *)puVar12[3];
        puVar12[7] = uVar6 & ~uVar10;
        if ((uVar6 & ~uVar10) != 0) {
          if (puVar11 != puVar12 + 3) {
            return;
          }
          puVar12[3] = iVar5 + 0x30;
          puVar4 = *(undefined4 **)(iVar5 + 0x34);
          puVar12[4] = puVar4;
          *puVar4 = puVar11;
          *(undefined4 **)(iVar5 + 0x34) = puVar11;
          return;
        }
        *(undefined4 **)puVar12[4] = puVar11;
        unaff_r5 = puVar12[4];
        puVar11[1] = unaff_r5;
        puVar12[3] = puVar12 + 3;
        puVar12[4] = puVar12 + 3;
        puVar12[8] = 0;
        iVar1 = puVar12[9];
        iVar13 = *(int *)(iVar5 + 0x38);
        iVar7 = iVar1 << 3;
        puVar4 = *(undefined4 **)(iVar13 + iVar1 * 8);
        puVar8 = (undefined4 *)*puVar4;
        if ((undefined4 *)(iVar13 + iVar1 * 8) == puVar4) {
          return;
        }
        do {
          if (puVar12 == puVar4 + -5) {
            puVar11 = (undefined4 *)puVar4[1];
            *puVar11 = puVar8;
            puVar8[1] = puVar4[1];
            if (*(int *)(iVar5 + 0x40) == 0) goto LAB_0c2790bc;
            *(int *)(iVar5 + 0x40) = *(int *)(iVar5 + 0x40) + -1;
            iVar13 = *(int *)(iVar5 + 0x38);
            iVar7 = puVar12[9] * 8;
            puVar11 = (undefined4 *)(iVar13 + iVar7);
          }
          else {
            puVar11 = (undefined4 *)(iVar13 + iVar7);
          }
          if (puVar8 == puVar11) {
            return;
          }
          puVar4 = puVar8;
          puVar8 = (undefined4 *)*puVar8;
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
  uVar16 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,puVar11);
  puVar12 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
  iVar5 = (int)uVar16;
  uVar10 = puVar12[9];
  if (uVar10 != 0xffffffff) {
    if ((int)uVar10 < 0) {
LAB_0c279196:
      uVar16 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,0);
      iVar13 = (int)((ulonglong)uVar16 >> 0x20);
      iVar5 = (int)uVar16;
      iVar7 = iVar13 + 4;
      if (iVar7 == *(int *)(iVar13 + 4)) {
        *(int *)(iVar13 + 4) = iVar5 + 0x28;
        piVar2 = *(int **)(iVar5 + 0x2c);
        *(int **)(iVar13 + 8) = piVar2;
        *piVar2 = iVar7;
        *(int *)(iVar5 + 0x2c) = iVar7;
        return;
      }
      return;
    }
    if (uVar10 < *(uint *)(iVar5 + 0x3c)) {
      uVar10 = puVar12[7];
      puVar4 = (undefined4 *)puVar12[3];
      puVar12[7] = uVar10 & 0xffffffe8;
      if ((uVar10 & 0xffffffe8) == 0) {
        *(undefined4 **)puVar12[4] = puVar4;
        puVar4[1] = puVar12[4];
        puVar12[3] = puVar12 + 3;
        puVar12[4] = puVar12 + 3;
        puVar12[8] = 0;
        iVar1 = puVar12[9];
        iVar13 = *(int *)(iVar5 + 0x38);
        iVar7 = iVar1 << 3;
        puVar4 = *(undefined4 **)(iVar13 + iVar1 * 8);
        puVar8 = (undefined4 *)*puVar4;
        if ((undefined4 *)(iVar13 + iVar1 * 8) != puVar4) {
          while( true ) {
            if (puVar12 == puVar4 + -5) {
              *(undefined4 **)puVar4[1] = puVar8;
              puVar8[1] = puVar4[1];
              if (*(int *)(iVar5 + 0x40) == 0) {
                FUN_0ca3dfe4(0x2cbe4fbc,0x3d5);
                goto LAB_0c279196;
              }
              *(int *)(iVar5 + 0x40) = *(int *)(iVar5 + 0x40) + -1;
              iVar13 = *(int *)(iVar5 + 0x38);
              iVar7 = puVar12[9] * 8;
              puVar4 = (undefined4 *)(iVar13 + iVar7);
            }
            else {
              puVar4 = (undefined4 *)(iVar13 + iVar7);
            }
            if (puVar8 == puVar4) break;
            puVar4 = puVar8;
            puVar8 = (undefined4 *)*puVar8;
          }
        }
      }
      else if (puVar4 == puVar12 + 3) {
        puVar12[3] = iVar5 + 0x30;
        piVar2 = *(int **)(iVar5 + 0x34);
        puVar12[4] = piVar2;
        *piVar2 = (int)puVar4;
        *(undefined4 **)(iVar5 + 0x34) = puVar4;
      }
    }
  }
  iVar13 = puVar12[1];
  *(int *)puVar12[2] = iVar13;
  *(undefined4 *)(iVar13 + 4) = puVar12[2];
  uVar10 = puVar12[9];
  if (uVar10 == 0xffffffff) {
    return;
  }
  uStack_58 = 0xf110fc63;
  iVar13 = *(int *)(iVar5 + 0x14);
  puVar12 = *(undefined4 **)(iVar13 + 0x11c);
  puStack_70 = (undefined4 *)uVar10;
  puStack_64 = puVar11;
  uStack_60 = unaff_r5;
  iStack_5c = unaff_r6;
  if (puVar12 == (undefined4 *)0x0) {
    puStack_74 = puVar12;
    puStack_6c = puVar12;
    if (uVar10 < *(uint *)(iVar5 + 0x3c)) {
      piVar2 = (int *)(*(int *)(iVar5 + 0x38) + uVar10 * 8);
      piVar9 = *(int **)(*(int *)(iVar5 + 0x38) + uVar10 * 8);
      puStack_78 = (undefined4 *)0x0;
      if (piVar2 != piVar9) {
        do {
          puStack_78 = (undefined4 *)((uint)puStack_78 | piVar9[2]);
          piVar9 = (int *)*piVar9;
        } while (piVar2 != piVar9);
        if (*(int *)(iVar5 + 0x24) < 0) {
          return;
        }
        FUN_0ca27048(*(int *)(iVar5 + 0x24),3,uVar10,&puStack_78);
        return;
      }
    }
    puStack_78 = puVar12;
    puStack_70 = puVar12;
    FUN_0ca27048(*(undefined4 *)(iVar5 + 0x24),2,uVar10,&puStack_78);
    return;
  }
  iVar7 = puVar12[2];
  if (0 < iVar7) {
    iVar1 = 0;
    iVar3 = uVar10 * 8;
    do {
      while( true ) {
        iVar15 = iVar1 * 0x10;
        if (*(uint *)(puVar12[1] + iVar1 * 0x10 + 8) != uVar10) break;
        *(undefined4 *)(puVar12[1] + iVar15) = 0;
        piVar2 = *(int **)(*(int *)(iVar5 + 0x38) + iVar3);
        if ((int *)(*(int *)(iVar5 + 0x38) + iVar3) != piVar2) {
          do {
            *(uint *)(puVar12[1] + iVar15) = *(uint *)(puVar12[1] + iVar15) | piVar2[2];
            piVar2 = (int *)*piVar2;
          } while (piVar2 != (int *)(*(int *)(iVar5 + 0x38) + iVar3));
        }
        puStack_78 = *(undefined4 **)(puVar12[1] + iVar15);
        if (puStack_78 != (undefined4 *)0x0) {
          if (*(int *)(iVar5 + 0x24) < 0) {
            return;
          }
          FUN_0ca27048(*(int *)(iVar5 + 0x24),3,uVar10,&puStack_78);
          return;
        }
        *(undefined4 *)(puVar12[1] + iVar15 + 8) = 0xffffffff;
        iVar7 = puVar12[2];
        iVar1 = iVar1 + 1;
        if (iVar7 <= iVar1) goto LAB_0c27a35c;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar7);
  }
LAB_0c27a35c:
  puStack_78 = (undefined4 *)0x0;
  puStack_74 = (undefined4 *)0x0;
  puStack_70 = (undefined4 *)0x0;
  puStack_6c = (undefined4 *)0x0;
  FUN_0c27a114(*(undefined4 *)(iVar5 + 0x24),iVar13 + 0x8c,*puVar12,2,uVar10,&puStack_78);
  if (uVar10 < *(uint *)(iVar5 + 0x3c)) {
    piVar2 = *(int **)(*(int *)(iVar5 + 0x38) + uVar10 * 8);
    if ((int *)(*(int *)(iVar5 + 0x38) + uVar10 * 8) != piVar2) {
      do {
        piVar2[3] = 0;
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)(*(int *)(iVar5 + 0x38) + uVar10 * 8));
    }
  }
  return;
}


