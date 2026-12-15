// FUN_0c700254 @ 0xc700254  (thumb)

void FUN_0c700254(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = *(int *)(param_1 + 0x20);
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x20);
  iVar1 = func_0x0c597318();
  iVar5 = *(int *)(param_1 + 4);
  iVar7 = *(int *)(iVar5 + 0x1c);
  iVar2 = func_0x0c595f78(iVar5);
  iVar6 = *(int *)(iVar5 + 0x20);
  iVar5 = func_0x0c597318(iVar5);
  param_2 = (iVar7 - iVar2) + param_2;
  iVar1 = (iVar6 - iVar5) + (iVar4 - iVar3) + iVar1;
  iVar2 = param_2 - *(int *)(param_1 + 0x1c);
  iVar5 = iVar1 - *(int *)(param_1 + 0x20);
  if (iVar2 != 0 || iVar5 != 0) {
    *(int *)(param_1 + 0x20) = iVar1;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar2;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar5;
    *(int *)(param_1 + 0x1c) = param_2;
    (*(code *)0x1c02b489)(param_1,iVar2,iVar5,0);
    return;
  }
  return;
}


