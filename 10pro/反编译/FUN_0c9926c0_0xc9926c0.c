// FUN_0c9926c0 @ 0xc9926c0  (thumb)

int * FUN_0c9926c0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = func_0x0ca00e08(param_2,0,0x10);
  iStack_38 = iVar1;
  iVar2 = func_0x0ca00e08(param_2,0,0x12);
  iStack_38 = iVar2;
  iVar3 = func_0x0ca00e08(param_2,0,0x11);
  iStack_38 = iVar3;
  iVar4 = func_0x0ca00e08(param_2,0,0x13);
  iStack_38 = iVar4;
  if (*(char *)(param_2 + 0x58) == '\0') {
    iVar5 = func_0x0ca00e08(param_2,0,0x14);
  }
  else {
    iVar5 = func_0x0ca00e08(param_2,0,0x15);
  }
  iVar8 = *(int *)(param_2 + 0x34);
  iStack_38 = iVar5;
  func_0x0ca00148(param_2,&iStack_38);
  uVar6 = func_0x0ca00e08(param_2,0,0x68);
  iVar7 = func_0x0ca00e08(param_2,0,0x69,uVar6,uVar6);
  iVar5 = iVar5 + iVar8;
  param_3 = iVar5 * param_3;
  iVar5 = -((iVar5 * (param_4 + -1)) / 2);
  iVar2 = (iStack_38 + iVar2 + (iStack_30 - iVar4)) / 2;
  iVar1 = ((iStack_34 - iVar7) + iVar1 + ((iVar7 + iStack_2c) - iVar3)) / 2;
  if (*(char *)(param_2 + 0x58) == '\0') {
    *param_1 = iVar2 + param_3 + iVar5;
    param_1[1] = iVar1;
    return param_1;
  }
  *param_1 = iVar2;
  param_1[1] = iVar1 + param_3 + iVar5;
  return param_1;
}


