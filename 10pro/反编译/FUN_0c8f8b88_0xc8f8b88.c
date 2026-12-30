// FUN_0c8f8b88 @ 0xc8f8b88  (thumb)

void FUN_0c8f8b88(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x30))();
  if ((iVar1 == 0) && (iVar1 = (**(code **)(*param_1 + 8))(param_1), iVar1 != 0x1d)) {
    return;
  }
  iVar1 = (**(code **)(*param_1 + 0xe0))(param_1);
  if (iVar1 != 0) {
    param_1 = (int *)FUN_0c8ce940(param_1);
  }
  iVar1 = param_1[1];
  if (*(int *)(iVar1 + 0x30) != 0) {
    FUN_0c8f860c(iVar1 + 0x28,param_1);
    return;
  }
  piVar2 = (int *)FUN_0c689664(0xc);
  piVar2[1] = iVar1 + 0x28;
  piVar2[2] = (int)param_1;
  iVar3 = *(int *)(iVar1 + 0x28);
  *piVar2 = iVar3;
  *(int **)(iVar3 + 4) = piVar2;
  *(int **)(iVar1 + 0x28) = piVar2;
  *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
  FUN_0c8a99c4(iVar1,&UNK_0c9b9631,iVar1,0);
  return;
}


