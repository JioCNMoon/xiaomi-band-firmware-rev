// FUN_0c1b931c @ 0xc1b931c  (thumb)

undefined4 FUN_0c1b931c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_84 [108];
  
  iVar1 = FUN_0c19d6c0(param_1,1);
  if (iVar1 == 8) {
    iVar1 = FUN_0c19df98(param_1,1);
    uVar5 = 2;
    uVar4 = 3;
  }
  else {
    uVar5 = 1;
    uVar4 = 2;
    iVar1 = param_1;
  }
  uVar4 = FUN_0c1a034c(param_1,uVar4);
  iVar2 = FUN_0c19d6c0(param_1,uVar5);
  if (iVar2 == 6) {
    FUN_0c19d650(param_1,uVar5);
    uVar5 = FUN_0c1a5af0(param_1,0,uVar4);
    FUN_0c19e154(param_1,uVar5);
    return 1;
  }
  uVar3 = FUN_0c1a034c();
  iVar2 = FUN_0c1a5a10(iVar1,uVar3,auStack_84);
  if (iVar2 == 0) {
    uVar5 = FUN_0c19fc20(param_1,uVar5,0x2cbbde30);
    return uVar5;
  }
  if ((param_1 != iVar1) && (iVar2 = FUN_0c19d2a8(iVar1,1), iVar2 == 0)) {
    FUN_0c19fbac(param_1,0x2cbbcd90);
  }
  iVar2 = FUN_0c1a5af0(iVar1,auStack_84,uVar4);
  if (iVar2 != 0) {
    FUN_0c19d2f4(iVar1,param_1,1);
    FUN_0c19e154(param_1,iVar2);
    FUN_0c19d430(param_1,0xfffffffe,1);
    return 2;
  }
  FUN_0c19e0bc(param_1);
  return 1;
}


