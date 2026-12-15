// FUN_0c1a0534 @ 0xc1a0534  (thumb)

void FUN_0c1a0534(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint auStack_1c [2];
  
  iVar3 = param_1[3];
  uVar1 = FUN_0c19dd60(iVar3,0xffffffff,auStack_1c);
  if ((uint)(param_1[1] - param_1[2]) < auStack_1c[0]) {
    iVar2 = FUN_0c19fd74(param_1,auStack_1c[0],0xfffffffe);
  }
  else {
    iVar2 = *param_1 + param_1[2];
  }
  func_0x0c595e30(iVar2,uVar1,auStack_1c[0]);
  param_1[2] = param_1[2] + auStack_1c[0];
  FUN_0c19d3c4(iVar3,0xfffffffe);
  return;
}


