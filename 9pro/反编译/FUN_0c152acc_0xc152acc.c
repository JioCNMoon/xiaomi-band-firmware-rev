// FUN_0c152acc @ 0xc152acc  (thumb)

undefined4 FUN_0c152acc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint auStack_14 [2];
  
  iVar1 = FUN_0c1527ca(param_1,auStack_14,*(undefined4 *)(param_2 + -8),
                       *(undefined4 *)(param_2 + -4));
  if (iVar1 == 0) {
    auStack_14[0] = ~auStack_14[0];
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    auStack_14[0] = 0;
    uVar3 = 3;
    uVar2 = 0xffffffff;
  }
  *(uint *)(param_2 + -8) = auStack_14[0];
  *(undefined4 *)(param_2 + -4) = uVar3;
  return uVar2;
}


