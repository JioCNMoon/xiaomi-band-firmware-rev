// FUN_0c880d28 @ 0xc880d28  (thumb)

int * FUN_0c880d28(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (*(char *)(param_2 + 0x6c) != '\x03') {
    iVar1 = func_0x0c596100(param_2,0,0x10);
    iStack_38 = iVar1;
    iVar2 = func_0x0c596100(param_2,0,0x12);
    iStack_38 = iVar2;
    iVar3 = func_0x0c596100(param_2,0,0x11);
    iStack_38 = iVar3;
    iVar4 = func_0x0c596100(param_2,0,0x13);
    iStack_38 = iVar4;
    if (*(char *)(param_2 + 0x6c) == '\0') {
      iStack_38 = func_0x0c596100(param_2,0,0x14);
    }
    else {
      iStack_38 = func_0x0c596100(param_2,0,0x15);
    }
    iVar8 = iStack_38;
    iVar7 = *(int *)(param_2 + 0x34);
    func_0x0c5972e0(param_2,&iStack_38);
    uVar5 = func_0x0c596100(param_2,0,0x68);
    iVar6 = func_0x0c596100(param_2,0,0x69,uVar5,uVar5);
    iVar8 = iVar8 + iVar7;
    param_3 = iVar8 * param_3;
    iVar8 = -((iVar8 * (param_4 + -1)) / 2);
    iVar2 = (iStack_38 + iVar2 + (iStack_30 - iVar4)) / 2;
    iVar1 = ((iStack_34 - iVar6) + iVar1 + ((iVar6 + iStack_2c) - iVar3)) / 2;
    if (*(char *)(param_2 + 0x6c) == '\0') {
      iVar2 = iVar2 + param_3 + iVar8;
    }
    else {
      iVar1 = iVar1 + param_3 + iVar8;
    }
    *param_1 = iVar2;
    param_1[1] = iVar1;
    return param_1;
  }
  FUN_0c880c5c();
  return param_1;
}


