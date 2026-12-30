// FUN_0c5d982c @ 0xc5d982c  (thumb)

void FUN_0c5d982c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = 0;
  iVar1 = FUN_0c40a6c4(param_1,0x20122d1c,1,0,0);
  func_0x0c4c8bf8(*(undefined4 *)(iVar1 + 0x38),3);
  func_0x0c4c9490(*(undefined4 *)(iVar1 + 0x38),0x20122d1c);
  if ((((iRam20122cdc == 0x61636f6c) && (iRam20122ce0 == 0x65645f6c)) &&
      (iRam20122ce4 == 0x65636976)) && (iRam20122ce8 == 0x64695f)) {
    iVar1 = FUN_0c5d9720();
    uVar6 = iVar1 + 1U & 0xff;
  }
  else {
    uVar7 = FUN_0c5d6c14();
    iVar1 = FUN_0c5d9720();
    uVar7 = (uVar7 ^ 1) & 0xff;
    uVar6 = iVar1 + 1U & 0xff;
    if (uVar6 <= uVar7) {
      return;
    }
  }
  iVar1 = (int)((uVar6 - uVar7 & 0xff) * -0xca + 0x23a) >> 1;
  uVar8 = uVar7;
  while( true ) {
    uVar2 = func_0x0c4c8d58(param_1,0);
    TEXT_LOWER();
    uVar5 = 0x2cbf6d6c;
    if (uVar8 == 1) {
      uVar5 = 0x2cbf6d40;
    }
    func_0x0c4c7fa0(uVar2,uVar5);
    func_0x0c4c8628(uVar2,0x70);
    func_0x0c4c9188(uVar2,2,0,iVar1);
    func_0x0c4c8960(uVar2,2);
    iVar3 = FUN_0c5d6c14();
    if (iVar3 == 0) {
      func_0x0c4c83f0(uVar2,&UNK_0c6997e9,7,uVar7);
    }
    uVar5 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
    func_0x0c4c8bf8(uVar5,1);
    func_0x0c4c8a70(uVar5,0xffffff,0);
    func_0x0c4c8420(uVar5,0x80);
    if (uVar8 == 1) break;
    uVar4 = FUN_0c125c38(0x2cbf6dac);
    func_0x0c4c9490(uVar5,uVar4);
    func_0x0c4c8830(uVar5,2,0);
    func_0x0c4c8ef0(uVar5,uVar2,0xe,0,0xc);
    uVar7 = uVar7 + 1;
    uVar8 = uVar7 & 0xff;
    iVar1 = iVar1 + 0xca;
    if (uVar6 <= uVar8) {
      return;
    }
  }
  uVar4 = FUN_0c125c38(0x2cbf6d98);
  func_0x0c4c9490(uVar5,uVar4);
  func_0x0c4c8830(uVar5,2,0);
  func_0x0c4c8ef0(uVar5,uVar2,0xe,0,0xc);
  return;
}


