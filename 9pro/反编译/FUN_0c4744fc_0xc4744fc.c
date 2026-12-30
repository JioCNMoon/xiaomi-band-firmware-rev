// FUN_0c4744fc @ 0xc4744fc  (thumb)

void FUN_0c4744fc(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = iRam200bf310;
  while (iVar1 = iVar3, iVar1 != 0) {
    iVar3 = *(int *)(iRam200bf30c + iVar1 + 4);
    if (((*(undefined **)(iVar1 + 8) == &UNK_0c2584b1) &&
        (piVar2 = *(int **)(iVar1 + 0xc), *piVar2 == param_1)) && (piVar2[1] == param_2)) {
      FUN_0c1d8698();
      FUN_0c1d8498(piVar2);
    }
  }
  return;
}


