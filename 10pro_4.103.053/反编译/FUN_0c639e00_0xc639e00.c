// FUN_0c639e00 @ 0xc639e00  (thumb)

void FUN_0c639e00(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = FUN_0c62ea10();
  *(undefined4 *)(param_1 + 0xc0) = uVar2;
  func_0x0c597080(param_1 + 0xc4,0);
  iVar3 = *(int *)(param_1 + 0xc0);
  if (iVar3 != 0) {
    iVar3 = (**(code **)(iVar3 + 0x1c))();
  }
  func_0x0c597080(param_1 + 0xe4,iVar3);
  uVar2 = FUN_0c8f3220();
  func_0x0c596b90(param_1 + 0x104,uVar2);
  uVar2 = FUN_0c8fb718();
  func_0x0c596b90(param_1 + 0x124,uVar2);
  iVar3 = *(int *)(param_1 + 0xc0);
  if (iVar3 != 0) {
    iVar3 = (**(code **)(iVar3 + 0x4c))();
  }
  func_0x0c596b90(param_1 + 0x144,iVar3);
  if (*(int *)(param_1 + 0xc0) == 0) {
    func_0x0c596b90(param_1 + 0x164,0);
    iVar3 = *(int *)(param_1 + 0xc0);
  }
  else {
    uVar2 = (**(code **)(*(int *)(param_1 + 0xc0) + 0x40))(0x2cc4e038,0);
    func_0x0c596b90(param_1 + 0x164,uVar2);
    iVar3 = *(int *)(param_1 + 0xc0);
  }
  if (iVar3 == 0) {
    func_0x0c596b90(param_1 + 0x184,0);
    iVar3 = *(int *)(param_1 + 0xc0);
  }
  else {
    uVar2 = (**(code **)(iVar3 + 0x40))(0x2cc4e080,0);
    func_0x0c596b90(param_1 + 0x184,uVar2);
    iVar3 = *(int *)(param_1 + 0xc0);
  }
  if (iVar3 == 0) {
    func_0x0c596b90(param_1 + 0x1a4,0);
    iVar3 = *(int *)(param_1 + 0xc0);
  }
  else {
    uVar2 = (**(code **)(iVar3 + 0x40))(0x2cc3db2c,0);
    func_0x0c596b90(param_1 + 0x1a4,uVar2);
    iVar3 = *(int *)(param_1 + 0xc0);
  }
  if (iVar3 == 0) {
    func_0x0c596b90(param_1 + 0x1c4,0);
    iVar3 = *(int *)(param_1 + 0xc0);
  }
  else {
    uVar2 = (**(code **)(iVar3 + 0x40))(0x2cc4e058,0);
    func_0x0c596b90(param_1 + 0x1c4,uVar2);
    iVar3 = *(int *)(param_1 + 0xc0);
  }
  if (iVar3 == 0) {
    func_0x0c596b90(param_1 + 0x1e4,0);
    iVar3 = *(int *)(param_1 + 0xc0);
  }
  else {
    uVar2 = (**(code **)(iVar3 + 0x40))(0x2cc4e098,0);
    func_0x0c596b90(param_1 + 0x1e4,uVar2);
    iVar3 = *(int *)(param_1 + 0xc0);
  }
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(iVar3 + 0x40))(0x2cc512c4,0);
  }
  func_0x0c596b90(param_1 + 0x204,uVar2);
  iVar3 = FUN_0c8d95a0(0x2cc4e0d8);
  *(int *)(param_1 + 0x224) = iVar3;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc512e4,0x2cc4e0d8,0x2cdc907c);
  }
  FUN_0c63bae8(param_1 + 0x230,*(undefined4 *)(param_1 + 0xc0));
  iVar3 = *(int *)(param_1 + 0xc0);
  if (iVar3 != 0) {
    if (iVar3 != 0) {
      piVar1 = (int *)FUN_0ca58054(0x14);
      if (piVar1 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
      }
      else {
        piVar1[2] = 0xc639dcd;
        piVar1[3] = param_1;
        *(undefined1 *)(piVar1 + 4) = 0;
        iVar4 = *(int *)(iVar3 + 0x10);
        *piVar1 = iVar3 + 0xc;
        piVar1[1] = iVar4;
        **(int **)(iVar3 + 0x10) = (int)piVar1;
        *(int **)(iVar3 + 0x10) = piVar1;
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  return;
}


