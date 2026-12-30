// FUN_0c992c28 @ 0xc992c28  (thumb)

undefined4 FUN_0c992c28(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_38;
  int iStack_34;
  
  iVar4 = *(int *)(param_1 + 0x34);
  iVar3 = *(int *)(param_1 + 0x48);
  if (*(char *)(param_1 + 0x58) == '\x02') {
    if (*(int *)(param_1 + 0x5c) != -1) {
      iVar3 = iVar3 + -1;
    }
    if (iVar4 == 0) {
      return 0;
    }
    iVar3 = (*(int *)(param_1 + 0x44) * param_3 - (*(int *)(param_1 + 0x44) * (iVar3 + -1)) / 2) +
            *(int *)(param_1 + 0x74);
    FUN_0c9928b0(param_1,param_2,iVar4,iVar4,iVar3,iVar3,param_4);
  }
  else {
    if (*(int *)(param_1 + 0x5c) != -1) {
      iVar3 = iVar3 + -1;
    }
    if ((*(char *)(param_1 + 0x79) == '\0') && (iVar3 < *(int *)(param_1 + 0x40))) {
      iVar3 = func_0x0ca00e08(param_1,0,0x12);
      iStack_38 = iVar3;
      iVar1 = func_0x0ca00e08(param_1,0,0x10);
      iStack_38 = iVar1;
      if (*(char *)(param_1 + 0x58) == '\0') {
        iVar2 = func_0x0ca00e08(param_1,0,0x14);
      }
      else {
        iVar2 = func_0x0ca00e08(param_1,0,0x15);
      }
      iVar5 = *(int *)(param_1 + 0x34);
      iStack_38 = iVar2;
      func_0x0ca00148(param_1,&iStack_38);
      param_3 = param_3 * (iVar2 + iVar5);
      if (*(char *)(param_1 + 0x58) == '\0') {
        iStack_38 = iStack_38 + iVar3 + param_3;
        iVar1 = iVar1 + iStack_34;
      }
      else {
        iStack_38 = iStack_38 + iVar3;
        iVar1 = param_3 + iVar1 + iStack_34;
      }
      iStack_38 = (iVar5 + iStack_38 * 2) / 2;
      iStack_34 = (iVar5 + iVar1 * 2) / 2;
    }
    else {
      FUN_0c9926c0(&iStack_38,param_1,param_3);
    }
    iVar4 = iVar4 / 2;
    *param_2 = iStack_38 - iVar4;
    param_2[1] = iStack_34 - iVar4;
    param_2[2] = iStack_38 + iVar4;
    param_2[3] = iStack_34 + iVar4;
  }
  return 1;
}


