// FUN_0c082de0 @ 0xc082de0  (thumb)

void FUN_0c082de0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_2 + 0x18);
  iVar1 = *(int *)(param_1 + 0x18);
  FUN_0c0a83c4(param_1 + 4,param_2 + 4);
  *(int *)(param_1 + 8) = iVar2 + iVar4;
  FUN_0c0a83c4(param_1 + 0x14,param_2 + 0x14);
  *(int *)(param_1 + 0x18) = iVar1 + iVar3;
  return;
}


