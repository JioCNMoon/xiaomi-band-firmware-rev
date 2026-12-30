// FUN_0c818bc0 @ 0xc818bc0  (thumb)

void FUN_0c818bc0(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  *(undefined1 *)(param_1 + 0x1d4) = 0;
  (**(code **)(**(int **)(param_1 + 0x108) + 0x24))();
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != param_1 + 0x10) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      (**(code **)(*(int *)(iVar1 + -4) + 8))(iVar1 + -4,param_1 + 0xc,2,0);
      bVar3 = iVar2 != param_1 + 0x10;
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    } while (bVar3);
  }
  return;
}


