// FUN_0c818c94 @ 0xc818c94  (thumb)

void FUN_0c818c94(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  (**(code **)(**(int **)(param_1 + 0x108) + 0x28))();
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != param_1 + 0x10) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      (**(code **)(*(int *)(iVar1 + -4) + 8))(iVar1 + -4,param_1 + 0xc,3,0);
      bVar3 = iVar2 != param_1 + 0x10;
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    } while (bVar3);
  }
  *(undefined1 *)(param_1 + 0x1d4) = 2;
  FUN_0c14b60c(&uStack_28);
  *(undefined4 *)(param_1 + 0x138) = uStack_28;
  *(undefined4 *)(param_1 + 0x13c) = uStack_24;
  return;
}


