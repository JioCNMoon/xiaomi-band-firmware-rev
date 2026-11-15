// FUN_0c8f96cc @ 0xc8f96cc  (FUN_0c3a2658)

void FUN_0c8f96cc(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(iVar4 + 0x48) == 0) {
    piVar1 = (int *)func_0x0c689664(0xc);
    piVar1[1] = iVar4 + 0x40;
    piVar1[2] = param_1;
    iVar2 = *(int *)(iVar4 + 0x40);
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
    *(int **)(iVar4 + 0x40) = piVar1;
    *(int *)(iVar4 + 0x48) = *(int *)(iVar4 + 0x48) + 1;
    func_0x0c8a99c4(iVar4,&UNK_0c9ab355,iVar4,0);
    return;
  }
  iVar2 = *(int *)(iVar4 + 0x44);
  iVar3 = iVar4 + 0x40;
  do {
    if (iVar3 == iVar2) {
LAB_0c8f96f6:
      piVar1 = (int *)func_0x0c689664(0xc);
      piVar1[1] = iVar3;
      piVar1[2] = param_1;
      iVar2 = *(int *)(iVar4 + 0x40);
      *piVar1 = iVar2;
      *(int **)(iVar2 + 4) = piVar1;
      *(int **)(iVar4 + 0x40) = piVar1;
      *(int *)(iVar4 + 0x48) = *(int *)(iVar4 + 0x48) + 1;
      return;
    }
    if (*(int *)(iVar2 + 8) == param_1) {
      if (iVar3 != iVar2) {
        return;
      }
      goto LAB_0c8f96f6;
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
}


