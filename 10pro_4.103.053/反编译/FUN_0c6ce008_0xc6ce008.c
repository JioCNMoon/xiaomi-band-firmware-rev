// FUN_0c6ce008 @ 0xc6ce008  (thumb)

/* WARNING: Possible PIC construction at 0x0c6ce1ba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6ce25e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6ce262) */

void FUN_0c6ce008(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uStack_a8;
  int aiStack_a0 [5];
  undefined4 uStack_8c;
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  uVar9 = param_2 & 0xffff;
  if (uVar9 == 2) {
    if (*(short *)(param_1 + 0x8c0) == 2) {
      uStack_a8 = 0;
    }
    else {
      uStack_a8 = 0xffffffb7;
    }
  }
  else if ((uVar9 == 1) && (*(short *)(param_1 + 0x8c0) != 1)) {
    if (*(short *)(param_1 + 0x8c0) == 2) {
      uStack_a8 = 100;
    }
    else if ((param_2 & 0xfffeffff) == 0) {
      uStack_a8 = 0x49;
    }
    else {
      uStack_a8 = 100;
    }
  }
  else {
    uStack_a8 = 0;
  }
  iVar1 = func_0x0c596478(param_1);
  piVar2 = (int *)func_0x0c597730(iVar1 * 0x14);
  piVar3 = (int *)func_0x0c597730(iVar1 * 0x14);
  if (piVar2 == (int *)0x0) {
    if (piVar3 == (int *)0x0) {
      return;
    }
    func_0x0c596b38(piVar3);
    return;
  }
  if (piVar3 != (int *)0x0) {
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0x8c0) = param_2;
      FUN_0c6cd58c(param_1);
      FUN_0c6cd804(param_1,uStack_a8,0);
      func_0x0c595d30(aiStack_a0);
      uStack_6c = 200;
      uStack_78 = 0;
      uStack_80 = 0x1c05e5c1;
      uStack_74 = 0xcf000000;
      uStack_70 = 0x42c80000;
      uStack_8c = 0xc6cd6a5;
      aiStack_a0[1] = 0xc6cd6cd;
    }
    else {
      iVar8 = 0;
      piVar5 = piVar2;
      do {
        iVar4 = func_0x0c597210(param_1,iVar8);
        *piVar5 = iVar4;
        iVar8 = iVar8 + 1;
        piVar5[1] = **(int **)(iVar4 + 0x18);
        piVar5[2] = *(int *)(*(int *)(iVar4 + 0x18) + 4);
        piVar5[3] = *(int *)(*(int *)(iVar4 + 0x18) + 8);
        piVar5[4] = *(int *)(*(int *)(iVar4 + 0x18) + 0xc);
        piVar5 = piVar5 + 5;
      } while (iVar8 != iVar1);
      *(uint *)(param_1 + 0x8c0) = param_2;
      FUN_0c6cd58c(param_1);
      FUN_0c6cd804(param_1,uStack_a8,0);
      iVar8 = 0;
      piVar5 = piVar3;
      do {
        iVar4 = func_0x0c597210(param_1,iVar8);
        *piVar5 = iVar4;
        iVar8 = iVar8 + 1;
        piVar5[1] = **(int **)(iVar4 + 0x18);
        piVar5[2] = *(int *)(*(int *)(iVar4 + 0x18) + 4);
        piVar5[3] = *(int *)(*(int *)(iVar4 + 0x18) + 8);
        piVar5[4] = *(int *)(*(int *)(iVar4 + 0x18) + 0xc);
        piVar5 = piVar5 + 5;
      } while (iVar8 != iVar1);
      if ((uVar9 == 2) && (0xffff < param_2)) {
        iVar8 = 0;
        do {
          uVar6 = func_0x0c597210(param_1,iVar8);
          iVar4 = func_0x0c597210(uVar6,0);
          if ((iVar4 != 0) && (iVar7 = func_0x0c596168(iVar4,0x2cdc4700), iVar7 != 0)) {
            func_0x0c596790(iVar4,0xff,0);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 != iVar1);
      }
      func_0x0c595d30(aiStack_a0);
      uStack_78 = 0;
      uStack_6c = 200;
      uStack_80 = 0x1c05e5c1;
      uStack_70 = 0x42c80000;
      uStack_8c = 0xc6cd6a5;
      iVar8 = 0;
      aiStack_a0[1] = 0xc6cd6cd;
      uStack_74 = 0xcf000000;
      do {
        while (iVar4 = func_0x0c597138(piVar2[iVar8]), iVar4 != 0) {
          piVar5 = (int *)func_0x0c597730(0x20);
          if (piVar5 == (int *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c);
            goto SUB_0c596b38;
          }
          iVar4 = (piVar2 + iVar8 + 1)[1];
          *piVar5 = piVar2[iVar8 + 1];
          piVar5[1] = iVar4;
          iVar4 = piVar3[2];
          piVar5[2] = piVar3[1];
          piVar5[3] = iVar4;
          iVar4 = (piVar2 + iVar8 + 3)[1];
          piVar5[4] = piVar2[iVar8 + 3];
          piVar5[5] = iVar4;
          iVar4 = piVar3[4];
          piVar5[6] = piVar3[3];
          piVar5[7] = iVar4;
          aiStack_a0[0] = piVar2[iVar8];
          iVar8 = iVar8 + 5;
          piStack_84 = piVar5;
          func_0x0c597680(aiStack_a0);
          piVar3 = piVar3 + 5;
          if (iVar8 == iVar1 * 5) goto SUB_0c596b38;
        }
        iVar8 = iVar8 + 5;
        piVar3 = piVar3 + 5;
      } while (iVar8 != iVar1 * 5);
    }
  }
SUB_0c596b38:
  (*(code *)0x1c066089)(piVar2);
  return;
}


