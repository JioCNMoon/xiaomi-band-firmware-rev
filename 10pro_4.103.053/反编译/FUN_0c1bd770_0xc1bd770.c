// FUN_0c1bd770 @ 0xc1bd770  (thumb)

undefined4 FUN_0c1bd770(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int aiStack_1c [2];
  
  iVar1 = FUN_0c19d6c0(param_1,1);
  if (iVar1 == 3) {
    FUN_0c19d650(param_1,1);
  }
  else {
    iVar1 = FUN_0c19dd60(param_1,1,aiStack_1c);
    if ((iVar1 == 0) || (iVar1 = FUN_0c19db8c(param_1,iVar1), iVar1 != aiStack_1c[0] + 1))
    goto LAB_0c1bd7a4;
  }
  iVar1 = FUN_0c19d6c0(param_1,2);
  if (iVar1 == 3) {
    FUN_0c19d650(param_1,2);
  }
  else {
    iVar1 = FUN_0c19dd60(param_1,2,aiStack_1c);
    if ((iVar1 == 0) || (iVar1 = FUN_0c19db8c(param_1,iVar1), iVar1 != aiStack_1c[0] + 1)) {
LAB_0c1bd7a4:
      FUN_0c19d3c4(param_1,2);
      iVar1 = FUN_0c19d6c0(param_1,2);
      if ((iVar1 == 4) || (iVar1 = FUN_0c1a0b90(param_1,2,param_3), iVar1 == 0)) {
        uVar2 = FUN_0c19d6c0(param_1,0xfffffffe);
        uVar2 = FUN_0c19d740(param_1,uVar2);
        uVar3 = FUN_0c19d6c0(param_1,0xffffffff);
        uVar3 = FUN_0c19d740(param_1,uVar3);
        FUN_0c19fbac(param_1,0x2cbbe784,param_3 + 2,uVar2,uVar3);
      }
      FUN_0c19d430(param_1,0xfffffffd,1);
      FUN_0c19eef0(param_1,2,1,0,0);
      return 1;
    }
  }
  FUN_0c19da60(param_1,param_2);
  return 1;
}


