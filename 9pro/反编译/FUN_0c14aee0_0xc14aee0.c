// FUN_0c14aee0 @ 0xc14aee0  (thumb)

undefined4 FUN_0c14aee0(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 < 0x10000) {
    if (param_2 < *(uint *)(param_1 + 0x40)) {
      if (*(int *)(*(int *)(param_1 + 0x44) + param_2 * 0x18) == 0) {
LAB_0c14af1c:
        iVar2 = *(int *)(param_1 + 0x44);
        *(uint *)(iVar2 + param_2 * 0x18) = param_2;
        iVar2 = iVar2 + param_2 * 0x18;
        if (iRam200bdc38 <= param_4) {
          piVar3 = *(int **)(*(int *)(param_1 + 0x38) + param_4 * 4);
          *piVar3 = *piVar3 + 1;
        }
        *(int *)(iVar2 + 4) = param_4;
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_3 + 8);
        *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_3 + 0xc);
        *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_3 + 0x10);
        return 0;
      }
    }
    else {
      iVar2 = (int)(*(uint *)(param_1 + 0x40) * 3) / 2;
      if (iVar2 < (int)(param_2 + 1)) {
        iVar2 = param_2 + 1;
      }
      if (iVar2 < 0x33) {
        iVar2 = 0x33;
      }
      for (iVar6 = *(int *)(param_1 + 0x4c); iVar6 != param_1 + 0x48; iVar6 = *(int *)(iVar6 + 4)) {
        iVar1 = FUN_0c14aa06(param_1,*(undefined4 *)(iVar6 + 0x14));
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        iVar5 = *(int *)(param_1 + 0x40);
        puVar4 = (undefined8 *)(iVar1 + iVar5 * 8);
        for (; iVar5 < iVar2; iVar5 = iVar5 + 1) {
          *puVar4 = 0x200000000;
          puVar4 = puVar4 + 1;
        }
        *(int *)(iVar6 + 0x14) = iVar1;
      }
      iVar6 = FUN_0c14aa06(param_1,*(undefined4 *)(param_1 + 0x44),iVar2 * 0x18);
      if (iVar6 != 0) {
        func_0x0c4349c0(*(int *)(param_1 + 0x40) * 0x18 + iVar6,0,
                        (iVar2 - *(int *)(param_1 + 0x40)) * 0x18);
        *(int *)(param_1 + 0x40) = iVar2;
        *(int *)(param_1 + 0x44) = iVar6;
        goto LAB_0c14af1c;
      }
    }
  }
  return 0xffffffff;
}


