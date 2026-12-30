// FUN_0c0d4fe4 @ 0xc0d4fe4  (thumb)

int FUN_0c0d4fe4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x1bc);
  iVar2 = *(int *)(iVar3 + 0x10);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 7;
  }
  *(int *)(*(int *)(param_1 + 0x1b8) + 0x18) =
       *(int *)(*(int *)(param_1 + 0x1b8) + 0x18) + (iVar2 >> 3);
  *(undefined4 *)(iVar3 + 0x10) = 0;
  iVar2 = (**(code **)(*(int *)(param_1 + 0x1b8) + 8))();
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)(iVar3 + 0x14);
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x148); iVar2 = iVar2 + 1) {
      puVar1 = puVar1 + 1;
      *puVar1 = 0;
    }
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(param_1 + 0x114);
    if (*(int *)(param_1 + 0x1a0) == 0) {
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    iVar2 = 1;
  }
  return iVar2;
}


