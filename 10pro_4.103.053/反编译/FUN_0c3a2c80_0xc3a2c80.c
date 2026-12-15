// FUN_0c3a2c80 @ 0xc3a2c80  (thumb)

void FUN_0c3a2c80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 4);
  iVar2 = *(int *)(param_1 + 0x28);
  while (iVar1 = iVar3, iVar2 != param_1 + 0x24) {
    (**(code **)(*(int *)(iVar2 + -8) + 0x60))(iVar2 + -8);
    iVar3 = *(int *)(iVar1 + 4);
    iVar2 = iVar1;
  }
  return;
}


