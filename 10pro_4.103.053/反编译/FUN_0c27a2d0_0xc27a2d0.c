// FUN_0c27a2d0 @ 0xc27a2d0  (thumb)

void FUN_0c27a2d0(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  iVar6 = *(int *)(param_1 + 0x14);
  puVar4 = *(undefined4 **)(iVar6 + 0x11c);
  puStack_30 = (undefined4 *)param_2;
  if (puVar4 == (undefined4 *)0x0) {
    puStack_34 = puVar4;
    puStack_2c = puVar4;
    if (param_2 < *(uint *)(param_1 + 0x3c)) {
      piVar1 = (int *)(*(int *)(param_1 + 0x38) + param_2 * 8);
      piVar3 = *(int **)(*(int *)(param_1 + 0x38) + param_2 * 8);
      puStack_38 = (undefined4 *)0x0;
      if (piVar1 != piVar3) {
        do {
          puStack_38 = (undefined4 *)((uint)puStack_38 | piVar3[2]);
          piVar3 = (int *)*piVar3;
        } while (piVar1 != piVar3);
        if (*(int *)(param_1 + 0x24) < 0) {
          return;
        }
        FUN_0ca27048(*(int *)(param_1 + 0x24),3,param_2,&puStack_38);
        return;
      }
    }
    puStack_38 = puVar4;
    puStack_30 = puVar4;
    FUN_0ca27048(*(undefined4 *)(param_1 + 0x24),2,param_2,&puStack_38);
    return;
  }
  iVar5 = puVar4[2];
  if (0 < iVar5) {
    iVar2 = 0;
    iVar8 = param_2 * 8;
    do {
      while( true ) {
        iVar7 = iVar2 * 0x10;
        if (*(uint *)(puVar4[1] + iVar2 * 0x10 + 8) != param_2) break;
        *(undefined4 *)(puVar4[1] + iVar7) = 0;
        piVar1 = *(int **)(*(int *)(param_1 + 0x38) + iVar8);
        if ((int *)(*(int *)(param_1 + 0x38) + iVar8) != piVar1) {
          do {
            *(uint *)(puVar4[1] + iVar7) = *(uint *)(puVar4[1] + iVar7) | piVar1[2];
            piVar1 = (int *)*piVar1;
          } while (piVar1 != (int *)(*(int *)(param_1 + 0x38) + iVar8));
        }
        puStack_38 = *(undefined4 **)(puVar4[1] + iVar7);
        if (puStack_38 != (undefined4 *)0x0) {
          if (*(int *)(param_1 + 0x24) < 0) {
            return;
          }
          FUN_0ca27048(*(int *)(param_1 + 0x24),3,param_2,&puStack_38);
          return;
        }
        *(undefined4 *)(puVar4[1] + iVar7 + 8) = 0xffffffff;
        iVar5 = puVar4[2];
        iVar2 = iVar2 + 1;
        if (iVar5 <= iVar2) goto LAB_0c27a35c;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar5);
  }
LAB_0c27a35c:
  puStack_38 = (undefined4 *)0x0;
  puStack_34 = (undefined4 *)0x0;
  puStack_30 = (undefined4 *)0x0;
  puStack_2c = (undefined4 *)0x0;
  FUN_0c27a114(*(undefined4 *)(param_1 + 0x24),iVar6 + 0x8c,*puVar4,2,param_2,&puStack_38);
  if (param_2 < *(uint *)(param_1 + 0x3c)) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x38) + param_2 * 8);
    if ((int *)(*(int *)(param_1 + 0x38) + param_2 * 8) != piVar1) {
      do {
        piVar1[3] = 0;
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)(*(int *)(param_1 + 0x38) + param_2 * 8));
    }
  }
  return;
}


