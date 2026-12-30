// FUN_0c49bc92 @ 0xc49bc92  (thumb)

void FUN_0c49bc92(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined2 auStack_2c [2];
  undefined4 uStack_28;
  int iStack_24;
  
  auStack_2c[0] = param_4;
  iVar1 = FUN_0c31b204(0x2cbab650,auStack_2c,2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c12bcd8(auStack_2c);
  }
  FUN_0c130d20(6,0x2cbab688,0x2cbab6d0,0x2cd24ca8,uVar2,uRam201128e8);
  uRam201127c4 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uRam201127c4,0x2010ce74,0xff,0);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x990000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x9999);
  func_0x0c4c8a70(uRam201127c4,uStack_28,0);
  func_0x0c4c8420(uRam201127c4,0x130);
  func_0x0c4c9188(uRam201127c4,2,0,0x38);
  func_0x0c4c8830(uRam201127c4,1,0);
  if (cRam200d2e3c == '\0') {
    func_0x0c4c8960(uRam201127c4,1);
  }
  iVar1 = FUN_0c9dcf28();
  if ((iVar1 == 0) || (iVar1 = FUN_0c9e0990(), iVar1 != 0)) {
    func_0x0c4c8960(uRam201127c4,1);
  }
  else {
    iVar1 = FUN_0c9dcf28();
    if (iVar1 == 0) {
      func_0x0c4c8960(uRam201127c4,1);
      uRam201127cc = 1;
    }
    else if (cRam200d2e3c != '\0') {
      uVar2 = FUN_0c125c38(0x2cbab6b8);
      FUN_0c12a8bc(0x201127d0,0x24,uVar2);
      func_0x0c4c9490(uRam201127c4,0x201127d0);
      iVar1 = FUN_0c3fb858();
      if ((iVar1 == 0x19) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x15)) {
        uVar2 = uRam201127c4;
        uVar3 = FUN_0c125c38(0x2cbab6b8);
        func_0x0c4c9490(uVar2,uVar3);
      }
      uVar2 = uRam201127c4;
      uVar3 = Keyboard(0x2010ce5c);
      func_0x0c4c8e78(uVar2,uVar3,0);
      func_0x0c4c91b0(uRam201127c4,1);
      iVar1 = FUN_0c3fb834();
      if (iVar1 != 0) {
        func_0x0c4c8830(uRam201127c4,3,0);
      }
    }
  }
  iRam201127b0 = FUN_0c408514(param_1);
  FUN_0c408560(iRam201127b0,0,uRam200d2e28,0,0,cRam200d2e3c,uRam200d2e34);
  FUN_0c48c058(iRam201127b0,0xdb,0x2010cf28,uRam200d2e28);
  FUN_0c48c194(iRam201127b0,0xdb,uRam200d2e28,0);
  iVar1 = func_0x0c4c81c0(uRam201127c4,1);
  if (iVar1 == 0) {
    func_0x0c4c8ef0(iRam201127b0,uRam201127c4,0xe,0,8);
    iVar1 = FUN_0c3fb858();
  }
  else {
    func_0x0c4c8ef0(iRam201127b0,uRam201128e4,0xe,0,0);
    iVar1 = FUN_0c3fb858();
  }
  if (iVar1 == 9) {
    uVar3 = *(undefined4 *)(iRam201127b0 + 0x3c);
    iStack_24 = func_0x0c4c9448(uVar3,0x90000,0x5a);
    uVar4 = FUN_0c67ddd8(*(undefined4 *)(iStack_24 + 0xc));
    _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff80000);
    uVar2 = FUN_0c67e40c();
    func_0x0c4c80e8(uVar3,uVar2);
  }
  uVar2 = FUN_0c408c60(iRam201127b0);
  func_0x0c4c83f0(uVar2,&UNK_0c55d065,7,0);
  iVar1 = FUN_0c3fb834();
  if (iVar1 != 0) {
    func_0x0c4c92b0(uVar2,0xec);
  }
  uRam201127c8 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uRam201127c8,0x2010ce5c,0xff,0);
  func_0x0c4c8628(uRam201127c8,0x150,0x200007d1);
  iStack_24 = CONCAT13(iStack_24._3_1_,0x660000);
  iStack_24 = CONCAT22(iStack_24._2_2_,0x6666);
  func_0x0c4c8a70(uRam201127c8,iStack_24,0);
  uVar2 = uRam201127c8;
  func_0x0c4c89c0(uRam201127c8,0x14,0);
  func_0x0c4c7c60(uVar2,0x14,0);
  uVar2 = uRam201127c8;
  uVar3 = FUN_0c125c38(0x2cbab050);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8ef0(uRam201127c8,iRam201127b0,0xe,0,8);
  uRam201127b4 = FUN_0c408514(param_1);
  FUN_0c408560(uRam201127b4,0,uRam200d2e44,0,0,uRam200d2e58,uRam200d2e50);
  FUN_0c48c058(uRam201127b4,0xdb,0x2010cf28,uRam200d2e44);
  FUN_0c48c194(uRam201127b4,0xdb,uRam200d2e44,0);
  func_0x0c4c8ef0(uRam201127b4,uRam201127c8,0xe,0,0x10);
  uVar2 = FUN_0c408c60(uRam201127b4);
  func_0x0c4c83f0(uVar2,&UNK_0c55d065,7,1);
  iVar1 = FUN_0c3fb834();
  if (iVar1 != 0) {
    func_0x0c4c92b0(uVar2,0xec);
  }
  uRam201127b8 = FUN_0c408514(param_1);
  FUN_0c408560(uRam201127b8,0,uRam200d2e60,uRam200d2e64,0,uRam200d2e74,uRam200d2e6c);
  func_0x0c4c8ef0(uRam201127b8,uRam201127b4,0xe,0,8);
  uVar2 = FUN_0c408c60(uRam201127b8);
  func_0x0c4c83f0(uVar2,&UNK_0c55d065,7,2);
  uRam201127bc = FUN_0c408514(param_1);
  FUN_0c408560(uRam201127bc,0,uRam200d2e7c,uRam200d2e80,0,uRam200d2e90,uRam200d2e88);
  func_0x0c4c8ef0(uRam201127bc,uRam201127b8,0xe,0,8);
  func_0x0c4c83f0(uRam201127bc,&UNK_0c55d065,7,3);
  uRam201127c0 = FUN_0c408514(param_1);
  FUN_0c408560(uRam201127c0,0,uRam200d2e98,uRam200d2e9c,0,uRam200d2eac,uRam200d2ea4);
  func_0x0c4c8ef0(uRam201127c0,uRam201127bc,0xe,0,8);
  func_0x0c4c83f0(uRam201127c0,&UNK_0c55d065,7,4);
  iVar1 = FUN_0c9e0990();
  if (iVar1 == 0) {
    func_0x0c4c8960(uRam201127b8,1);
    func_0x0c4c8960(uRam201127bc,1);
    func_0x0c4c8960(uRam201127c0,1);
    return;
  }
  func_0x0c4c91b0(uRam201127b8);
  func_0x0c4c91b0(uRam201127bc,1);
  func_0x0c4c91b0(uRam201127c0,1);
  return;
}


