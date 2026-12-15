// FUN_0c1b8458 @ 0xc1b8458  (thumb)

undefined4 FUN_0c1b8458(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 auStack_24 [2];
  
  iVar1 = FUN_0c19dd60(param_1,1,auStack_24);
  uVar2 = FUN_0c1a025c(param_1,3,0x2cbbdc3c,0);
  iVar3 = FUN_0c19d6c0(param_1,4);
  if (iVar1 == 0) {
    uVar4 = FUN_0c1a025c(param_1,2,0x2cbbdc40,0);
    FUN_0c1a01dc(param_1,1,6);
    FUN_0c19d3c4(param_1,5);
    iVar1 = FUN_0c19effc(param_1,0xc1b8059,0,uVar4,uVar2);
  }
  else {
    uVar4 = FUN_0c1a025c(param_1,2,iVar1,0);
    iVar1 = FUN_0c1a0b6c(param_1,iVar1,auStack_24[0],uVar4,uVar2);
  }
  if (iVar1 == 0) {
    if (iVar3 != -1) {
      FUN_0c19d650(param_1,4);
      iVar1 = FUN_0c19f500(param_1,0xfffffffe,1);
      if (iVar1 == 0) {
        FUN_0c19d3c4(param_1,0xfffffffe);
      }
    }
    return 1;
  }
  FUN_0c19e0bc(param_1);
  FUN_0c19d430(param_1,0xfffffffe,1);
  return 2;
}


