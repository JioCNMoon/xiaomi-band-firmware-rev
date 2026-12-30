// FUN_0c0dd5a2 @ 0xc0dd5a2  (thumb)

undefined4 FUN_0c0dd5a2(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piStack_30;
  
  iVar6 = param_1[0x6f];
  if (param_1[0x45] != 0) {
    if (*(int *)(iVar6 + 0x38) == 0) {
      FUN_0c0dd4fa();
    }
    *(int *)(iVar6 + 0x38) = *(int *)(iVar6 + 0x38) + -1;
  }
  if (*(int *)(iVar6 + 0x14) != -1) {
    piStack_30 = param_1 + 0x59;
    for (iVar8 = 0; iVar8 < param_1[0x59]; iVar8 = iVar8 + 1) {
      puVar4 = *(undefined2 **)(param_2 + iVar8 * 4);
      piStack_30 = piStack_30 + 1;
      iVar9 = iVar6 + *piStack_30 * 4;
      iVar3 = *(int *)(param_1[*piStack_30 + 0x53] + 0x14);
      iVar5 = *(int *)(iVar6 + iVar3 * 4 + 0x3c) + *(int *)(iVar9 + 0x28);
      iVar1 = FUN_0c0da5a4(param_1,iVar5);
      if (iVar1 == 0) {
        *(undefined4 *)(iVar9 + 0x28) = 0;
      }
      else {
        iVar1 = FUN_0c0da5a4(param_1,iVar5 + 1);
        uVar2 = FUN_0c0da5a4(param_1);
        if (uVar2 != 0) {
          while (iVar5 = FUN_0c0da5a4(param_1), iVar5 != 0) {
            uVar2 = uVar2 * 2;
            if (uVar2 == 0x8000) {
              *(undefined4 *)(*param_1 + 0x14) = 0x7e;
              (**(code **)(*param_1 + 4))(param_1,0xffffffff);
              *(undefined4 *)(iVar6 + 0x14) = 0xffffffff;
              return 1;
            }
          }
        }
        if ((int)uVar2 < (1 << *(sbyte *)((int)param_1 + iVar3 + 0xe4)) >> 1) {
          iVar3 = 0;
        }
        else {
          if ((1 << *(sbyte *)((int)param_1 + iVar3 + 0xf4)) >> 1 < (int)uVar2) {
            iVar3 = iVar1 + 3;
          }
          else {
            iVar3 = iVar1 + 1;
          }
          iVar3 = iVar3 << 2;
        }
        *(int *)(iVar9 + 0x28) = iVar3;
        uVar7 = uVar2;
        while (uVar2 = (int)uVar2 >> 1, uVar2 != 0) {
          iVar3 = FUN_0c0da5a4(param_1);
          if (iVar3 != 0) {
            uVar7 = uVar7 | uVar2;
          }
        }
        if (iVar1 == 0) {
          uVar7 = uVar7 + 1;
        }
        else {
          uVar7 = ~uVar7;
        }
        *(uint *)(iVar9 + 0x18) = uVar7 + *(int *)(iVar9 + 0x18) & 0xffff;
      }
      *puVar4 = (short)(*(int *)(iVar9 + 0x18) << (param_1[0x67] & 0xffU));
    }
  }
  return 1;
}


