// FUN_0c0bf2e0 @ 0xc0bf2e0  (thumb)

void FUN_0c0bf2e0(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar1 = func_0x0c0c7f18(param_1,0,0x12);
  iVar2 = func_0x0c0c7f18(param_1,0,0x13);
  iVar3 = func_0x0c0c7f18(param_1,0,0x10);
  iVar4 = func_0x0c0c7f18(param_1,0,0x11);
  iVar5 = FUN_0c077b80(param_1);
  iVar6 = FUN_0c077b94(param_1);
  if ((iVar5 - iVar1) - iVar2 < (iVar6 - iVar3) - iVar4) {
    iVar4 = FUN_0c077b80();
    uVar7 = (iVar4 - iVar1) - iVar2;
  }
  else {
    iVar2 = FUN_0c077b94(param_1);
    uVar7 = (iVar2 - iVar3) - iVar4;
  }
  uVar7 = uVar7 >> 1;
  *param_2 = *(int *)(param_1 + 0x1c) + uVar7 + iVar1;
  param_2[1] = *(int *)(param_1 + 0x20) + uVar7 + iVar3;
  *param_3 = uVar7;
  return;
}


