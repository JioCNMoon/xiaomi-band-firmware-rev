// FUN_0c86d908 @ 0xc86d908  (thumb)

int FUN_0c86d908(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = func_0x0c595dd8();
  if (iVar1 != 0) {
    iVar2 = func_0x0c596100(param_1,0,0x12);
    iVar3 = func_0x0c596100(param_1,0,0x13);
    iVar4 = func_0x0c596478(param_1);
    if (iVar4 != 0) {
      if (iVar1 == 1) {
        uVar6 = 0x1fffffff;
        iVar1 = 0;
        do {
          iVar9 = *(int *)(**(int **)(param_1 + 8) + iVar1 * 4);
          iVar3 = func_0x0c595eb8(iVar9,0x40001);
          if ((iVar3 == 0) && (iVar3 = func_0x0c596490(iVar9,0x1000), iVar3 != 0)) {
            iVar3 = *(int *)(iVar9 + 0x1c) + param_4;
            if ((param_2 <= iVar3) &&
               ((uVar7 = iVar3 - (*(int *)(param_1 + 0x1c) + iVar2), iVar3 <= param_3 &&
                ((int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) <
                 (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)))))) {
              uVar6 = uVar7;
            }
          }
          iVar1 = iVar1 + 1;
        } while (iVar4 != iVar1);
      }
      else {
        uVar6 = 0x1fffffff;
        if (iVar1 == 2) {
          iVar1 = 0;
          do {
            iVar9 = *(int *)(**(int **)(param_1 + 8) + iVar1 * 4);
            iVar2 = func_0x0c595eb8(iVar9,0x40001);
            if ((iVar2 == 0) && (iVar2 = func_0x0c596490(iVar9,0x1000), iVar2 != 0)) {
              iVar2 = *(int *)(iVar9 + 0x24) + param_4;
              if ((param_2 <= iVar2) &&
                 ((uVar7 = iVar2 - (*(int *)(param_1 + 0x24) - iVar3), iVar2 <= param_3 &&
                  ((int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) <
                   (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)))))) {
                uVar6 = uVar7;
              }
            }
            iVar1 = iVar1 + 1;
          } while (iVar4 != iVar1);
        }
        else {
          iVar9 = 0;
          do {
            iVar8 = *(int *)(**(int **)(param_1 + 8) + iVar9 * 4);
            iVar5 = func_0x0c595eb8(iVar8,0x40001);
            if (((iVar5 == 0) && (iVar5 = func_0x0c596490(iVar8,0x1000), iVar5 != 0)) &&
               (iVar1 == 3)) {
              iVar5 = *(int *)(iVar8 + 0x1c) +
                      ((*(int *)(iVar8 + 0x24) - *(int *)(iVar8 + 0x1c)) + 1) / 2 + param_4;
              if (((param_2 <= iVar5) &&
                  (uVar7 = iVar5 - (*(int *)(param_1 + 0x1c) + iVar2 +
                                   ((((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) -
                                    iVar2) - iVar3) / 2), iVar5 <= param_3)) &&
                 ((int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) <
                  (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)))) {
                uVar6 = uVar7;
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar4 != iVar9);
        }
      }
      if (uVar6 != 0x1fffffff) {
        return -uVar6;
      }
    }
  }
  return 0;
}


