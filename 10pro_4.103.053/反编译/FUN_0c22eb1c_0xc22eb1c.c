// FUN_0c22eb1c @ 0xc22eb1c  (thumb)

undefined4 FUN_0c22eb1c(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  ushort *puVar9;
  int iVar10;
  ulonglong uVar11;
  
  iVar7 = param_1[5];
  if (iVar7 != 0) {
    return 0xffffffff;
  }
  if (param_4 != -7) {
    uVar11 = FUN_0c21a550(*param_1);
    iVar10 = (int)(uVar11 >> 0x20);
    piVar1 = (int *)uVar11;
    if (iVar10 == 6) {
      (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,param_1[1]);
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[5] = -1;
      return 0xffffffff;
    }
    uVar2 = FUN_0c22ea78(param_1,piVar1,0,piVar1[1] & 0x7fffffff,iVar7);
    if (0xfffffff4ffffffff < uVar11) {
      iVar5 = *piVar1;
      iVar7 = *param_1;
      *piVar1 = iVar5 + -1;
      if (0 < iVar5 + -1) {
        return uVar2;
      }
      FUN_0c2149a4(*(undefined4 *)(iVar7 + 0x10),iVar7,piVar1,iVar10);
      return uVar2;
    }
    return uVar2;
  }
  uVar6 = *(uint *)(param_3 + 4) & 0x7fffffff;
  if (uVar6 == 0) {
    return 0;
  }
  if (-1 < *(char *)(param_3 + 7)) {
    iVar7 = param_1[2];
    if (param_1[3] < (int)(uVar6 + iVar7)) {
      iVar7 = FUN_0c22e6d4(param_1,uVar6 + iVar7,0);
      if (iVar7 != 0) {
        return 0xffffffff;
      }
      iVar7 = param_1[2];
    }
    if (param_1[4] == 0) {
      func_0x0c595e30(param_1[1] + iVar7 + 0x10,param_3 + 0x10,uVar6);
    }
    else {
      *(ushort *)(param_1[1] + (iVar7 + 8) * 2) = (ushort)*(byte *)(param_3 + 0x10);
      if (uVar6 != 1) {
        uVar4 = 1;
        do {
          iVar7 = uVar4 + param_3;
          iVar10 = uVar4 + param_1[2];
          uVar4 = uVar4 + 1;
          *(ushort *)(param_1[1] + (iVar10 + 8) * 2) = (ushort)*(byte *)(iVar7 + 0x10);
        } while (uVar6 != uVar4);
        param_1[2] = param_1[2] + uVar6;
        return 0;
      }
    }
    param_1[2] = param_1[2] + uVar6;
    return 0;
  }
  puVar8 = (undefined2 *)(param_3 + 0x10);
  if (uVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    puVar9 = (ushort *)(param_3 + 0xe);
    do {
      puVar9 = puVar9 + 1;
      uVar3 = uVar3 | *puVar9;
    } while (puVar8 + (uVar6 - 1) != puVar9);
  }
  iVar7 = param_1[2];
  if (param_1[3] < (int)(uVar6 + iVar7)) {
    iVar7 = FUN_0c22e6d4(param_1);
joined_r0x0c22e834:
    if (iVar7 != 0) {
      return 0xffffffff;
    }
    iVar7 = param_1[2];
    if (param_1[4] == 0) {
LAB_0c22e7fe:
      if (uVar6 != 0) {
        *(char *)(param_1[1] + iVar7 + 0x10) = (char)*puVar8;
        if (uVar6 != 1) {
          uVar4 = 1;
          do {
            puVar8 = puVar8 + 1;
            iVar7 = param_1[1] + uVar4;
            uVar4 = uVar4 + 1;
            *(char *)(iVar7 + param_1[2] + 0x10) = (char)*puVar8;
          } while (uVar6 != uVar4);
        }
        iVar7 = param_1[2];
      }
      goto LAB_0c22e852;
    }
  }
  else if (param_1[4] == 0) {
    if (0xff < uVar3) {
      iVar7 = FUN_0c22e4d0(param_1,param_1[3],uVar3,iVar7,uVar6);
      goto joined_r0x0c22e834;
    }
    goto LAB_0c22e7fe;
  }
  func_0x0c595e30(param_1[1] + (iVar7 + 8) * 2,puVar8,uVar6 * 2);
  iVar7 = param_1[2];
LAB_0c22e852:
  param_1[2] = uVar6 + iVar7;
  return 0;
}


