// FUN_0c221064 @ 0xc221064  (FUN_0c3a2658)

void FUN_0c221064(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint unaff_r4;
  uint uVar8;
  uint *puVar9;
  undefined8 uVar10;
  
  iVar4 = *(int *)(*(int *)(param_1 + -0xc) + 0x10);
  if (iVar4 != 0) {
    *(int *)(*(int *)(param_1 + -0xc) + 0x10) = iVar4 + -1;
    if (*(code **)(param_1 + -4) != (code *)0x0) {
      (**(code **)(param_1 + -4))(param_1 + -0x2c);
    }
    return;
  }
  func_0x0c124180(0x2cb3ea70,0x176);
  iVar4 = func_0x0c21ea38();
  if (*(int *)(iVar4 + 0x58) == 0) {
    return;
  }
  iVar4 = func_0x0c21ea38();
  iVar1 = func_0x0c21ea38();
  getElementById(iVar1 + 0x34);
  iVar1 = func_0x0c21ea38();
  *(int *)(iVar4 + 100) = iVar1 + 0x6c;
  piVar5 = *(int **)(iVar1 + 0x70);
  *(int **)(iVar4 + 0x68) = piVar5;
  *piVar5 = iVar4 + 100;
  *(int *)(iVar1 + 0x70) = iVar4 + 100;
  iVar4 = func_0x0c21ea38();
  if (*(int *)(iVar4 + 0x50) != 0) {
    iVar4 = func_0x0c21ea38();
    font_manager_delete(iVar4 + 0x20);
  }
  iVar4 = func_0x0c21ea38();
  insertBefore(iVar4 + 0x34);
  uVar8 = 0;
  while( true ) {
    iVar4 = func_0x0c21ea38();
    uVar6 = *(uint *)(iVar4 + 0x58);
    if (uVar6 <= uVar8) {
      iVar4 = func_0x0c21ea38();
      iVar1 = *(int *)(iVar4 + 0x5c);
      iVar4 = func_0x0c21ea38();
      if (iVar1 != iVar4 + 0x60) {
        iVar4 = func_0x0c21ea38();
        vg_deinit(*(undefined4 *)(iVar4 + 0x5c));
      }
      iVar4 = func_0x0c21ea38();
      func_0x0c21cd8c(iVar4 + 0x34);
      iVar4 = func_0x0c21ea38();
      FUN_unresolved(iVar4 + 0x20);
      iVar4 = func_0x0c21ea38();
      *(undefined4 *)(iVar4 + 0x5c) = 0;
      iVar4 = func_0x0c21ea38();
      *(undefined4 *)(iVar4 + 0x58) = 0;
      return;
    }
    iVar4 = func_0x0c21ea38();
    iVar4 = func_0x0c21ccbc(*(int *)(iVar4 + 0x5c) + uVar8 * 4);
    if (iVar4 != 0) break;
    uVar8 = uVar8 + 1;
  }
  iVar1 = 0;
  uVar10 = func_0x0c124180(0x2cb3ea70,0xa9);
  puVar3 = (uint *)((ulonglong)uVar10 >> 0x20);
  uVar2 = func_0x0c21ea38();
  FUN_0c21ce7c(uVar2,&UNK_0c2e0e9d);
  *puVar3 = uVar6;
  puVar3[1] = unaff_r4;
  puVar3[2] = (uint)uVar10;
  iVar4 = func_0x0c21ea38();
  getElementById(iVar4 + 0x34);
  puVar9 = puVar3 + 3;
  if (iVar1 == 2) {
    iVar4 = func_0x0c21ea38();
    puVar3[3] = iVar4 + 0x7c;
    puVar7 = *(undefined4 **)(iVar4 + 0x80);
    puVar3[4] = (uint)puVar7;
    *puVar7 = puVar9;
    *(uint **)(iVar4 + 0x80) = puVar9;
    iVar4 = func_0x0c21ea38();
    if (*(int *)(iVar4 + 0x74) != iVar4 + 0x74) goto LAB_0c22119e;
    iVar4 = func_0x0c21ea38();
    puVar9 = (uint *)(iVar4 + 0x74);
  }
  iVar4 = func_0x0c21ea38();
  *puVar9 = iVar4 + 0x6c;
  puVar7 = *(undefined4 **)(iVar4 + 0x70);
  puVar9[1] = (uint)puVar7;
  *puVar7 = puVar9;
  *(uint **)(iVar4 + 0x70) = puVar9;
  iVar4 = func_0x0c21ea38();
  if (*(int *)(iVar4 + 0x50) != 0) {
    iVar4 = func_0x0c21ea38();
    font_manager_delete(iVar4 + 0x20);
    iVar4 = func_0x0c21ea38();
    insertBefore(iVar4 + 0x34);
    return;
  }
LAB_0c22119e:
  iVar4 = func_0x0c21ea38();
  insertBefore(iVar4 + 0x34);
  return;
}


