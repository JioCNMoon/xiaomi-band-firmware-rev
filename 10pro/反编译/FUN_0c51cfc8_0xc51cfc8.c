// FUN_0c51cfc8 @ 0xc51cfc8  (thumb)

void FUN_0c51cfc8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_34 [4];
  undefined2 uStack_30;
  ushort uStack_2e;
  
  FUN_0c130d20(6,0x2cbc581c,0x2cbc57d0,0x2cd2d750);
  uRam20118424 = 1;
  uRam2011843c = func_0x0c4c8d58(param_1,0);
  iVar1 = func_0x0c4c7b90(0x2cbc5850,auStack_34);
  if (iVar1 != 1) {
    FUN_0c130d20(3,0x2cbc5878,0x2cbc57d0,0x2cd2d750,0x2cbc5850);
    return;
  }
  func_0x0c4c7fa0(uRam2011843c,0x2cbc5850);
  func_0x0c4c8628(uRam2011843c,uStack_30,uStack_2e);
  if (uStack_2e != 0) {
    func_0x0c4c81b8(uRam2011843c,0x5000 / uStack_2e);
  }
  func_0x0c4c9188(uRam2011843c,2,0,8);
  uVar2 = func_0x0c4c8f30(param_1);
  uRam20118438 = uVar2;
  uVar3 = FUN_0c125c38(0x2cbc589c);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8a70(uRam20118438,0xffffff,0);
  FUN_0c3ff898(uRam20118438,0x2010cf10,0xff,0);
  func_0x0c4c8628(uRam20118438,0x172,0x200007d1);
  func_0x0c4c8a70(uRam20118438,0xffffff,0);
  func_0x0c4c8af8(uRam20118438,0x50,0);
  func_0x0c4c8bf8(uRam20118438,0);
  func_0x0c4c8090(uRam20118438);
  iVar1 = func_0x0c4c79b0(uRam20118438);
  FUN_0c130d20(6,0x2cbc58d4,0x2cbc58b8,0x2cd2d750,iVar1);
  if (iVar1 - 0x59U < 0x2e) {
    func_0x0c4c9188(uRam20118438,2,0,0x78);
  }
  else if (iVar1 < 0x88) {
    func_0x0c4c9188(uRam20118438,2,0,0xa4);
  }
  else {
    func_0x0c4c8ef0(uRam20118438,uRam2011843c,0xe,0,0);
  }
  func_0x0c4c8830(uRam20118438,2,0);
  uVar2 = func_0x0c4c7cd8(param_1);
  uRam20118434 = uVar2;
  uVar3 = FUN_0c125c38(0x2cbc58ec);
  func_0x0c4c8508(uVar2,uVar3);
  func_0x0c4c83f8(uRam20118434,0);
  func_0x0c4c83f8(uRam20118434,0,0x20);
  uRam20118428 = 0x20118418;
  uRam2011842c = 0x2011840c;
  if (cRam20118408 == '\0') {
    cRam20118408 = '\x01';
    func_0x0c4c9398();
    func_0x0c4c8bd8(uRam2011842c,0x7fff);
    func_0x0c4c7e40(uRam2011842c,0xffffff);
    func_0x0c4c90b8(uRam2011842c,0x33);
    func_0x0c4c7cc0(uRam2011842c,0xfffffffb);
    func_0x0c4c79d0(uRam2011842c,0xfffffffb);
    func_0x0c4c8ca0(uRam2011842c,0xfffffffb);
    func_0x0c4c7a80(uRam2011842c,0xfffffffb);
    func_0x0c4c9028(uRam2011842c,0);
    func_0x0c4c9398(uRam20118428);
    uStack_40 = CONCAT13(uStack_40._3_1_,0xd0000);
    uStack_40 = CONCAT22(uStack_40._2_2_,0x84ff);
    func_0x0c4c7e40(uRam20118428,uStack_40);
    func_0x0c4c90b8(uRam20118428,0x4c);
    func_0x0c4c9028(uRam20118428,0);
    uStack_3c = CONCAT13(uStack_3c._3_1_,0xd0000);
    uStack_3c = CONCAT22(uStack_3c._2_2_,0x84ff);
    func_0x0c4c91b8(uRam20118428,uStack_3c);
  }
  uVar2 = uRam20118434;
  func_0x0c4c8a70(uRam20118434,0xffffff,0);
  FUN_0c3ff898(uVar2,0x2010d048,0x99,0);
  func_0x0c4c89f0(uRam20118434,uRam2011842c,0x20000);
  func_0x0c4c89f0(uRam20118434,uRam20118428,0x20001);
  func_0x0c4c8ef0(uRam20118434,uRam20118438,0xe,0,0x18);
  func_0x0c4c83f0(uRam20118434,&UNK_0c5dd441,7,0);
  uRam20118430 = FUN_0c9a7fe0(param_1);
  headset_mode_eventbus_cb(uRam20118430,uRam20118434,0x39,0x2cbc5904,&UNK_0c5dcec9);
  func_0x0c4c9188(uRam20118430,5,0,0xfffffff8);
  func_0x0c4c93c0(param_1,3,0);
  return;
}


