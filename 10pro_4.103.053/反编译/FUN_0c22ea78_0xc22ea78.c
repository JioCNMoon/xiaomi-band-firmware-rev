// FUN_0c22ea78 @ 0xc22ea78  (thumb)

undefined4 FUN_0c22ea78(int param_1,int param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  byte *pbVar8;
  ushort *puVar9;
  
  if (param_4 <= param_3) {
    return 0;
  }
  if (-1 < *(char *)(param_2 + 7)) {
    iVar6 = param_4 - param_3;
    pbVar8 = (byte *)(param_2 + 0x10 + param_3);
    iVar5 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0xc) < iVar6 + iVar5) {
      iVar5 = FUN_0c22e6d4(param_1,iVar6 + iVar5,0);
      if (iVar5 != 0) {
        return 0xffffffff;
      }
      iVar5 = *(int *)(param_1 + 8);
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      func_0x0c595e30(iVar5 + 0x10 + *(int *)(param_1 + 4),pbVar8,iVar6);
    }
    else {
      if (iVar6 < 1) goto LAB_0c22eafc;
      *(ushort *)(*(int *)(param_1 + 4) + (iVar5 + 8) * 2) =
           (ushort)*(byte *)(param_2 + 0x10 + param_3);
      if (iVar6 != 1) {
        pbVar2 = pbVar8;
        do {
          pbVar1 = pbVar2 + 1;
          *(ushort *)
           (*(int *)(param_1 + 4) + (int)(pbVar2 + (*(int *)(param_1 + 8) - (int)pbVar8) + 9) * 2) =
               (ushort)*pbVar1;
          pbVar2 = pbVar1;
        } while (pbVar1 != pbVar8 + iVar6 + -1);
      }
    }
    iVar5 = *(int *)(param_1 + 8);
LAB_0c22eafc:
    *(int *)(param_1 + 8) = iVar5 + iVar6;
    return 0;
  }
  iVar5 = param_4 - param_3;
  puVar7 = (undefined2 *)(param_2 + 0x10 + param_3 * 2);
  if (iVar5 < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    puVar9 = puVar7 + -1;
    do {
      puVar9 = puVar9 + 1;
      uVar3 = uVar3 | *puVar9;
    } while (puVar7 + iVar5 + -1 != puVar9);
  }
  iVar6 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) < iVar5 + iVar6) {
    iVar6 = FUN_0c22e6d4(param_1);
joined_r0x0c22e834:
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    iVar6 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_0c22e7fe:
      if (0 < iVar5) {
        *(char *)(*(int *)(param_1 + 4) + iVar6 + 0x10) =
             (char)*(undefined2 *)(param_2 + 0x10 + param_3 * 2);
        if (iVar5 != 1) {
          iVar6 = 1;
          do {
            puVar7 = puVar7 + 1;
            iVar4 = *(int *)(param_1 + 4) + iVar6;
            iVar6 = iVar6 + 1;
            *(char *)(iVar4 + *(int *)(param_1 + 8) + 0x10) = (char)*puVar7;
          } while (iVar5 != iVar6);
        }
        iVar6 = *(int *)(param_1 + 8);
      }
      goto LAB_0c22e852;
    }
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    if (0xff < uVar3) {
      iVar6 = FUN_0c22e4d0(param_1,*(int *)(param_1 + 0xc),uVar3,iVar6,param_4);
      goto joined_r0x0c22e834;
    }
    goto LAB_0c22e7fe;
  }
  func_0x0c595e30(*(int *)(param_1 + 4) + (iVar6 + 8) * 2,puVar7,iVar5 * 2);
  iVar6 = *(int *)(param_1 + 8);
LAB_0c22e852:
  *(int *)(param_1 + 8) = iVar5 + iVar6;
  return 0;
}


