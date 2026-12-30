// FUN_0c078744 @ 0xc078744  (thumb)

void FUN_0c078744(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar1 = FUN_0c077340();
  iVar5 = *(int *)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x24);
  iVar7 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 0x28);
  FUN_0c07c4b8(param_1);
  iVar2 = FUN_0c07da68();
  if (iVar2 != 0) {
    iStack_30 = iVar7 - iVar1;
    iStack_2c = iVar5 - iVar1;
    iStack_28 = iVar4 + iVar1;
    iStack_24 = iVar1 + iVar6;
    iVar1 = FUN_0c0785e8(param_1,&iStack_30);
    if (iVar1 != 0) {
      FUN_0c0a77cc(&iStack_30,5);
      uVar3 = FUN_0c07c4b8(param_1);
      func_0x0c0c78d8(uVar3,&iStack_30);
      return;
    }
  }
  return;
}


