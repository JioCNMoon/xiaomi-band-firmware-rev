// FUN_0c7224e4 @ 0xc7224e4  (thumb)

void FUN_0c7224e4(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  char acStack_28 [8];
  
  iVar3 = FUN_0c72309c();
  *(int *)(param_1 + 0x60) = iVar3;
  uVar4 = (**(code **)(iVar3 + 0x2c))();
  func_0x0c596b90(param_1 + 100,uVar4);
  func_0x0c596b90(param_1 + 0x84,0);
  func_0x0c596b90(param_1 + 0xa4,0);
  FUN_0c9005fc(acStack_28,2);
  func_0x0c596b90(param_1 + 0xc4,acStack_28[0] == '\x02');
  iVar7 = 0;
  uVar4 = (**(code **)(*(int *)(param_1 + 0x60) + 0x3c))();
  func_0x0c596b90(param_1 + 0x104,uVar4);
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  func_0x0c596e18(param_1 + 0x194,0,0x20);
  iVar5 = (**(code **)(*(int *)(param_1 + 0x60) + 0x1c))();
  iVar3 = iVar5;
  if (7 < iVar5) {
    iVar3 = 8;
  }
  if (0 < iVar5) {
    puVar8 = (undefined4 *)(param_1 + 400);
    do {
      uVar4 = (**(code **)(*(int *)(param_1 + 0x60) + 0x20))(iVar7);
      iVar7 = iVar7 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = uVar4;
    } while (iVar7 < iVar3);
  }
  *(int *)(param_1 + 0x188) = param_1 + 0x194;
  *(int *)(param_1 + 0x18c) = iVar3;
  iVar5 = (**(code **)(*(int *)(param_1 + 0x60) + 0x24))();
  if (*(int *)(param_1 + 0x18c) <= iVar5) {
    iVar5 = 0;
  }
  *(int *)(param_1 + 400) = iVar5;
  func_0x0c597080(param_1 + 0xe4,param_1 + 0x188);
  if (*(int *)(param_1 + 400) < iVar3) {
    uVar6 = *(uint *)(param_1 + *(int *)(param_1 + 400) * 4 + 0x194);
    if (uVar6 != 0) {
      uVar6 = ((uint)*(byte *)(uVar6 + 0x49) << 0x1e) >> 0x1f;
    }
  }
  else {
    uVar6 = 0;
  }
  func_0x0c596b90(param_1 + 0x124,uVar6);
  iVar5 = (**(code **)(*(int *)(param_1 + 0x60) + 0x40))();
  iVar3 = iVar5;
  if (0x13 < iVar5) {
    iVar3 = 0x14;
  }
  if (0 < iVar5) {
    puVar8 = (undefined4 *)(param_1 + 0x1b8);
    iVar5 = 1;
    do {
      uVar4 = (**(code **)(*(int *)(param_1 + 0x60) + 0x44))(iVar3 - iVar5);
      puVar8 = puVar8 + 1;
      *puVar8 = uVar4;
      bVar1 = iVar5 < iVar3;
      iVar5 = iVar5 + 1;
    } while (bVar1);
  }
  *(int *)(param_1 + 0x1b4) = param_1 + 0x1bc;
  *(int *)(param_1 + 0x1b8) = iVar3;
  func_0x0c597080(param_1 + 0x144,param_1 + 0x1b4);
  func_0x0c596b90(param_1 + 0x164,0);
  iVar3 = *(int *)(param_1 + 0x60);
  if (iVar3 != 0) {
    if (iVar3 != 0) {
      piVar2 = (int *)FUN_0ca58054(0x14);
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910);
      }
      else {
        piVar2[2] = 0xc7223c9;
        piVar2[3] = param_1;
        *(undefined1 *)(piVar2 + 4) = 0;
        iVar5 = *(int *)(iVar3 + 0x10);
        *piVar2 = iVar3 + 0xc;
        piVar2[1] = iVar5;
        **(int **)(iVar3 + 0x10) = (int)piVar2;
        *(int **)(iVar3 + 0x10) = piVar2;
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910);
    return;
  }
  return;
}


