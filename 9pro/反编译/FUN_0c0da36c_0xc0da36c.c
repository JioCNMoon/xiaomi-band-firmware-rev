// FUN_0c0da36c @ 0xc0da36c  (thumb)

void FUN_0c0da36c(int param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  
  iVar8 = *(int *)(param_1 + 0x1a8);
  if (*(int *)(iVar8 + 0x30) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x1ac) + 0xc))
                      (param_1,*(undefined4 *)(iVar8 + (*(int *)(iVar8 + 0x40) + 0xe) * 4));
    if (iVar1 == 0) {
      return;
    }
    *(undefined4 *)(iVar8 + 0x30) = 1;
    *(int *)(iVar8 + 0x4c) = *(int *)(iVar8 + 0x4c) + 1;
  }
  iVar1 = *(int *)(iVar8 + 0x44);
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      (**(code **)(*(int *)(param_1 + 0x1b0) + 4))
                (param_1,*(undefined4 *)(iVar8 + (*(int *)(iVar8 + 0x40) + 0xe) * 4),iVar8 + 0x34,
                 *(undefined4 *)(iVar8 + 0x48),param_2,param_3,param_4);
      if (*(uint *)(iVar8 + 0x34) < *(uint *)(iVar8 + 0x48)) {
        return;
      }
      *(undefined4 *)(iVar8 + 0x44) = 0;
      if (param_4 <= *param_3) {
        return;
      }
    }
    else if (iVar1 != 0) {
      return;
    }
    iVar1 = 0;
    *(undefined4 *)(iVar8 + 0x34) = 0;
    *(int *)(iVar8 + 0x48) = *(int *)(param_1 + 0x13c) + -1;
    if (*(int *)(iVar8 + 0x4c) == *(int *)(param_1 + 0x140)) {
      iVar10 = *(int *)(param_1 + 0x1a8);
      iVar6 = *(int *)(param_1 + 0xd8);
      for (; iVar1 < *(int *)(param_1 + 0x24); iVar1 = iVar1 + 1) {
        uVar5 = *(int *)(iVar6 + 0x24) * *(int *)(iVar6 + 0xc);
        iVar3 = (int)uVar5 / *(int *)(param_1 + 0x13c);
        uVar2 = *(uint *)(iVar6 + 0x2c) - uVar5 * (*(uint *)(iVar6 + 0x2c) / uVar5);
        if (uVar2 == 0) {
          uVar2 = uVar5;
        }
        if (iVar1 == 0) {
          *(int *)(iVar10 + 0x48) = (int)(uVar2 - 1) / iVar3 + 1;
        }
        puVar11 = (undefined4 *)
                  (*(int *)(*(int *)(iVar10 + (*(int *)(iVar10 + 0x40) + 0xe) * 4) + iVar1 * 4) +
                  (uVar2 + 0x3fffffff) * 4);
        puVar9 = puVar11;
        for (iVar4 = 0; puVar9 = puVar9 + 1, iVar4 < iVar3 << 1; iVar4 = iVar4 + 1) {
          *puVar9 = *puVar11;
        }
        iVar6 = iVar6 + 0x54;
      }
    }
    *(undefined4 *)(iVar8 + 0x44) = 1;
  }
  (**(code **)(*(int *)(param_1 + 0x1b0) + 4))
            (param_1,*(undefined4 *)(iVar8 + (*(int *)(iVar8 + 0x40) + 0xe) * 4),iVar8 + 0x34,
             *(undefined4 *)(iVar8 + 0x48),param_2,param_3,param_4);
  if (*(uint *)(iVar8 + 0x48) <= *(uint *)(iVar8 + 0x34)) {
    if (*(int *)(iVar8 + 0x4c) == 1) {
      iVar6 = *(int *)(param_1 + 0x13c);
      iStack_2c = *(int *)(param_1 + 0xd8);
      iVar10 = *(int *)(param_1 + 0x1a8);
      for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x24); iVar1 = iVar1 + 1) {
        iVar4 = (*(int *)(iStack_2c + 0x24) * *(int *)(iStack_2c + 0xc)) / *(int *)(param_1 + 0x13c)
        ;
        iVar12 = *(int *)(*(int *)(iVar10 + 0x38) + iVar1 * 4);
        iVar13 = *(int *)(*(int *)(iVar10 + 0x3c) + iVar1 * 4);
        iVar7 = iVar4 * (iVar6 + 1);
        puVar9 = (undefined4 *)(iVar13 + (iVar7 + iVar4) * 4);
        puVar11 = (undefined4 *)(iVar12 + (iVar7 + iVar4) * 4);
        puStack_34 = (undefined4 *)(iVar13 + iVar7 * 4);
        puStack_30 = (undefined4 *)(iVar12 + iVar7 * 4);
        for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
          *(undefined4 *)(iVar12 + iVar4 * -4 + iVar3 * 4) = *puStack_30;
          *(undefined4 *)(iVar4 * -4 + iVar13 + iVar3 * 4) = *puStack_34;
          *puVar11 = *(undefined4 *)(iVar12 + iVar3 * 4);
          *puVar9 = *(undefined4 *)(iVar13 + iVar3 * 4);
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
          puStack_34 = puStack_34 + 1;
          puStack_30 = puStack_30 + 1;
        }
        iStack_2c = iStack_2c + 0x54;
      }
    }
    *(uint *)(iVar8 + 0x40) = *(uint *)(iVar8 + 0x40) ^ 1;
    *(undefined4 *)(iVar8 + 0x30) = 0;
    *(int *)(iVar8 + 0x34) = *(int *)(param_1 + 0x13c) + 1;
    *(int *)(iVar8 + 0x48) = *(int *)(param_1 + 0x13c) + 2;
    *(undefined4 *)(iVar8 + 0x44) = 2;
  }
  return;
}


