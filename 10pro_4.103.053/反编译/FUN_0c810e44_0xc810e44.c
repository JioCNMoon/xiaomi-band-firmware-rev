// FUN_0c810e44 @ 0xc810e44  (thumb)

void FUN_0c810e44(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  
  iVar3 = FUN_0c810714();
  *(int *)(param_1 + 0x74) = iVar3;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298,0x2cdeb2c0,0x2cc7b4bc);
    return;
  }
  *(undefined4 *)(param_1 + 0xc) = 0xc810b7d;
  *(undefined4 *)(param_1 + 0x10) = 0xc810b8d;
  *(undefined4 *)(param_1 + 0x14) = 0xc810b9d;
  *(undefined4 *)(param_1 + 0x18) = 0xc810bad;
  *(undefined4 *)(param_1 + 0x1c) = 0xc810bbd;
  *(undefined4 *)(param_1 + 0x20) = 0xc810ce9;
  *(undefined4 *)(param_1 + 0x24) = 0xc810cc5;
  *(undefined4 *)(param_1 + 0x28) = 0xc810bcd;
  *(undefined4 *)(param_1 + 0x2c) = 0xc810bdd;
  *(undefined4 *)(param_1 + 0x30) = 0xc810bed;
  *(undefined **)(param_1 + 0x34) = &UNK_0c81102d;
  *(undefined4 *)(param_1 + 0x38) = 0xc810e35;
  *(undefined4 *)(param_1 + 0x3c) = 0xc810e25;
  *(undefined4 *)(param_1 + 0x40) = 0xc810e15;
  *(undefined4 *)(param_1 + 0x44) = 0xc810e05;
  *(undefined4 *)(param_1 + 0x48) = 0xc810df5;
  *(undefined4 *)(param_1 + 0x4c) = 0xc810de1;
  *(undefined4 *)(param_1 + 0x50) = 0xc810dcd;
  *(undefined4 *)(param_1 + 0x54) = 0xc810bf9;
  *(undefined4 *)(param_1 + 0x58) = 0xc810c09;
  *(undefined4 *)(param_1 + 0x5c) = 0xc810c19;
  *(undefined4 *)(param_1 + 0x60) = 0xc810c29;
  *(undefined4 *)(param_1 + 0x6c) = 0xc810c59;
  *(undefined4 *)(param_1 + 0x70) = 0xc810c69;
  *(undefined4 *)(param_1 + 100) = 0xc810c39;
  *(undefined4 *)(param_1 + 0x68) = 0xc810c49;
  uVar4 = (**(code **)(iVar3 + 0x38))();
  func_0x0c596b90(param_1 + 0x78,uVar4);
  uVar4 = (**(code **)(*(int *)(param_1 + 0x74) + 0x3c))();
  func_0x0c596b90(param_1 + 0x98,uVar4);
  uVar5 = (**(code **)(*(int *)(param_1 + 0x74) + 0x40))();
  if (uVar5 == 0) {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x74) + 0x3c))();
    if (iVar3 == 1) {
      pcVar7 = *(code **)(*(int *)(param_1 + 0x74) + 0x54);
    }
    else {
      pcVar7 = *(code **)(*(int *)(param_1 + 0x74) + 0x58);
    }
    sVar1 = (*pcVar7)();
    uVar5 = sVar1 * 0x3c;
  }
  iVar3 = param_1 + 0x158;
  FUN_0ca46938(iVar3,0x20,0x2cc51d98,uVar5 / 0x3c,uVar5 % 0x3c);
  func_0x0c596378(param_1 + 0x178,iVar3);
  func_0x0c596b70(param_1 + 0xb8,iVar3,param_1 + 0x178,0x20,iVar3);
  uVar4 = (**(code **)(*(int *)(param_1 + 0x74) + 0x5c))();
  func_0x0c596b90(param_1 + 0xd8,uVar4);
  uVar4 = (**(code **)(*(int *)(param_1 + 0x74) + 0x60))();
  func_0x0c596b90(param_1 + 0xf8,uVar4);
  uVar4 = (**(code **)(*(int *)(param_1 + 0x74) + 0x54))();
  func_0x0c596b90(param_1 + 0x118,uVar4);
  uVar4 = (**(code **)(*(int *)(param_1 + 0x74) + 0x58))();
  func_0x0c596b90(param_1 + 0x138,uVar4);
  iVar3 = *(int *)(param_1 + 0x74);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ef48,0x2ccac298,0x2cdeb020);
    return;
  }
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar2 = (int *)FUN_0ca58054(0x14);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar2[2] = 0xc810d0d;
    piVar2[3] = param_1;
    *(undefined1 *)(piVar2 + 4) = 0;
    iVar6 = *(int *)(iVar3 + 0x10);
    *piVar2 = iVar3 + 0xc;
    piVar2[1] = iVar6;
    **(int **)(iVar3 + 0x10) = (int)piVar2;
    *(int **)(iVar3 + 0x10) = piVar2;
  }
  return;
}


