// FUN_0c14a7cc @ 0xc14a7cc  (thumb)

void FUN_0c14a7cc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_2 + 0x1c);
  iVar1 = *(int *)(param_1 + 0x1c);
  FUN_0c173a50(param_1 + 4,param_2 + 4);
  *(int *)(param_1 + 8) = iVar2 + iVar4;
  FUN_0c173a50(param_1 + 0x18,param_2 + 0x18);
  *(int *)(param_1 + 0x1c) = iVar1 + iVar3;
  return;
}


