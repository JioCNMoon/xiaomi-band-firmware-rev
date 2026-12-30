// FUN_0c114dac @ 0xc114dac  (thumb)

int FUN_0c114dac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  if (0 < *(int *)(iVar4 + 0xdb8)) {
    iVar3 = 0;
    iVar2 = *(int *)(iVar4 + 0xdb4);
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 7;
      if ((*(int *)(*(int *)(iVar4 + 0xdb4) + iVar1) == param_1) && (*(int *)(iVar2 + 4) == param_2)
         ) {
        *(int *)(iVar4 + 0xe90) = *(int *)(iVar4 + 0xe90) + 1;
        return iVar2;
      }
      iVar2 = iVar2 + 0x1c;
    } while (iVar3 != *(int *)(iVar4 + 0xdb8) * 7);
  }
  return 0;
}


