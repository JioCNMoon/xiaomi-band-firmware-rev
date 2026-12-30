// FUN_0c161c56 @ 0xc161c56  (thumb)

undefined4 FUN_0c161c56(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (*(char *)(param_2 + 0x55) == '\0') {
    if (*(int *)(param_2 + 0x50) == 0) {
      piVar6 = *(int **)(param_2 + 0x48);
      uVar7 = *(undefined4 *)(param_2 + 0x4c);
      uVar8 = FUN_0c14dcec(param_1,param_2,*(undefined4 *)(param_1 + 0x38),
                           *(undefined4 *)(param_1 + 0x3c),0xd);
      iVar2 = (int)((ulonglong)uVar8 >> 0x20);
      iVar4 = (int)uVar8;
      if (iVar2 == 6) {
        return 0xffffffff;
      }
      *(int **)(iVar4 + 0x28) = piVar6;
      *piVar6 = *piVar6 + 1;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      *(undefined4 *)(iVar4 + 0x30) = 0;
      uVar3 = piVar6[0x11];
      if (uVar3 != 0) {
        uVar9 = FUN_0c14e194(param_1,uVar3 << 2);
        uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
        iVar1 = (int)uVar9;
        if (iVar1 == 0) {
LAB_0c161d44:
          FUN_0c14c0d0(param_1,uVar3,iVar4,iVar2);
          return 0xffffffff;
        }
        *(int *)(iVar4 + 0x2c) = iVar1;
        for (iVar5 = 0; iVar5 < piVar6[0x11]; iVar5 = iVar5 + 1) {
          uVar3 = (uint)*(byte *)(piVar6[0xb] + iVar5 * 8);
          if ((int)(uVar3 << 0x1f) < 0) {
            uVar9 = course_sort_data_update(param_1,(uVar3 << 0x1c) >> 0x1f);
            uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
            if ((int)uVar9 == 0) goto LAB_0c161d44;
            *(int *)(iVar1 + iVar5 * 4) = (int)uVar9;
          }
        }
      }
      *(undefined8 *)(param_2 + 0x48) = uVar8;
      FUN_0c14c0d0(param_1,uVar3,piVar6,uVar7);
    }
    else {
      for (iVar4 = 0; iVar4 < *(int *)(param_2 + 0x20); iVar4 = iVar4 + 1) {
        iVar2 = iVar4 * 0x14 + *(int *)(param_2 + 0x1c);
        if (*(char *)(iVar2 + 8) == '\0') {
          iVar1 = course_sort_data_update(param_1);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          *(int *)(iVar2 + 4) = iVar1;
        }
      }
    }
    *(undefined1 *)(param_2 + 0x55) = 1;
    for (iVar4 = 0; iVar4 < *(int *)(param_2 + 0x14); iVar4 = iVar4 + 1) {
      iVar2 = FUN_0c161c56(param_1,*(undefined4 *)(*(int *)(param_2 + 0x10) + iVar4 * 8 + 4));
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}


