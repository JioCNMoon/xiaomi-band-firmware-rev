// FUN_0c2795ac @ 0xc2795ac  (thumb)

void FUN_0c2795ac(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  FUN_0c279000(*(undefined4 *)(param_1 + 4),param_1 + 0x38,0x17);
  uVar4 = *(uint *)(param_1 + 0x30);
  if ((int)(uVar4 << 0x1d) < 0) {
    iVar1 = *(int *)(param_1 + 4);
    *(uint *)(param_1 + 0x30) = uVar4 & 0xfffffffb;
    if (-1 < (int)(uVar4 << 0x1c)) goto LAB_0c2795d8;
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
  }
  iVar1 = *(int *)(param_1 + 4);
LAB_0c2795d8:
  uVar4 = *(uint *)(param_1 + 0x5c);
  iVar8 = *(int *)(iVar1 + 0x14);
  puVar6 = *(undefined4 **)(iVar8 + 0x11c);
  puStack_30 = (undefined4 *)uVar4;
  if (puVar6 == (undefined4 *)0x0) {
    puStack_34 = puVar6;
    puStack_2c = puVar6;
    if (uVar4 < *(uint *)(iVar1 + 0x3c)) {
      piVar2 = (int *)(*(int *)(iVar1 + 0x38) + uVar4 * 8);
      piVar5 = *(int **)(*(int *)(iVar1 + 0x38) + uVar4 * 8);
      puStack_38 = (undefined4 *)0x0;
      if (piVar2 != piVar5) {
        do {
          puStack_38 = (undefined4 *)((uint)puStack_38 | piVar5[2]);
          piVar5 = (int *)*piVar5;
        } while (piVar2 != piVar5);
        if (*(int *)(iVar1 + 0x24) < 0) {
          return;
        }
        FUN_0ca27048(*(int *)(iVar1 + 0x24),3,uVar4,&puStack_38);
        return;
      }
    }
    puStack_38 = puVar6;
    puStack_30 = puVar6;
    FUN_0ca27048(*(undefined4 *)(iVar1 + 0x24),2,uVar4,&puStack_38);
    return;
  }
  iVar7 = puVar6[2];
  if (0 < iVar7) {
    iVar3 = 0;
    iVar10 = uVar4 * 8;
    do {
      while( true ) {
        iVar9 = iVar3 * 0x10;
        if (*(uint *)(puVar6[1] + iVar3 * 0x10 + 8) != uVar4) break;
        *(undefined4 *)(puVar6[1] + iVar9) = 0;
        piVar2 = *(int **)(*(int *)(iVar1 + 0x38) + iVar10);
        if ((int *)(*(int *)(iVar1 + 0x38) + iVar10) != piVar2) {
          do {
            *(uint *)(puVar6[1] + iVar9) = *(uint *)(puVar6[1] + iVar9) | piVar2[2];
            piVar2 = (int *)*piVar2;
          } while (piVar2 != (int *)(*(int *)(iVar1 + 0x38) + iVar10));
        }
        puStack_38 = *(undefined4 **)(puVar6[1] + iVar9);
        if (puStack_38 != (undefined4 *)0x0) {
          if (*(int *)(iVar1 + 0x24) < 0) {
            return;
          }
          FUN_0ca27048(*(int *)(iVar1 + 0x24),3,uVar4,&puStack_38);
          return;
        }
        *(undefined4 *)(puVar6[1] + iVar9 + 8) = 0xffffffff;
        iVar7 = puVar6[2];
        iVar3 = iVar3 + 1;
        if (iVar7 <= iVar3) goto LAB_0c27a35c;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar7);
  }
LAB_0c27a35c:
  puStack_38 = (undefined4 *)0x0;
  puStack_34 = (undefined4 *)0x0;
  puStack_30 = (undefined4 *)0x0;
  puStack_2c = (undefined4 *)0x0;
  FUN_0c27a114(*(undefined4 *)(iVar1 + 0x24),iVar8 + 0x8c,*puVar6,2,uVar4,&puStack_38);
  if (uVar4 < *(uint *)(iVar1 + 0x3c)) {
    piVar2 = *(int **)(*(int *)(iVar1 + 0x38) + uVar4 * 8);
    if ((int *)(*(int *)(iVar1 + 0x38) + uVar4 * 8) != piVar2) {
      do {
        piVar2[3] = 0;
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)(*(int *)(iVar1 + 0x38) + uVar4 * 8));
    }
  }
  return;
}


