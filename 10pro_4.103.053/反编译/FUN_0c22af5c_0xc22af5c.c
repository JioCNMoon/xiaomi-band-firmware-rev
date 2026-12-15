// FUN_0c22af5c @ 0xc22af5c  (thumb)

int FUN_0c22af5c(int param_1,undefined4 param_2,int *param_3,int param_4,uint param_5)

{
  int *piVar1;
  uint uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  if (param_4 == -1) {
    do {
      uVar2 = (uint)*(byte *)((int)param_3 + 5);
      if ((((int)(uVar2 << 0x1d) < 0) &&
          (iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                            (uint)*(ushort *)((int)param_3 + 6) * 0x18 + 0x14), iVar6 != 0)) &&
         (*(int *)(iVar6 + 0x10) != 0)) {
        *param_3 = *param_3 + 1;
        uVar11 = (**(code **)(iVar6 + 0x10))
                           (param_1,*(code **)(iVar6 + 0x10),param_3,0xffffffff,param_5);
        iVar6 = *param_3;
        *param_3 = iVar6 + -1;
        if (0 < iVar6 + -1) {
          return (int)uVar11;
        }
LAB_0c22b052:
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar11 >> 0x20),param_3,
                     0xffffffff);
        return (int)uVar11;
      }
      iVar6 = *param_3;
      iVar7 = param_3[4];
      *param_3 = iVar6 + 1;
      uVar3 = *(uint *)(iVar7 + ((*(uint *)(iVar7 + 0x18) & param_5) + 1) * -4);
      while (uVar3 != 0) {
        iVar8 = uVar3 + 0x1fffffff;
        iVar9 = iVar7 + 0x30 + iVar8 * 8;
        if (param_5 == *(uint *)(iVar9 + 4)) {
          if (((((uint)*(byte *)(iVar9 + 3) << 0x18) >> 0x1a & 0x30) != 0x20) ||
             (*(int *)(*(int *)(*(int *)(param_3[5] + iVar8 * 8) + 0x10) + 4) != 4)) {
            *param_3 = iVar6;
            goto LAB_0c22afe0;
          }
          FUN_0c22af2c(param_1,param_5);
          uVar11 = CONCAT44(extraout_r1,0xffffffff);
          iVar6 = *param_3;
          *param_3 = iVar6 + -1;
          if (0 < iVar6 + -1) {
            return -1;
          }
          goto LAB_0c22b052;
        }
        uVar3 = *(uint *)(iVar7 + 0x30 + iVar8 * 8) & 0x3ffffff;
      }
      if ((int)(uVar2 << 0x1d) < 0) {
        uVar2 = uVar2 & 8;
        if ((*(byte *)((int)param_3 + 5) & 8) != 0) {
          if (-1 < (int)param_5) goto LAB_0c22b00e;
          *param_3 = iVar6;
          if ((param_5 & 0x7fffffff) < (uint)param_3[10]) {
LAB_0c22afe0:
            if (iVar6 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar2,param_3,0xffffffff);
            }
            return 1;
          }
          goto LAB_0c22b010;
        }
        puVar4 = *(undefined4 **)
                  (*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                   (uint)*(ushort *)((int)param_3 + 6) * 0x18 + 0x14);
        if ((puVar4 == (undefined4 *)0x0) || (pcVar5 = (code *)*puVar4, pcVar5 == (code *)0x0))
        goto LAB_0c22b00e;
        iVar6 = (*pcVar5)(param_1,uVar2,param_3,0xffffffff,param_5);
        iVar7 = *param_3;
        *param_3 = iVar7 + -1;
        if (iVar7 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,param_3,0xffffffff);
        }
        if (iVar6 != 0) {
          return iVar6;
        }
      }
      else {
LAB_0c22b00e:
        *param_3 = iVar6;
LAB_0c22b010:
        if (iVar6 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar2,param_3,0xffffffff);
        }
      }
      if ((ushort)(*(short *)((int)param_3 + 6) - 0x15U) < 9) {
        uVar10 = FUN_0c2219d4(param_1,param_5);
        iVar6 = (int)(uVar10 >> 0x20);
        piVar1 = (int *)uVar10;
        if (iVar6 != 3) {
          if (iVar6 == 6) {
            return -1;
          }
          if (uVar10 < 0xfffffff500000000) {
            return 0;
          }
          iVar7 = *piVar1;
          *piVar1 = iVar7 + -1;
          if (0 < iVar7 + -1) {
            return 0;
          }
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar1,iVar6);
          return 0;
        }
      }
      param_3 = *(int **)(param_3[4] + 0x2c);
    } while (param_3 != (int *)0x0);
  }
  return 0;
}


