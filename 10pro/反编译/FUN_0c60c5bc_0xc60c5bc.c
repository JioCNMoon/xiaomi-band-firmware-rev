// FUN_0c60c5bc @ 0xc60c5bc  (thumb)

void FUN_0c60c5bc(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint auStack_1c [2];
  
  iVar3 = param_1[3];
  uVar1 = FUN_0c609a48(iVar3,0xffffffff,auStack_1c);
  if ((uint)(param_1[1] - param_1[2]) < auStack_1c[0]) {
    iVar2 = FUN_0c60ba28(param_1,auStack_1c[0],0xfffffffe);
  }
  else {
    iVar2 = *param_1 + param_1[2];
  }
  func_0x0c4c8db0(iVar2,uVar1,auStack_1c[0]);
  param_1[2] = param_1[2] + auStack_1c[0];
  FUN_0c6090bc(iVar3,0xfffffffe);
  return;
}


