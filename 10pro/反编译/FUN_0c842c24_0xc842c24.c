// FUN_0c842c24 @ 0xc842c24  (thumb)

void FUN_0c842c24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  FUN_0c85475c(1,0x2cca34d4,0x2cc0f070,0x4d,param_4);
  *(undefined1 *)(param_1 + 0x48) = 1;
  FUN_0c82039c(param_1);
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != param_1 + 8) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      (**(code **)(*(int *)(iVar1 + -4) + 8))(iVar1 + -4,param_1 + 4,0x12,0);
      bVar3 = iVar2 != param_1 + 8;
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    } while (bVar3);
  }
  (**(code **)(**(int **)(param_1 + 0x5c) + 0x50))();
  return;
}


