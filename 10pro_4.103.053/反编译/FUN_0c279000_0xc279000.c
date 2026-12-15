// FUN_0c279000 @ 0xc279000  (thumb)

void FUN_0c279000(int param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int unaff_r5;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_34;
  int iStack_30;
  
  puVar9 = (undefined4 *)(param_3 & 0xffffffe8);
  if (puVar9 == (undefined4 *)0x0) {
    if (param_3 != 0) {
      uVar2 = param_2[9];
      unaff_r5 = uVar2 + 1;
      if (unaff_r5 == 0) {
        return;
      }
      if (-1 < (int)uVar2) {
        if (*(uint *)(param_1 + 0x3c) <= uVar2) {
          return;
        }
        uVar2 = param_2[7];
        puVar9 = (undefined4 *)param_2[3];
        param_2[7] = uVar2 & ~param_3;
        if ((uVar2 & ~param_3) != 0) {
          if (puVar9 != param_2 + 3) {
            return;
          }
          param_2[3] = param_1 + 0x30;
          puVar4 = *(undefined4 **)(param_1 + 0x34);
          param_2[4] = puVar4;
          *puVar4 = puVar9;
          *(undefined4 **)(param_1 + 0x34) = puVar9;
          return;
        }
        *(undefined4 **)param_2[4] = puVar9;
        unaff_r5 = param_2[4];
        puVar9[1] = unaff_r5;
        param_2[3] = param_2 + 3;
        param_2[4] = param_2 + 3;
        param_2[8] = 0;
        iVar3 = param_2[9];
        iVar10 = *(int *)(param_1 + 0x38);
        iVar12 = iVar3 << 3;
        puVar4 = *(undefined4 **)(iVar10 + iVar3 * 8);
        puVar5 = (undefined4 *)*puVar4;
        if ((undefined4 *)(iVar10 + iVar3 * 8) == puVar4) {
          return;
        }
        do {
          if (param_2 == puVar4 + -5) {
            puVar9 = (undefined4 *)puVar4[1];
            *puVar9 = puVar5;
            puVar5[1] = puVar4[1];
            if (*(int *)(param_1 + 0x40) == 0) goto LAB_0c2790bc;
            *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
            iVar10 = *(int *)(param_1 + 0x38);
            iVar12 = param_2[9] * 8;
            puVar9 = (undefined4 *)(iVar10 + iVar12);
          }
          else {
            puVar9 = (undefined4 *)(iVar10 + iVar12);
          }
          if (puVar5 == puVar9) {
            return;
          }
          puVar4 = puVar5;
          puVar5 = (undefined4 *)*puVar5;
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
  uVar14 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,puVar9);
  puVar4 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
  iVar10 = (int)uVar14;
  uVar2 = puVar4[9];
  if (uVar2 != 0xffffffff) {
    if ((int)uVar2 < 0) {
LAB_0c279196:
      uVar14 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,0);
      iVar12 = (int)((ulonglong)uVar14 >> 0x20);
      iVar10 = (int)uVar14;
      iVar3 = iVar12 + 4;
      if (iVar3 == *(int *)(iVar12 + 4)) {
        *(int *)(iVar12 + 4) = iVar10 + 0x28;
        piVar1 = *(int **)(iVar10 + 0x2c);
        *(int **)(iVar12 + 8) = piVar1;
        *piVar1 = iVar3;
        *(int *)(iVar10 + 0x2c) = iVar3;
        return;
      }
      return;
    }
    if (uVar2 < *(uint *)(iVar10 + 0x3c)) {
      uVar2 = puVar4[7];
      puVar5 = (undefined4 *)puVar4[3];
      puVar4[7] = uVar2 & 0xffffffe8;
      if ((uVar2 & 0xffffffe8) == 0) {
        *(undefined4 **)puVar4[4] = puVar5;
        puVar5[1] = puVar4[4];
        puVar4[3] = puVar4 + 3;
        puVar4[4] = puVar4 + 3;
        puVar4[8] = 0;
        iVar6 = puVar4[9];
        iVar12 = *(int *)(iVar10 + 0x38);
        iVar3 = iVar6 << 3;
        puVar5 = *(undefined4 **)(iVar12 + iVar6 * 8);
        puVar7 = (undefined4 *)*puVar5;
        if ((undefined4 *)(iVar12 + iVar6 * 8) != puVar5) {
          while( true ) {
            if (puVar4 == puVar5 + -5) {
              *(undefined4 **)puVar5[1] = puVar7;
              puVar7[1] = puVar5[1];
              if (*(int *)(iVar10 + 0x40) == 0) {
                FUN_0ca3dfe4(0x2cbe4fbc,0x3d5);
                goto LAB_0c279196;
              }
              *(int *)(iVar10 + 0x40) = *(int *)(iVar10 + 0x40) + -1;
              iVar12 = *(int *)(iVar10 + 0x38);
              iVar3 = puVar4[9] * 8;
              puVar5 = (undefined4 *)(iVar12 + iVar3);
            }
            else {
              puVar5 = (undefined4 *)(iVar12 + iVar3);
            }
            if (puVar7 == puVar5) break;
            puVar5 = puVar7;
            puVar7 = (undefined4 *)*puVar7;
          }
        }
      }
      else if (puVar5 == puVar4 + 3) {
        puVar4[3] = iVar10 + 0x30;
        piVar1 = *(int **)(iVar10 + 0x34);
        puVar4[4] = piVar1;
        *piVar1 = (int)puVar5;
        *(undefined4 **)(iVar10 + 0x34) = puVar5;
      }
    }
  }
  iVar12 = puVar4[1];
  *(int *)puVar4[2] = iVar12;
  *(undefined4 *)(iVar12 + 4) = puVar4[2];
  uVar2 = puVar4[9];
  if (uVar2 == 0xffffffff) {
    return;
  }
  iVar12 = *(int *)(iVar10 + 0x14);
  puVar4 = *(undefined4 **)(iVar12 + 0x11c);
  puStack_40 = (undefined4 *)uVar2;
  puStack_34 = puVar9;
  iStack_30 = unaff_r5;
  if (puVar4 == (undefined4 *)0x0) {
    puStack_44 = puVar4;
    puStack_3c = puVar4;
    if (uVar2 < *(uint *)(iVar10 + 0x3c)) {
      piVar1 = (int *)(*(int *)(iVar10 + 0x38) + uVar2 * 8);
      piVar8 = *(int **)(*(int *)(iVar10 + 0x38) + uVar2 * 8);
      puStack_48 = (undefined4 *)0x0;
      if (piVar1 != piVar8) {
        do {
          puStack_48 = (undefined4 *)((uint)puStack_48 | piVar8[2]);
          piVar8 = (int *)*piVar8;
        } while (piVar1 != piVar8);
        if (*(int *)(iVar10 + 0x24) < 0) {
          return;
        }
        FUN_0ca27048(*(int *)(iVar10 + 0x24),3,uVar2,&puStack_48);
        return;
      }
    }
    puStack_48 = puVar4;
    puStack_40 = puVar4;
    FUN_0ca27048(*(undefined4 *)(iVar10 + 0x24),2,uVar2,&puStack_48);
    return;
  }
  iVar3 = puVar4[2];
  if (0 < iVar3) {
    iVar6 = 0;
    iVar13 = uVar2 * 8;
    do {
      while( true ) {
        iVar11 = iVar6 * 0x10;
        if (*(uint *)(puVar4[1] + iVar6 * 0x10 + 8) != uVar2) break;
        *(undefined4 *)(puVar4[1] + iVar11) = 0;
        piVar1 = *(int **)(*(int *)(iVar10 + 0x38) + iVar13);
        if ((int *)(*(int *)(iVar10 + 0x38) + iVar13) != piVar1) {
          do {
            *(uint *)(puVar4[1] + iVar11) = *(uint *)(puVar4[1] + iVar11) | piVar1[2];
            piVar1 = (int *)*piVar1;
          } while (piVar1 != (int *)(*(int *)(iVar10 + 0x38) + iVar13));
        }
        puStack_48 = *(undefined4 **)(puVar4[1] + iVar11);
        if (puStack_48 != (undefined4 *)0x0) {
          if (*(int *)(iVar10 + 0x24) < 0) {
            return;
          }
          FUN_0ca27048(*(int *)(iVar10 + 0x24),3,uVar2,&puStack_48);
          return;
        }
        *(undefined4 *)(puVar4[1] + iVar11 + 8) = 0xffffffff;
        iVar3 = puVar4[2];
        iVar6 = iVar6 + 1;
        if (iVar3 <= iVar6) goto LAB_0c27a35c;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
LAB_0c27a35c:
  puStack_48 = (undefined4 *)0x0;
  puStack_44 = (undefined4 *)0x0;
  puStack_40 = (undefined4 *)0x0;
  puStack_3c = (undefined4 *)0x0;
  FUN_0c27a114(*(undefined4 *)(iVar10 + 0x24),iVar12 + 0x8c,*puVar4,2,uVar2,&puStack_48);
  if (uVar2 < *(uint *)(iVar10 + 0x3c)) {
    piVar1 = *(int **)(*(int *)(iVar10 + 0x38) + uVar2 * 8);
    if ((int *)(*(int *)(iVar10 + 0x38) + uVar2 * 8) != piVar1) {
      do {
        piVar1[3] = 0;
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)(*(int *)(iVar10 + 0x38) + uVar2 * 8));
    }
  }
  return;
}


