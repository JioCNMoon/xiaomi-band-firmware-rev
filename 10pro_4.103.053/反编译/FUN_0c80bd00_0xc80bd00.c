// FUN_0c80bd00 @ 0xc80bd00  (thumb)

void FUN_0c80bd00(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  piVar5 = (int *)(param_3 + 0x4c);
  if (param_1 == 0) {
    FUN_0c80bc04();
    if (*(char *)(param_3 + 0x140) != '\0') {
      return;
    }
    if ((*(int *)(param_3 + 0x138) < 0) || (*(int *)(param_3 + 0x13c) < 0)) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)(**(code **)(*(int *)(param_3 + 0x4c) + 0x20))();
    }
    iVar4 = param_3 + 0x70;
    *(undefined4 **)(param_3 + 0x134) = puVar6;
    goto SUB_0c596140;
  }
  if (param_1 != 1) {
    return;
  }
  uVar1 = (**(code **)(*piVar5 + 0x1c))(0);
  uVar2 = (**(code **)(*piVar5 + 0x1c))(1);
  uVar7 = uVar1;
  if (0x13 < uVar1) {
    uVar7 = 0x14;
  }
  uVar9 = uVar2;
  if (0x13 < uVar2) {
    uVar9 = 0x14;
  }
  uVar8 = uVar7 & 0xffff;
  uVar10 = uVar9 & 0xffff;
  puVar6 = (undefined4 *)(param_3 + 0x90);
  *(short *)(param_3 + 0x90) = (short)uVar7;
  *(short *)(param_3 + 0x92) = (short)uVar9;
  if (uVar1 == 0) {
LAB_0c80bc70:
    func_0x0c596e18(piVar5 + (uVar8 + 0x12 & 0xffff),0,(0x14 - uVar8 & 0xffff) << 2);
  }
  else {
    uVar7 = 0;
    puVar11 = puVar6;
    do {
      uVar3 = (**(code **)(*piVar5 + 0x20))(0,uVar7);
      uVar7 = uVar7 + 1;
      puVar11 = puVar11 + 1;
      *puVar11 = uVar3;
    } while ((uVar7 & 0xffff) < uVar8);
    if (uVar1 < 0x14) goto LAB_0c80bc70;
  }
  if (uVar2 == 0) {
LAB_0c80bcb0:
    func_0x0c596e18(piVar5 + (uVar10 + 0x26 & 0xffff),0,(0x14 - uVar10 & 0xffff) << 2);
  }
  else {
    uVar7 = 0;
    puVar11 = (undefined4 *)(param_3 + 0xe0);
    do {
      uVar3 = (**(code **)(*piVar5 + 0x20))(1,uVar7);
      uVar7 = uVar7 + 1;
      puVar11 = puVar11 + 1;
      *puVar11 = uVar3;
    } while ((uVar7 & 0xffff) < uVar10);
    if (uVar2 < 0x14) goto LAB_0c80bcb0;
  }
  iVar4 = param_3 + 0x50;
SUB_0c596140:
  (*(code *)0x1c0658c5)(iVar4,puVar6);
  return;
}


