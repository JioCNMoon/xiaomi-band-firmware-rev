// FUN_0c237924 @ 0xc237924  (thumb)

uint FUN_0c237924(int param_1,uint *param_2,int param_3,int param_4,uint param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  code *pcVar8;
  byte bVar9;
  int iVar10;
  undefined8 uVar11;
  
  if (param_4 != -1) {
    FUN_0c22687c(param_1,0x2cbe2f54);
    return 0xffffffff;
  }
  while( true ) {
    iVar2 = *(int *)(param_3 + 0x10);
    uVar3 = *(uint *)(iVar2 + ((*(uint *)(iVar2 + 0x18) & param_5) + 1) * -4);
    while( true ) {
      if (uVar3 == 0) {
        bVar9 = *(byte *)(param_3 + 5);
        if ((bVar9 & 4) == 0) {
          return bVar9 & 4;
        }
        if ((int)((uint)bVar9 << 0x1c) < 0) {
          if (((int)param_5 < 0) && ((param_5 & 0x7fffffff) < *(uint *)(param_3 + 0x28))) {
            if (param_2 == (uint *)0x0) {
              return 1;
            }
            param_2[4] = 0;
            param_2[5] = 3;
            param_2[6] = 0;
            param_2[7] = 3;
            *param_2 = 7;
            uVar11 = FUN_0c224460(param_1,7,param_3,0xffffffff,param_5 & 0x7fffffff);
            *(undefined8 *)(param_2 + 2) = uVar11;
            return 1;
          }
          return 0;
        }
        puVar1 = *(undefined4 **)
                  (*(int *)(*(int *)(param_1 + 0x10) + 0x44) + (uint)*(ushort *)(param_3 + 6) * 0x18
                  + 0x14);
        if (puVar1 == (undefined4 *)0x0) {
          return 0;
        }
        pcVar8 = (code *)*puVar1;
        if (pcVar8 == (code *)0x0) {
          return 0;
        }
        uVar3 = (*pcVar8)(param_1,param_2,param_3,0xffffffff,param_5);
        return uVar3;
      }
      iVar4 = uVar3 + 0x1fffffff;
      iVar10 = iVar2 + 0x30 + iVar4 * 8;
      if (param_5 == *(uint *)(iVar10 + 4)) break;
      uVar3 = *(uint *)(iVar2 + 0x30 + iVar4 * 8) & 0x3ffffff;
    }
    iVar2 = *(int *)(param_3 + 0x14);
    iVar7 = iVar4 * 8 + iVar2;
    uVar3 = (uint)(*(byte *)(iVar10 + 3) >> 2);
    if (param_2 == (uint *)0x0) {
      if ((uVar3 & 0x30) != 0x20) {
        return 1;
      }
      if (*(int *)(*(int *)(*(int *)(iVar2 + iVar4 * 8) + 0x10) + 4) == 4) {
        FUN_0c22af2c(param_1,param_5);
        return 0xffffffff;
      }
      return 1;
    }
    param_2[4] = 0;
    param_2[5] = 3;
    param_2[6] = 0;
    param_2[7] = 3;
    param_2[2] = 0;
    param_2[3] = 3;
    uVar3 = uVar3 & 7;
    *param_2 = uVar3;
    if (*(byte *)(iVar10 + 3) < 0x40) break;
    bVar9 = *(byte *)(iVar10 + 3) >> 2 & 0x30;
    if (bVar9 == 0x10) {
      *param_2 = uVar3 | 0x10;
      piVar5 = *(int **)(iVar2 + iVar4 * 8);
      if (piVar5 != (int *)0x0) {
        *piVar5 = *piVar5 + 1;
        param_2[4] = (uint)piVar5;
        param_2[5] = 0xffffffff;
      }
      piVar5 = *(int **)(iVar7 + 4);
      if (piVar5 == (int *)0x0) {
        return 1;
      }
      *piVar5 = *piVar5 + 1;
      param_2[6] = (uint)piVar5;
      param_2[7] = 0xffffffff;
      return 1;
    }
    if (bVar9 == 0x20) {
      puVar6 = *(uint **)(*(int *)(iVar2 + iVar4 * 8) + 0x10);
      piVar5 = (int *)*puVar6;
      uVar3 = puVar6[1];
      if (uVar3 == 4) {
        FUN_0c22af2c(param_1,*(undefined4 *)(iVar10 + 4));
        return 0xffffffff;
      }
      goto LAB_0c236f60;
    }
    if (bVar9 != 0x30) {
      return 1;
    }
    iVar2 = FUN_0c236e00(param_1,param_3,param_5,iVar7,iVar10);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
  }
  uVar3 = *(uint *)(iVar7 + 4);
  piVar5 = *(int **)(iVar2 + iVar4 * 8);
LAB_0c236f60:
  if (0xfffffff4 < uVar3) {
    *piVar5 = *piVar5 + 1;
  }
  param_2[2] = (uint)piVar5;
  param_2[3] = uVar3;
  return 1;
}


