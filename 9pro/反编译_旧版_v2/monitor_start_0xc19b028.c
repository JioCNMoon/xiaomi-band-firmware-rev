// monitor_start @ 0xc19b028  (thumb)

void monitor_start(int param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uStack_58;
  undefined2 auStack_54 [2];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int aiStack_40 [3];
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  iVar5 = param_2[1] - *param_2 >> 2;
  iVar8 = iVar5 * -0x55555555;
  iStack_4c = 0;
  iStack_48 = 0;
  aiStack_40[0] = 0;
  aiStack_40[1] = 0;
  uStack_44 = 0;
  uStack_58 = 0;
  aiStack_40[2] = 0;
  if (iVar8 != 0) {
    pressure_global_reminder(aiStack_40,iVar8);
  }
  puStack_34 = (undefined4 *)0x0;
  puStack_30 = (undefined4 *)0x0;
  uStack_2c = 0;
  if (iVar8 != 0) {
    FUN_0c19a39c(&puStack_34,iVar8);
    FUN_0c19893e(&puStack_34,iVar8);
  }
  uVar9 = 0;
  while (uVar9 < (uint)((param_2[1] - *param_2 >> 2) * -0x55555555)) {
    iVar11 = *param_3;
    puVar3 = (undefined2 *)FUN_0c17fd9c(9);
    puVar1 = puStack_34;
    puStack_34[uVar9] = puVar3;
    *puVar3 = 7;
    func_0x0c4349f0(puStack_34[uVar9] + 2,iVar11 + uVar9 * 7,7);
    *(undefined1 *)(aiStack_40[0] + uVar9 * 0x14) = 0;
    iVar7 = aiStack_40[0] + uVar9 * 0x14;
    *(undefined4 *)(iVar7 + 4) = puVar1[uVar9];
    *(undefined4 **)(iVar7 + 8) = &uStack_58;
    iVar11 = uVar9 * 0xc;
    *(undefined2 *)(iVar7 + 0xc) = 4;
    uVar9 = uVar9 + 1;
    iVar6 = *param_2 + iVar11;
    if ((int)((uint)*(byte *)(*param_2 + iVar11) << 0x1f) < 0) {
      iVar6 = *(int *)(iVar6 + 8);
    }
    else {
      iVar6 = iVar6 + 1;
    }
    *(int *)(iVar7 + 0x10) = iVar6;
  }
  iStack_50 = aiStack_40[0];
  auStack_54[0] = (undefined2)iVar8;
  widget_structure_update(&iStack_4c,iVar5 * 0x555555a5 + 200);
  iVar5 = func_0x0c3b5020(4,6,auStack_54,8,iStack_4c,iStack_48 - iStack_4c);
  puVar1 = puStack_30;
  for (puVar10 = puStack_34; puVar1 != puVar10; puVar10 = puVar10 + 1) {
    FUN_0c17fdac(*puVar10);
  }
  FUN_0c187518(&puStack_34);
  FUN_0c187518(aiStack_40);
  func_0x0c06b0e8(6,0x2c675402,0x2c674cc0,(param_2[1] - *param_2 >> 2) * -0x55555555);
  iVar11 = param_2[1];
  for (iVar8 = *param_2 + 1; iVar11 != iVar8 + -1; iVar8 = iVar8 + 0xc) {
    iVar7 = iVar8;
    if ((int)((uint)*(byte *)(iVar8 + -1) << 0x1f) < 0) {
      iVar7 = *(int *)(iVar8 + 7);
    }
    func_0x0c06b0e8(6,0x2c675414,0x2c674cc0,iVar7);
  }
  if (iVar5 == 0) {
    uVar2 = 3;
    uVar4 = 0x2c675459;
  }
  else {
    func_0x0c3b9cb4(*(undefined4 *)(param_1 + 0x14),0xb,iStack_4c,iVar5,&UNK_0c218a51,param_1);
    uVar2 = 7;
    uVar4 = 0x2c675423;
  }
  func_0x0c06b0e8(uVar2,uVar4,0x2c674cc0);
  FUN_0c187518(&iStack_4c);
  return;
}


