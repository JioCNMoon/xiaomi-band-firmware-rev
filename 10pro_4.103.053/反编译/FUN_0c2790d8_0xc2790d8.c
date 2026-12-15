// FUN_0c2790d8 @ 0xc2790d8  (thumb)

void FUN_0c2790d8(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  uVar4 = param_2[9];
  if (uVar4 != 0xffffffff) {
    if ((int)uVar4 < 0) {
LAB_0c279196:
      uVar11 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,0);
      iVar9 = (int)((ulonglong)uVar11 >> 0x20);
      iVar7 = (int)uVar11;
      iVar3 = iVar9 + 4;
      if (iVar3 == *(int *)(iVar9 + 4)) {
        *(int *)(iVar9 + 4) = iVar7 + 0x28;
        piVar1 = *(int **)(iVar7 + 0x2c);
        *(int **)(iVar9 + 8) = piVar1;
        *piVar1 = iVar3;
        *(int *)(iVar7 + 0x2c) = iVar3;
        return;
      }
      return;
    }
    if (uVar4 < *(uint *)(param_1 + 0x3c)) {
      uVar4 = param_2[7];
      puVar2 = (undefined4 *)param_2[3];
      param_2[7] = uVar4 & 0xffffffe8;
      if ((uVar4 & 0xffffffe8) == 0) {
        *(undefined4 **)param_2[4] = puVar2;
        puVar2[1] = param_2[4];
        param_2[3] = param_2 + 3;
        param_2[4] = param_2 + 3;
        param_2[8] = 0;
        iVar3 = param_2[9];
        iVar7 = *(int *)(param_1 + 0x38);
        iVar9 = iVar3 << 3;
        puVar2 = *(undefined4 **)(iVar7 + iVar3 * 8);
        puVar5 = (undefined4 *)*puVar2;
        if ((undefined4 *)(iVar7 + iVar3 * 8) != puVar2) {
          while( true ) {
            if (param_2 == puVar2 + -5) {
              *(undefined4 **)puVar2[1] = puVar5;
              puVar5[1] = puVar2[1];
              if (*(int *)(param_1 + 0x40) == 0) {
                FUN_0ca3dfe4(0x2cbe4fbc,0x3d5);
                goto LAB_0c279196;
              }
              *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
              iVar7 = *(int *)(param_1 + 0x38);
              iVar9 = param_2[9] * 8;
              puVar2 = (undefined4 *)(iVar7 + iVar9);
            }
            else {
              puVar2 = (undefined4 *)(iVar7 + iVar9);
            }
            if (puVar5 == puVar2) break;
            puVar2 = puVar5;
            puVar5 = (undefined4 *)*puVar5;
          }
        }
      }
      else if (puVar2 == param_2 + 3) {
        param_2[3] = param_1 + 0x30;
        piVar1 = *(int **)(param_1 + 0x34);
        param_2[4] = piVar1;
        *piVar1 = (int)puVar2;
        *(undefined4 **)(param_1 + 0x34) = puVar2;
      }
    }
  }
  iVar7 = param_2[1];
  *(int *)param_2[2] = iVar7;
  *(undefined4 *)(iVar7 + 4) = param_2[2];
  uVar4 = param_2[9];
  if (uVar4 == 0xffffffff) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x14);
  puVar2 = *(undefined4 **)(iVar7 + 0x11c);
  puStack_30 = (undefined4 *)uVar4;
  if (puVar2 == (undefined4 *)0x0) {
    puStack_34 = puVar2;
    puStack_2c = puVar2;
    if (uVar4 < *(uint *)(param_1 + 0x3c)) {
      piVar1 = (int *)(*(int *)(param_1 + 0x38) + uVar4 * 8);
      piVar6 = *(int **)(*(int *)(param_1 + 0x38) + uVar4 * 8);
      puStack_38 = (undefined4 *)0x0;
      if (piVar1 != piVar6) {
        do {
          puStack_38 = (undefined4 *)((uint)puStack_38 | piVar6[2]);
          piVar6 = (int *)*piVar6;
        } while (piVar1 != piVar6);
        if (*(int *)(param_1 + 0x24) < 0) {
          return;
        }
        FUN_0ca27048(*(int *)(param_1 + 0x24),3,uVar4,&puStack_38);
        return;
      }
    }
    puStack_38 = puVar2;
    puStack_30 = puVar2;
    FUN_0ca27048(*(undefined4 *)(param_1 + 0x24),2,uVar4,&puStack_38);
    return;
  }
  iVar9 = puVar2[2];
  if (0 < iVar9) {
    iVar3 = 0;
    iVar10 = uVar4 * 8;
    do {
      while( true ) {
        iVar8 = iVar3 * 0x10;
        if (*(uint *)(puVar2[1] + iVar3 * 0x10 + 8) != uVar4) break;
        *(undefined4 *)(puVar2[1] + iVar8) = 0;
        piVar1 = *(int **)(*(int *)(param_1 + 0x38) + iVar10);
        if ((int *)(*(int *)(param_1 + 0x38) + iVar10) != piVar1) {
          do {
            *(uint *)(puVar2[1] + iVar8) = *(uint *)(puVar2[1] + iVar8) | piVar1[2];
            piVar1 = (int *)*piVar1;
          } while (piVar1 != (int *)(*(int *)(param_1 + 0x38) + iVar10));
        }
        puStack_38 = *(undefined4 **)(puVar2[1] + iVar8);
        if (puStack_38 != (undefined4 *)0x0) {
          if (*(int *)(param_1 + 0x24) < 0) {
            return;
          }
          FUN_0ca27048(*(int *)(param_1 + 0x24),3,uVar4,&puStack_38);
          return;
        }
        *(undefined4 *)(puVar2[1] + iVar8 + 8) = 0xffffffff;
        iVar9 = puVar2[2];
        iVar3 = iVar3 + 1;
        if (iVar9 <= iVar3) goto LAB_0c27a35c;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar9);
  }
LAB_0c27a35c:
  puStack_38 = (undefined4 *)0x0;
  puStack_34 = (undefined4 *)0x0;
  puStack_30 = (undefined4 *)0x0;
  puStack_2c = (undefined4 *)0x0;
  FUN_0c27a114(*(undefined4 *)(param_1 + 0x24),iVar7 + 0x8c,*puVar2,2,uVar4,&puStack_38);
  if (uVar4 < *(uint *)(param_1 + 0x3c)) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x38) + uVar4 * 8);
    if ((int *)(*(int *)(param_1 + 0x38) + uVar4 * 8) != piVar1) {
      do {
        piVar1[3] = 0;
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)(*(int *)(param_1 + 0x38) + uVar4 * 8));
    }
  }
  return;
}


