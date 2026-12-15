// FUN_0c881b64 @ 0xc881b64  (thumb)

undefined4 FUN_0c881b64(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iStack_38;
  int iStack_34;
  
  iVar2 = *(int *)(param_1 + 0x5c);
  if (*(char *)(param_1 + 0x6c) == '\x02') {
    if (*(int *)(param_1 + 0x70) != -1) {
      iVar2 = iVar2 + -1;
    }
    uVar6 = FUN_0c880fc4(param_1,param_3,iVar2);
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 != 0) {
      FUN_0c8811d0(uVar6,uVar6,param_1,param_2,iVar2,iVar2,param_4);
      return 1;
    }
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0x70) != -1) {
    iVar2 = iVar2 + -1;
  }
  if (*(char *)(param_1 + 0x8d) == '\0') {
    if (*(char *)(param_1 + 0x91) == '\x01') {
      iVar3 = 5;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x4c);
    }
    if (iVar2 < iVar3) {
      if (*(char *)(param_1 + 0x6c) == '\x03') {
        FUN_0c880c5c(&iStack_38,param_1,param_3,iVar2);
      }
      else {
        iVar2 = func_0x0c596100(param_1,0,0x12);
        iStack_38 = iVar2;
        iVar3 = func_0x0c596100(param_1,0,0x10);
        iStack_38 = iVar3;
        if (*(char *)(param_1 + 0x6c) == '\0') {
          iVar1 = func_0x0c596100(param_1,0,0x14);
        }
        else {
          iVar1 = func_0x0c596100(param_1,0,0x15);
        }
        iVar4 = *(int *)(param_1 + 0x34);
        iStack_38 = iVar1;
        func_0x0c5972e0(param_1,&iStack_38);
        param_3 = param_3 * (iVar1 + iVar4);
        if (*(char *)(param_1 + 0x6c) == '\0') {
          iVar3 = iVar3 + iStack_34;
          iStack_38 = iStack_38 + iVar2 + param_3;
        }
        else {
          iStack_38 = iStack_38 + iVar2;
          iVar3 = iVar3 + iStack_34 + param_3;
        }
        iStack_38 = (iVar4 + iStack_38 * 2) / 2;
        iStack_34 = (iVar4 + iVar3 * 2) / 2;
      }
      goto LAB_0c881bec;
    }
  }
  FUN_0c880d28(&iStack_38,param_1,param_3,iVar2);
LAB_0c881bec:
  iVar5 = iVar5 / 2;
  *param_2 = iStack_38 - iVar5;
  param_2[1] = iStack_34 - iVar5;
  param_2[2] = iStack_38 + iVar5 + -1;
  param_2[3] = iStack_34 + iVar5 + -1;
  return 1;
}


