// FUN_0c6439a8 @ 0xc6439a8  (thumb)

void FUN_0c6439a8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 * 0x2f0;
  if (*(int *)(iVar1 + 0x20125c50) == 0) {
    FUN_0c130d20(6,0x2cc11ab0,0x2cb9da58,0x2cd49d84);
    return;
  }
  iVar2 = FUN_0c223b84(*(int *)(iVar1 + 0x20125c50),&UNK_0c7044e1,45000,0,0);
  if (iVar2 == 0) {
    **(int **)(iVar1 + 0x20125c50) = iVar1 + 0x20125a00;
    return;
  }
  FUN_0c130d20(3,0x2cc11ac8,0x2cb9da58,0x2cd49d84,param_1);
  return;
}


