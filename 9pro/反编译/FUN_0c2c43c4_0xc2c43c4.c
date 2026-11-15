//  @ 0xc2c43c4  (thumb)

void FUN_0c2c43c4(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined1 auStack_4dc [44];
  undefined4 uStack_4b0;
  undefined1 auStack_4ac [60];
  uint auStack_470 [2];
  undefined1 auStack_468 [4];
  undefined4 uStack_464;
  undefined4 *puStack_460;
  undefined4 *puStack_45c;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined *puStack_438;
  undefined *puStack_428;
  undefined *puStack_424;
  int iStack_41c;
  undefined4 uStack_418;
  undefined1 auStack_414 [1020];
  
  iVar1 = func_0x0c071170(0x20);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6d6f10,0x2c6d5c1c,0x2c6d9ba7);
  }
  func_0x0c1ba740(iVar1,param_2,0x20);
  uStack_4b0 = 0;
  func_0x0c4349c0(auStack_4ac);
  if (param_1 != 0) {
    param_1 = (uint)*(ushort *)(param_1 + 0x90);
  }
  func_0x0c06b0e8(6,0x2c689c8b,0x2c6d5c1c,0x2c6d9ba7,param_1);
  uStack_4e8 = *(undefined4 *)(iVar1 + 8);
  uStack_4e4 = *(undefined4 *)(iVar1 + 0xc);
  func_0x0c0712d4(&uStack_4e8,auStack_4dc);
  uStack_418 = 0;
  func_0x0c4349c0(auStack_414,0,0x3fc);
  puStack_45c = &uStack_418;
  if (((param_1 & 0xfffffffd) == 0) || (param_1 == 5)) {
    func_0x0c4349c0(auStack_468,0,0x50);
    auStack_470[0] = (uint)uRam200cfe78;
    uRam200cfe78 = uRam200cfe78 + 1;
    auStack_470[1] = 7;
    func_0x0c068350(&uStack_4b0,0x40,0x2c6e3392,*(undefined1 *)(iVar1 + 0x11));
    puStack_460 = &uStack_4b0;
    uVar2 = func_0x0c0645e0(0x2c6d9416);
    func_0x0c068350(puStack_45c,0x3ff,uVar2,*(undefined1 *)(iVar1 + 0x10));
    uStack_464 = func_0x0c0645e0(0x2c6d7a0e);
    uStack_454 = 0x2c6d942c;
    uStack_450 = 0x2c6d9450;
    puStack_438 = &UNK_0c33da0d;
    puStack_428 = &UNK_0c33da45;
    puStack_424 = &UNK_0c33daed;
    iStack_41c = iVar1;
    func_0x0c471f28(auStack_470);
  }
  return;
}


