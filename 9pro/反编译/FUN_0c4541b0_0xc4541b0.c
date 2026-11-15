//  @ 0xc4541b0  (thumb)

void FUN_0c4541b0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [8];
  undefined1 uStack_9c;
  undefined1 uStack_9b;
  undefined1 uStack_9a;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_84;
  byte bStack_83;
  undefined *puStack_80;
  undefined *puStack_7c;
  
  func_0x0c06b0e8(6,0x2c6d1047,0x2c6c1982,0x2c77e479);
  if (cRam200c8aca == '\x01') {
    iVar1 = func_0x0c2b4cec();
    if (iVar1 == 0) {
      func_0x0c4349c0(auStack_a4,0,0x9c);
      uStack_a8 = 0xc0000;
      uStack_84 = 8;
      uStack_9c = 3;
      if ((bRam200cdd7c - 1 < 2) || (iVar1 = func_0x0c3ddad8(), iVar1 != 0)) {
        bStack_83 = bStack_83 | 1;
      }
      else {
        uStack_9b = 7;
        uStack_9a = 0;
        uStack_98 = 0x2c68e198;
        uStack_94 = 0x2c7118bc;
        uStack_90 = uStack_9a;
      }
      uStack_8c = 10;
      puStack_80 = &UNK_0c33919d;
      puStack_7c = &UNK_0c334bf5;
      iVar1 = func_0x0c3e39b4(&uStack_a8);
      if (iVar1 != 0) {
        return;
      }
      func_0x0c06b0e8(4,0x2c6d105f,0x2c6c1982,0x2c77e479);
      FUN_0c45411c(&uStack_a8);
      return;
    }
    uVar2 = 0x2c77d0cc;
  }
  else {
    uVar2 = 0x2c77d09d;
  }
  func_0x0c06b0e8(6,uVar2,0x2c6c1982,0x2c77e479);
  return;
}


