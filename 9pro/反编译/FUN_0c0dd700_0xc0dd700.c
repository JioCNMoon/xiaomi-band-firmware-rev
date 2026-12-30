// FUN_0c0dd700 @ 0xc0dd700  (thumb)

undefined4 FUN_0c0dd700(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  iVar7 = param_1[0x6f];
  if (param_1[0x45] != 0) {
    if (*(int *)(iVar7 + 0x38) == 0) {
      FUN_0c0dd4fa();
    }
    *(int *)(iVar7 + 0x38) = *(int *)(iVar7 + 0x38) + -1;
  }
  if (*(int *)(iVar7 + 0x14) != -1) {
    iVar4 = *param_2;
    iVar5 = *(int *)(param_1[0x53] + 0x18);
    iVar10 = iVar7 + iVar5 * 4;
    for (iVar6 = param_1[100]; iVar6 <= param_1[0x65]; iVar6 = iVar6 + 1) {
      iVar8 = *(int *)(iVar10 + 0x7c) + (iVar6 + -1) * 3;
      iVar1 = FUN_0c0da5a4(param_1,iVar8);
      if (iVar1 != 0) {
        return 1;
      }
      while (iVar1 = FUN_0c0da5a4(param_1,iVar8 + 1), iVar1 == 0) {
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 3;
        if (param_1[0x65] < iVar6) goto LAB_0c0dd77a;
      }
      iVar1 = FUN_0c0da5a4(param_1,iVar7 + 0xbc);
      uVar2 = FUN_0c0da5a4(param_1,iVar8 + 2);
      uVar9 = uVar2;
      if ((uVar2 != 0) && (iVar8 = FUN_0c0da5a4(param_1,iVar8 + 2), iVar8 != 0)) {
        uVar2 = uVar2 << 1;
        if ((int)(uint)*(byte *)((int)param_1 + iVar5 + 0x104) < iVar6) {
          iVar8 = 0xd9;
        }
        else {
          iVar8 = 0xbd;
        }
        iVar8 = *(int *)(iVar10 + 0x7c) + iVar8;
        while (iVar3 = FUN_0c0da5a4(param_1,iVar8), uVar9 = uVar2, iVar3 != 0) {
          uVar2 = uVar2 * 2;
          if (uVar2 == 0x8000) {
LAB_0c0dd77a:
            *(undefined4 *)(*param_1 + 0x14) = 0x7e;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
            *(undefined4 *)(iVar7 + 0x14) = 0xffffffff;
            return 1;
          }
          iVar8 = iVar8 + 1;
        }
      }
      while (uVar9 = (int)uVar9 >> 1, uVar9 != 0) {
        iVar8 = FUN_0c0da5a4(param_1);
        if (iVar8 != 0) {
          uVar2 = uVar2 | uVar9;
        }
      }
      if (iVar1 == 0) {
        uVar2 = uVar2 + 1;
      }
      else {
        uVar2 = ~uVar2;
      }
      *(short *)(iVar4 + *(int *)(iVar6 * 4 + 0x2c63c598) * 2) =
           (short)(uVar2 << (param_1[0x67] & 0xffU));
    }
  }
  return 1;
}


