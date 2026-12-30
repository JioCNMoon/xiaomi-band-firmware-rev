// FUN_0c1be870 @ 0xc1be870  (thumb)

void FUN_0c1be870(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    iRam200bf39c = iRam200bf39c + 1;
    iVar1 = FUN_0c071170(0x1c);
    *(int *)(param_1 + 8) = iVar1;
    if (iVar1 != 0) {
      FUN_0c066740(iVar1,0x1c);
      *(byte *)(*(int *)(param_1 + 8) + 0x19) = *(byte *)(*(int *)(param_1 + 8) + 0x19) | 0xf;
      *(byte *)(*(int *)(param_1 + 8) + 0x18) = *(byte *)(*(int *)(param_1 + 8) + 0x18) | 3;
    }
  }
  return;
}


