// FUN_0c8538ac @ 0xc8538ac  (thumb)

void FUN_0c8538ac(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(iVar2 + 0x1c);
  iVar1 = func_0x0c595f78(iVar2);
  iVar3 = *(int *)(iVar2 + 0x20);
  iVar2 = func_0x0c597318(iVar2);
  param_2 = (iVar4 - iVar1) + param_2;
  iVar1 = param_2 - *(int *)(param_1 + 0x1c);
  param_3 = (iVar3 - iVar2) + param_3;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar1;
  iVar2 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x20) = param_3;
  param_3 = param_3 - iVar2;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + param_3;
  *(int *)(param_1 + 0x1c) = param_2;
  (*(code *)0x1c02b489)(param_1,iVar1,param_3,0);
  return;
}


