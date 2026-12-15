// FUN_0c0f98a8 @ 0xc0f98a8  (thumb)

int FUN_0c0f98a8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  int iVar8;
  int iVar9;
  int unaff_r9;
  undefined4 unaff_r10;
  
  if (param_4 != 0) {
    return param_1;
  }
  *(int *)(unaff_r5 + 0x10) = param_1;
  *(undefined4 *)(unaff_r5 + 0x24) = param_3;
  iVar1 = FUN_0c143fc0();
  if (iVar1 == 0) {
    if (*(undefined4 **)(unaff_r5 + 0x50) == (undefined4 *)0x0) {
      puVar5 = *(undefined4 **)(unaff_r5 + 0x54);
    }
    else {
      **(undefined4 **)(unaff_r5 + 0x50) = 0x1fffffff;
      puVar5 = *(undefined4 **)(unaff_r5 + 0x54);
    }
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    *puVar5 = 0x1fffffff;
    return 0;
  }
  uVar3 = 0x1fffffff;
  iVar8 = 0;
  uVar4 = uVar3;
  if (unaff_r9 == 1) {
    *(undefined4 *)(unaff_r5 + 0xc) = 0x1fffffff;
    *(undefined4 *)(unaff_r5 + 0x10) = unaff_r10;
    do {
      iVar9 = *(int *)(**(int **)(unaff_r4 + 8) + iVar8 * 4);
      iVar2 = FUN_0c13d758(iVar9,0x40001);
      if ((iVar2 == 0) && (iVar2 = FUN_0c13d740(iVar9,0x1000), iVar2 != 0)) {
        iVar2 = *(int *)(iVar9 + 0x1c) + *(int *)(unaff_r5 + 0x10);
        if ((*(int *)(unaff_r5 + 0x1c) <= iVar2) &&
           (uVar6 = iVar2 - (*(int *)(unaff_r4 + 0x1c) + *(int *)(unaff_r5 + 0x14)),
           iVar2 <= *(int *)(unaff_r5 + 0x18))) {
          iVar2 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
          if (iVar2 < (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {
            uVar3 = uVar6;
          }
          if ((int)uVar6 < 1) {
            uVar7 = *(uint *)(unaff_r5 + 0xc);
            if (iVar2 < (int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f))) {
              uVar7 = uVar6;
            }
            *(uint *)(unaff_r5 + 0xc) = uVar7;
            if (uVar6 != 0) goto LAB_0c1695c4;
          }
          if (iVar2 < (int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f))) {
            uVar4 = uVar6;
          }
        }
      }
LAB_0c1695c4:
      iVar8 = iVar8 + 1;
    } while (iVar1 != iVar8);
  }
  else {
    if (unaff_r9 != 2) {
      *(undefined4 *)(unaff_r5 + 0xc) = unaff_r10;
      iVar8 = 0;
      *(undefined4 *)(unaff_r5 + 4) = 0x1fffffff;
      *(undefined4 *)(unaff_r5 + 8) = 0x1fffffff;
      do {
        iVar9 = *(int *)(**(int **)(unaff_r4 + 8) + iVar8 * 4);
        iVar2 = FUN_0c13d758(iVar9,0x40001);
        if (((iVar2 == 0) && (iVar2 = FUN_0c13d740(iVar9,0x1000), iVar2 != 0)) && (unaff_r9 == 3)) {
          iVar2 = *(int *)(iVar9 + 0x1c) +
                  ((*(int *)(iVar9 + 0x24) - *(int *)(iVar9 + 0x1c)) + 1) / 2 +
                  *(int *)(unaff_r5 + 0xc);
          if ((*(int *)(unaff_r5 + 0x1c) <= iVar2) &&
             (uVar4 = iVar2 - (*(int *)(unaff_r4 + 0x1c) + *(int *)(unaff_r5 + 0x14) +
                              ((((*(int *)(unaff_r4 + 0x24) - *(int *)(unaff_r4 + 0x1c)) + 1) -
                               *(int *)(unaff_r5 + 0x14)) - *(int *)(unaff_r5 + 0x10)) / 2),
             iVar2 <= *(int *)(unaff_r5 + 0x18))) {
            iVar2 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
            if (iVar2 < (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {
              uVar3 = uVar4;
            }
            if ((int)uVar4 < 1) {
              uVar6 = *(uint *)(unaff_r5 + 4);
              if (iVar2 < (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f))) {
                uVar6 = uVar4;
              }
              *(uint *)(unaff_r5 + 4) = uVar6;
              if (uVar4 != 0) goto LAB_0c169510;
            }
            uVar6 = *(uint *)(unaff_r5 + 8);
            if (iVar2 < (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f))) {
              uVar6 = uVar4;
            }
            *(uint *)(unaff_r5 + 8) = uVar6;
          }
        }
LAB_0c169510:
        iVar8 = iVar8 + 1;
      } while (iVar1 != iVar8);
      iVar1 = *(int *)(unaff_r5 + 4);
      uVar4 = *(uint *)(unaff_r5 + 8);
      goto LAB_0c16951e;
    }
    *(undefined4 *)(unaff_r5 + 0x14) = unaff_r10;
    *(undefined4 *)(unaff_r5 + 0xc) = 0x1fffffff;
    do {
      iVar9 = *(int *)(**(int **)(unaff_r4 + 8) + iVar8 * 4);
      iVar2 = FUN_0c13d758(iVar9,0x40001);
      if ((iVar2 == 0) && (iVar2 = FUN_0c13d740(iVar9,0x1000), iVar2 != 0)) {
        iVar2 = *(int *)(iVar9 + 0x24) + *(int *)(unaff_r5 + 0x14);
        if ((*(int *)(unaff_r5 + 0x1c) <= iVar2) &&
           (uVar6 = iVar2 - (*(int *)(unaff_r4 + 0x24) - *(int *)(unaff_r5 + 0x10)),
           iVar2 <= *(int *)(unaff_r5 + 0x18))) {
          iVar2 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
          if (iVar2 < (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {
            uVar3 = uVar6;
          }
          if ((int)uVar6 < 1) {
            uVar7 = *(uint *)(unaff_r5 + 0xc);
            if (iVar2 < (int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f))) {
              uVar7 = uVar6;
            }
            *(uint *)(unaff_r5 + 0xc) = uVar7;
            if (uVar6 != 0) goto LAB_0c16963e;
          }
          if (iVar2 < (int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f))) {
            uVar4 = uVar6;
          }
        }
      }
LAB_0c16963e:
      iVar8 = iVar8 + 1;
    } while (iVar1 != iVar8);
  }
  iVar1 = *(int *)(unaff_r5 + 0xc);
LAB_0c16951e:
  if (*(int *)(unaff_r5 + 0x50) != 0) {
    if (iVar1 != 0x1fffffff) {
      iVar1 = -iVar1;
    }
    **(int **)(unaff_r5 + 0x50) = iVar1;
  }
  if (*(int *)(unaff_r5 + 0x54) != 0) {
    if (uVar4 != 0x1fffffff) {
      uVar4 = -uVar4;
    }
    **(uint **)(unaff_r5 + 0x54) = uVar4;
  }
  if (uVar3 == 0x1fffffff) {
    return 0;
  }
  return -uVar3;
}


