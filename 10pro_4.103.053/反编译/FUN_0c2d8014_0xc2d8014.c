// FUN_0c2d8014 @ 0xc2d8014  (thumb)

int FUN_0c2d8014(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_1c [2];
  
  iVar1 = FUN_0c2bcc38(param_1,param_4,param_5);
  if ((((*(int *)(param_2 + 0x14) != 0) && (param_5 != 0)) && (iVar1 == 0)) &&
     ((iVar1 = FUN_0c2d7ab0(param_5,auStack_1c), iVar1 == 0 &&
      (iVar2 = FUN_0c2cc0a0(0x20101874,0x2cbf3ba8,param_3,auStack_1c[0]), iVar2 != 0)))) {
    iVar1 = iVar2;
  }
  return iVar1;
}


