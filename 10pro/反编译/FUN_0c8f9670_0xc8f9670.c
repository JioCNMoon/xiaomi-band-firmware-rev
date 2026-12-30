// FUN_0c8f9670 @ 0xc8f9670  (thumb)

void FUN_0c8f9670(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_0c8ce940();
  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(iVar3 + 0x3c) != 0) {
    FUN_0c8f860c(iVar3 + 0x34,iVar1);
    return;
  }
  piVar2 = (int *)FUN_0c689664(0xc);
  piVar2[1] = iVar3 + 0x34;
  piVar2[2] = iVar1;
  iVar1 = *(int *)(iVar3 + 0x34);
  *piVar2 = iVar1;
  *(int **)(iVar1 + 4) = piVar2;
  *(int **)(iVar3 + 0x34) = piVar2;
  *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + 1;
  FUN_0c8a99c4(iVar3,&UNK_0c9b9641,iVar3,0);
  return;
}


