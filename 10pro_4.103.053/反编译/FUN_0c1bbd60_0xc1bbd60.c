// FUN_0c1bbd60 @ 0xc1bbd60  (thumb)

void FUN_0c1bbd60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  undefined1 auStack_238 [8];
  int iStack_230;
  
  iVar1 = FUN_0c19e420(param_1,0xfff0b9d7,0x2cbbe1f4);
  if (iVar1 != 5) {
    FUN_0c19fbac(param_1,0x2cbbe200);
  }
  iVar1 = 0;
  FUN_0c1a085c(param_1,auStack_238);
  uVar4 = 1;
  while( true ) {
    FUN_0c1a0478(auStack_238,0x2cbbe224);
    iVar2 = FUN_0c19e670(param_1,3,uVar4,iVar1);
    if (iVar2 == 0) {
      FUN_0c19d3c4(param_1,0xfffffffe);
      iStack_230 = iStack_230 + -2;
      FUN_0c1a04b8(auStack_238);
      uVar3 = FUN_0c19dd60(param_1,0xffffffff,0);
      FUN_0c19fbac(param_1,0x2cbbe228,param_2,uVar3);
    }
    FUN_0c19e154(param_1,param_2);
    FUN_0c19eef0(param_1,1,2,0,0);
    iVar2 = FUN_0c19d6c0(param_1,0xfffffffe);
    if (iVar2 == 6) break;
    iVar2 = FUN_0c19d8b0(param_1,0xfffffffe);
    if (iVar2 == 0) {
      FUN_0c19d3c4(param_1,0xfffffffd);
      iStack_230 = iStack_230 + -2;
    }
    else {
      FUN_0c19d3c4(param_1,0xfffffffe);
      FUN_0c1a0534(auStack_238);
    }
    bVar5 = 0xfffffffe < uVar4;
    uVar4 = uVar4 + 1;
    iVar1 = iVar1 + (uint)bVar5;
  }
  return;
}


