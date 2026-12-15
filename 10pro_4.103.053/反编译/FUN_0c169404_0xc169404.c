// FUN_0c169404 @ 0xc169404  (thumb)

int FUN_0c169404(int param_1,int param_2,int param_3,int param_4,uint *param_5,uint *param_6)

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
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  
  iVar1 = FUN_0c141694();
  if (iVar1 != 0) {
    iVar2 = func_0x0c195d2c(param_1,0,0x12);
    iVar3 = func_0x0c195d2c(param_1,0,0x13);
    iVar4 = FUN_0c143fc0(param_1);
    if (iVar4 == 0) {
      if (param_5 != (uint *)0x0) {
        *param_5 = 0x1fffffff;
      }
      if (param_6 != (uint *)0x0) {
        *param_6 = 0x1fffffff;
      }
    }
    else {
      uVar6 = 0x1fffffff;
      iVar8 = 0;
      uStack_48 = uVar6;
      if (iVar1 == 1) {
        uStack_44 = 0x1fffffff;
        do {
          iVar3 = *(int *)(**(int **)(param_1 + 8) + iVar8 * 4);
          iVar1 = FUN_0c13d758(iVar3,0x40001);
          if ((iVar1 == 0) && (iVar1 = FUN_0c13d740(iVar3,0x1000), iVar1 != 0)) {
            iVar1 = *(int *)(iVar3 + 0x1c) + param_4;
            if ((param_2 <= iVar1) &&
               (uVar7 = iVar1 - (*(int *)(param_1 + 0x1c) + iVar2), iVar1 <= param_3)) {
              iVar1 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
              if (iVar1 < (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f))) {
                uVar6 = uVar7;
              }
              if ((int)uVar7 < 1) {
                if (iVar1 < (int)((uStack_44 ^ (int)uStack_44 >> 0x1f) - ((int)uStack_44 >> 0x1f)))
                {
                  uStack_44 = uVar7;
                }
                if (uVar7 != 0) goto LAB_0c1695c4;
              }
              if (iVar1 < (int)((uStack_48 ^ (int)uStack_48 >> 0x1f) - ((int)uStack_48 >> 0x1f))) {
                uStack_48 = uVar7;
              }
            }
          }
LAB_0c1695c4:
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
      else if (iVar1 == 2) {
        uStack_44 = 0x1fffffff;
        do {
          iVar2 = *(int *)(**(int **)(param_1 + 8) + iVar8 * 4);
          iVar1 = FUN_0c13d758(iVar2,0x40001);
          if ((iVar1 == 0) && (iVar1 = FUN_0c13d740(iVar2,0x1000), iVar1 != 0)) {
            iVar1 = *(int *)(iVar2 + 0x24) + param_4;
            if ((param_2 <= iVar1) &&
               (uVar7 = iVar1 - (*(int *)(param_1 + 0x24) - iVar3), iVar1 <= param_3)) {
              iVar1 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
              if (iVar1 < (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f))) {
                uVar6 = uVar7;
              }
              if ((int)uVar7 < 1) {
                if (iVar1 < (int)((uStack_44 ^ (int)uStack_44 >> 0x1f) - ((int)uStack_44 >> 0x1f)))
                {
                  uStack_44 = uVar7;
                }
                if (uVar7 != 0) goto LAB_0c16963e;
              }
              if (iVar1 < (int)((uStack_48 ^ (int)uStack_48 >> 0x1f) - ((int)uStack_48 >> 0x1f))) {
                uStack_48 = uVar7;
              }
            }
          }
LAB_0c16963e:
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
      else {
        iVar8 = 0;
        uStack_4c = 0x1fffffff;
        uStack_48 = 0x1fffffff;
        do {
          iVar9 = *(int *)(**(int **)(param_1 + 8) + iVar8 * 4);
          iVar5 = FUN_0c13d758(iVar9,0x40001);
          if (((iVar5 == 0) && (iVar5 = FUN_0c13d740(iVar9,0x1000), iVar5 != 0)) && (iVar1 == 3)) {
            iVar5 = *(int *)(iVar9 + 0x1c) +
                    ((*(int *)(iVar9 + 0x24) - *(int *)(iVar9 + 0x1c)) + 1) / 2 + param_4;
            if ((param_2 <= iVar5) &&
               (uVar7 = iVar5 - (*(int *)(param_1 + 0x1c) + iVar2 +
                                ((((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) -
                                 iVar2) - iVar3) / 2), iVar5 <= param_3)) {
              iVar5 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
              if (iVar5 < (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f))) {
                uVar6 = uVar7;
              }
              if ((int)uVar7 < 1) {
                if (iVar5 < (int)((uStack_4c ^ (int)uStack_4c >> 0x1f) - ((int)uStack_4c >> 0x1f)))
                {
                  uStack_4c = uVar7;
                }
                if (uVar7 != 0) goto LAB_0c169510;
              }
              if (iVar5 < (int)((uStack_48 ^ (int)uStack_48 >> 0x1f) - ((int)uStack_48 >> 0x1f))) {
                uStack_48 = uVar7;
              }
            }
          }
LAB_0c169510:
          iVar8 = iVar8 + 1;
          uStack_44 = uStack_4c;
        } while (iVar4 != iVar8);
      }
      if (param_5 != (uint *)0x0) {
        if (uStack_44 != 0x1fffffff) {
          uStack_44 = -uStack_44;
        }
        *param_5 = uStack_44;
      }
      if (param_6 != (uint *)0x0) {
        if (uStack_48 != 0x1fffffff) {
          uStack_48 = -uStack_48;
        }
        *param_6 = uStack_48;
      }
      if (uVar6 != 0x1fffffff) {
        return -uVar6;
      }
    }
  }
  return 0;
}


