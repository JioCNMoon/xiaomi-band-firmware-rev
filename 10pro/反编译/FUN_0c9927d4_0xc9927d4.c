// FUN_0c9927d4 @ 0xc9927d4  (thumb)

void FUN_0c9927d4(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = func_0x0ca00e08(param_1,0,0x12);
  iVar2 = func_0x0ca00e08(param_1,0,0x13);
  iVar3 = func_0x0ca00e08(param_1,0,0x10);
  iVar4 = func_0x0ca00e08(param_1,0,0x11);
  iVar5 = func_0x0ca00e08(param_1,0,0x30);
  iVar6 = func_0x0ca00438(param_1);
  iVar7 = func_0x0ca009b8(param_1);
  if ((iVar6 - iVar1) - iVar2 < (iVar7 - iVar3) - iVar4) {
    iVar3 = func_0x0ca00438();
    iVar1 = ((iVar3 - iVar1) - iVar2) + iVar5 * -2;
    iVar1 = iVar1 - (iVar1 >> 0x1f);
  }
  else {
    iVar1 = func_0x0ca009b8(param_1);
    iVar1 = ((iVar1 - iVar3) - iVar4) + iVar5 * -2;
    iVar1 = iVar1 - (iVar1 >> 0x1f);
  }
  *param_2 = (*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x24) + 1) / 2;
  param_2[1] = (*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) + 1) / 2;
  *param_3 = (iVar1 >> 1) + -2;
  return;
}


