// FUN_0c8530b8 @ 0xc8530b8  (thumb)

void FUN_0c8530b8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 != 0) {
    iVar1 = (**(code **)(iVar3 + 0x28))();
    iVar5 = iVar1;
    if (0x1f < iVar1) {
      iVar5 = 0x20;
    }
    *(int *)(param_1 + 0x130) = iVar5;
    if (0 < iVar1) {
      iVar1 = 0;
      puVar4 = (undefined4 *)(param_1 + 0xac);
      do {
        uVar2 = (**(code **)(iVar3 + 0x30))(iVar1);
        iVar1 = iVar1 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = uVar2;
      } while (iVar1 < iVar5);
    }
    iVar1 = (**(code **)(iVar3 + 0x2c))();
    iVar5 = iVar1;
    if (0x1f < iVar1) {
      iVar5 = 0x20;
    }
    *(int *)(param_1 + 0x1b4) = iVar5;
    if (0 < iVar1) {
      iVar1 = 0;
      puVar4 = (undefined4 *)(param_1 + 0x130);
      do {
        uVar2 = (**(code **)(iVar3 + 0x34))(iVar1);
        iVar1 = iVar1 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = uVar2;
      } while (iVar1 < iVar5);
    }
    return;
  }
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  return;
}


