// FUN_0c880c5c @ 0xc880c5c  (thumb)

int * FUN_0c880c5c(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar1 = func_0x0c596100(param_2,0,0x10);
  iStack_38 = iVar1;
  func_0x0c596100(param_2,0,0x11);
  func_0x0c596100(param_2,0,0x12);
  iVar2 = func_0x0c596100(param_2,0,0x13);
  iStack_38 = iVar2;
  iVar3 = func_0x0c596100(param_2,0,0x15);
  iVar7 = *(int *)(param_2 + 0x34);
  iStack_38 = iVar3;
  func_0x0c5972e0(param_2,&iStack_38);
  iVar4 = func_0x0c596100(param_2,0,0x68);
  iVar5 = func_0x0c596100(param_2,0,0x69);
  iVar6 = *(int *)(param_2 + 0x50);
  iVar1 = (iStack_34 - iVar5) + iVar1;
  if ((0 < iVar6) && (iVar5 = iVar3 * (param_4 + -1) + param_4 * iVar7, iVar5 < iVar6)) {
    iVar1 = iVar1 + (iVar6 - iVar5 >> 1);
  }
  *param_1 = ((iVar4 + iStack_30) - iVar2) - iVar7 / 2;
  param_1[1] = param_3 * (iVar3 + iVar7) + iVar1 + iVar7 / 2;
  return param_1;
}


