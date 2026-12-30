// FUN_0c14d7a0 @ 0xc14d7a0  (thumb)

undefined4 FUN_0c14d7a0(int param_1,uint *param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  code *pcVar10;
  undefined8 uVar11;
  
  while( true ) {
    iVar5 = *(int *)(param_3 + 0x18);
    uVar1 = *(uint *)(iVar5 + (param_4 & *(uint *)(iVar5 + 0x20)) * -4 + -4);
    while( true ) {
      if (uVar1 == 0) {
        if (-1 < (int)((uint)*(byte *)(param_3 + 5) << 0x1d)) {
          return 0;
        }
        iVar5 = (uint)*(byte *)(param_3 + 5) << 0x1c;
        if (-1 < iVar5) {
          puVar9 = *(undefined4 **)
                    ((uint)*(ushort *)(param_3 + 6) * 0x18 +
                     *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 0x14);
          if (puVar9 == (undefined4 *)0x0) {
            return 0;
          }
          pcVar10 = (code *)*puVar9;
          if (pcVar10 != (code *)0x0) {
            uVar3 = (*pcVar10)(param_1,param_2,param_3,0xffffffff,param_4);
            return uVar3;
          }
          return 0;
        }
        if (-1 < (int)param_4) {
          return 0;
        }
        if ((param_4 & 0x7fffffff) < *(uint *)(param_3 + 0x30)) {
          if (param_2 == (uint *)0x0) {
            return 1;
          }
          *param_2 = 7;
          param_2[4] = 0;
          param_2[5] = 3;
          param_2[6] = 0;
          param_2[7] = 3;
          uVar11 = FUN_0c154fe0(param_1,iVar5,param_3,0xffffffff,param_4 & 0x7fffffff);
          *(undefined8 *)(param_2 + 2) = uVar11;
          return 1;
        }
        return 0;
      }
      iVar2 = uVar1 + 0x1fffffff;
      iVar4 = iVar5 + 0x38 + iVar2 * 8;
      if (param_4 == *(uint *)(iVar4 + 4)) break;
      uVar1 = *(uint *)(iVar5 + 0x38 + iVar2 * 8) & 0x3ffffff;
    }
    piVar8 = (int *)(*(int *)(param_3 + 0x1c) + iVar2 * 8);
    uVar1 = (uint)(*(byte *)(iVar4 + 3) >> 2);
    if (param_2 == (uint *)0x0) break;
    param_2[4] = 0;
    param_2[5] = 3;
    param_2[6] = 0;
    param_2[7] = 3;
    param_2[2] = 0;
    param_2[3] = 3;
    uVar1 = uVar1 & 7;
    *param_2 = uVar1;
    uVar6 = ((uint)*(byte *)(iVar4 + 3) << 0x18) >> 0x1a & 0x30;
    if (uVar6 == 0) {
      piVar7 = (int *)*piVar8;
      uVar1 = piVar8[1];
      if (0xfffffff4 < uVar1) {
        *piVar7 = *piVar7 + 1;
      }
      param_2[2] = (uint)piVar7;
      param_2[3] = uVar1;
      return 1;
    }
    if (uVar6 == 0x10) {
      *param_2 = uVar1 | 0x10;
      piVar7 = (int *)*piVar8;
      if (piVar7 != (int *)0x0) {
        *piVar7 = *piVar7 + 1;
        param_2[4] = (uint)piVar7;
        param_2[5] = 0xffffffff;
      }
      piVar8 = (int *)piVar8[1];
      if (piVar8 == (int *)0x0) {
        return 1;
      }
      *piVar8 = *piVar8 + 1;
      param_2[6] = (uint)piVar8;
      param_2[7] = 0xffffffff;
      return 1;
    }
    if (uVar6 == 0x20) {
      piVar7 = (int *)**(undefined4 **)(*piVar8 + 0x18);
      uVar1 = (*(undefined4 **)(*piVar8 + 0x18))[1];
      if (uVar1 != 4) {
        if (0xfffffff4 < uVar1) {
          *piVar7 = *piVar7 + 1;
        }
        param_2[2] = (uint)piVar7;
        param_2[3] = uVar1;
        return 1;
      }
      param_4 = *(uint *)(iVar4 + 4);
      goto LAB_0c14d8c0;
    }
    if (uVar6 != 0x30) {
      return 1;
    }
    iVar5 = FUN_0c14c340(param_1,param_3,param_4,piVar8,iVar4);
    if (iVar5 != 0) {
      return 0xffffffff;
    }
  }
  if ((uVar1 & 0x30) != 0x20) {
    return 1;
  }
  if (*(int *)(*(int *)(*piVar8 + 0x18) + 4) != 4) {
    return 1;
  }
LAB_0c14d8c0:
  FUN_0c14d748(param_1,param_4);
  return 0xffffffff;
}


