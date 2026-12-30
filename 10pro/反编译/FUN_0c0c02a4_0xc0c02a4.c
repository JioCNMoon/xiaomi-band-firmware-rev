// FUN_0c0c02a4 @ 0xc0c02a4  (thumb)

void FUN_0c0c02a4(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_4 == 0) {
    iVar6 = param_2[1] - (param_3 >> 1);
    param_2[1] = iVar6;
    param_2[3] = param_3 + iVar6 + -1;
    *param_2 = *(int *)(param_1 + 0x1c);
    param_2[2] = *(int *)(param_1 + 0x24);
  }
  else {
    iVar6 = *param_2 - (param_3 >> 1);
    *param_2 = iVar6;
    param_2[2] = param_3 + iVar6 + -1;
    param_2[1] = *(int *)(param_1 + 0x20);
    param_2[3] = *(int *)(param_1 + 0x28);
  }
  iVar6 = func_0x0c0c7f18(param_1,0x30000,0x12);
  iVar1 = func_0x0c0c7f18(param_1,0x30000,0x13);
  iVar2 = func_0x0c0c7f18(param_1,0x30000,0x10);
  iVar3 = func_0x0c0c7f18(param_1,0x30000,0x11);
  iVar4 = func_0x0c0c7f18(param_1,0x30000,0x68);
  iVar5 = func_0x0c0c7f18(param_1,0x30000,0x69);
  *param_2 = *param_2 - (iVar6 + iVar4);
  param_2[2] = param_2[2] + iVar4 + iVar1;
  param_2[1] = param_2[1] - (iVar2 + iVar5);
  param_2[3] = param_2[3] + iVar5 + iVar3;
  return;
}


