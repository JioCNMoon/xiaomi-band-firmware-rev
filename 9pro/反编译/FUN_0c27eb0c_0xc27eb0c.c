//  @ 0xc27eb0c  (thumb)

void FUN_0c27eb0c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte abStack_b8 [8];
  undefined4 auStack_b0 [2];
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined4 uStack_94;
  undefined2 uStack_8c;
  undefined *puStack_88;
  undefined *puStack_84;
  
  uVar4 = (uint)bRam200bd3aa;
  func_0x0c06b0e8(6,0x2c6be9ff,0x2c6be9ee,0x2c6c018c,uVar4);
  if (bRam200bd3aa == 0) {
    if (bRam200cdd7c - 1 < 2) {
      uVar3 = 0x2c6bea1c;
    }
    else {
      if (cRam200cdea1 != '\0') {
        func_0x0c431080(uRam200cdcc0);
        return;
      }
      func_0x0c45ff0c();
      func_0x0c4349c0(auStack_b0,0,0xa0);
      uVar1 = func_0x0c25418c(0x2c6a3e10);
      func_0x0c2ea340(abStack_b8,7);
      uVar5 = (uint)abStack_b8[0];
      uVar4 = uVar1;
      uVar6 = uVar5;
      func_0x0c06b0e8(6,0x2c6a3e34,0x2c6be865,0x2c6c018c,uVar1,uVar5);
      if (uVar1 == 0) {
        func_0x0c06b0e8(6,0x2c6a3e64,0x2c6be865,0x2c6c018c,uVar4,uVar6);
        uStack_8c._1_1_ = uStack_8c._1_1_ & 0x7e | 0x80;
      }
      else if (uVar5 == 0) {
        uStack_8c._1_1_ = uStack_8c._1_1_ & 0x7f;
      }
      else {
        uStack_8c._1_1_ = uStack_8c._1_1_ & 0x7e;
      }
      auStack_b0[0] = 0x220000;
      uStack_a4 = 3;
      uStack_a0 = 0x2c68e198;
      uStack_9c = 0x2c689d58;
      uStack_98 = 0;
      uStack_a8 = 0x200cdcf0;
      uStack_8c = (uStack_8c._1_1_ & 0xfd) << 8 | 0x13;
      puStack_88 = &UNK_0c306b9d;
      uStack_94 = 5;
      puStack_84 = &UNK_0c301989;
      func_0x0c3e39b4(auStack_b0);
      uRam200cdea0 = 1;
      iVar2 = func_0x0c3e39b4(auStack_b0);
      if (iVar2 == 0) {
        func_0x0c06b0e8(6,0x2c6bea52,0x2c6be865,0x2c6c018c,uVar4,uVar6);
        FUN_0c27ea0c();
      }
      uVar3 = 0x2c6bea8a;
    }
    func_0x0c06b0e8(6,uVar3,0x2c6be865,0x2c6c018c,uVar4);
  }
  return;
}


