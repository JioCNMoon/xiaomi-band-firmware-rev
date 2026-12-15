// FUN_0ca2e4ec @ 0xca2e4ec  (thumb)

int FUN_0ca2e4ec(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  if (0 < *(int *)(iVar4 + 0xdc4)) {
    iVar3 = 0;
    iVar2 = *(int *)(iVar4 + 0xdc0);
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 7;
      if ((*(int *)(*(int *)(iVar4 + 0xdc0) + iVar1) == param_1) && (*(int *)(iVar2 + 4) == param_2)
         ) {
        *(int *)(iVar4 + 0xe9c) = *(int *)(iVar4 + 0xe9c) + 1;
        return iVar2;
      }
      iVar2 = iVar2 + 0x1c;
    } while (iVar3 != *(int *)(iVar4 + 0xdc4) * 7);
  }
  return 0;
}


