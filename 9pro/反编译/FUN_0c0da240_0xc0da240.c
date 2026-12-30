// FUN_0c0da240 @ 0xc0da240  (thumb)

void FUN_0c0da240(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piStack_34;
  undefined4 *puStack_30;
  
  iVar5 = param_1[0x6a];
  if (param_2 == 0) {
    if (*(int *)(param_1[0x71] + 8) == 0) {
      *(undefined **)(iVar5 + 4) = &UNK_0c15a1c3;
    }
    else {
      *(undefined **)(iVar5 + 4) = &UNK_0c15a36d;
      iVar3 = param_1[0x4f];
      iVar16 = param_1[0x6a];
      piStack_34 = (int *)(iVar16 + 4);
      iVar15 = param_1[0x36];
      for (iVar2 = 0; iVar2 < param_1[9]; iVar2 = iVar2 + 1) {
        piStack_34 = piStack_34 + 1;
        iVar6 = *piStack_34;
        iVar4 = (*(int *)(iVar15 + 0x24) * *(int *)(iVar15 + 0xc)) / param_1[0x4f];
        puVar10 = *(undefined4 **)(*(int *)(iVar16 + 0x38) + iVar2 * 4);
        iVar1 = *(int *)(*(int *)(iVar16 + 0x3c) + iVar2 * 4);
        for (iVar7 = 0; iVar7 < iVar4 * (iVar3 + 2); iVar7 = iVar7 + 1) {
          uVar12 = *(undefined4 *)(iVar6 + iVar7 * 4);
          *(undefined4 *)(iVar1 + iVar7 * 4) = uVar12;
          puVar10[iVar7] = uVar12;
        }
        iVar14 = iVar4 * iVar3;
        iVar8 = iVar4 * -2 + iVar14;
        puVar9 = (undefined4 *)(iVar6 + iVar8 * 4);
        puVar11 = (undefined4 *)(iVar6 + iVar14 * 4);
        puVar13 = (undefined4 *)(iVar1 + iVar8 * 4);
        puStack_30 = (undefined4 *)(iVar1 + iVar14 * 4);
        for (iVar7 = 0; iVar7 < iVar4 << 1; iVar7 = iVar7 + 1) {
          *puVar13 = *puVar11;
          *puStack_30 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
          puStack_30 = puStack_30 + 1;
        }
        for (iVar1 = 0; iVar1 < iVar4; iVar1 = iVar1 + 1) {
          puVar10[iVar1 - iVar4] = *puVar10;
        }
        iVar15 = iVar15 + 0x54;
      }
      *(undefined4 *)(iVar5 + 0x40) = 0;
      *(undefined4 *)(iVar5 + 0x44) = 0;
      *(undefined4 *)(iVar5 + 0x4c) = 0;
    }
    *(undefined4 *)(iVar5 + 0x30) = 0;
    *(undefined4 *)(iVar5 + 0x34) = 0;
  }
  else if (param_2 == 2) {
    *(undefined **)(iVar5 + 4) = &UNK_0c15a21f;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)();
  }
  return;
}


