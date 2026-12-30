// FUN_0c0de8b8 @ 0xc0de8b8  (thumb)

void FUN_0c0de8b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x70);
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x1cc) + 0x40);
  for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0x78); iVar4 = iVar4 + 1) {
    uVar1 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,(iVar2 + 2) * 2);
    puVar3 = puVar3 + 1;
    *puVar3 = uVar1;
  }
  return;
}


