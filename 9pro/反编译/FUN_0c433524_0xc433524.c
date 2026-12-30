// FUN_0c433524 @ 0xc433524  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c433524(undefined4 param_1,int *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  if ((code *)param_2[8] != (code *)0x0) {
    iVar3 = (*(code *)param_2[8])(param_3,param_2[9]);
    if (iVar3 == 0) {
      return;
    }
    ingore_call_or_msg(param_1,iVar3);
    return;
  }
  if (*param_2 == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = func_0x0c434888();
  }
  if (param_2[1] != 0) {
    sVar2 = func_0x0c434888(*param_2);
    sVar1 = sVar1 + sVar2;
  }
  sVar1 = sVar1 + 0x10;
  iVar3 = FUN_0c1d9b80(sVar1);
  if (iVar3 == 0) {
    return;
  }
  iVar6 = *param_2;
  iVar4 = param_2[1];
  if (iVar6 == 0) {
    uVar5 = 0x2c6ce08f;
    iVar6 = param_3;
    param_3 = iVar4;
  }
  else {
    uVar5 = _FUN_0c4335b8;
    if (iVar4 != 0) {
      FUN_0c068350(iVar3,sVar1,0x2c76dde6,iVar6,param_3,iVar4);
      goto LAB_0c43358c;
    }
  }
  FUN_0c068350(iVar3,sVar1,uVar5,iVar6,param_3);
LAB_0c43358c:
  ingore_call_or_msg(param_1,iVar3);
  FUN_0c1d99dc(iVar3);
  return;
}


