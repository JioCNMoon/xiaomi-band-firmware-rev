//  @ 0xc28fcb4  (thumb)

void FUN_0c28fcb4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  if (iRam200cea44 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5a4c,0x2c6c52cb);
    return;
  }
  uVar3 = *(undefined4 *)(iRam200cea44 + 0x10);
  iVar1 = func_0x0c3d393c(uVar3);
  if (iVar1 == 0) {
    uVar2 = 0x2c69d82e;
    uVar4 = 0x2c6c52d9;
    uVar3 = 0x2c63b1de;
  }
  else {
    uVar4 = func_0x0c292a9c();
    if ((1 < uVar4) || (iVar1 = FUN_0c28f8b0(uVar3), iVar1 != 0)) {
      func_0x0c3d2f40(uVar3);
      func_0x0c2929e8(1);
      FUN_0c28b8bc(0);
      goto LAB_0c28fd16;
    }
    uVar2 = 0x2c6c58e6;
    uVar3 = 0x2c6c52e4;
  }
  func_0x0c06b0e8(3,uVar3,uVar2,0x2c6c59c7,uVar4);
LAB_0c28fd16:
  func_0x0c4349c0(auStack_3c,0,0x2c);
  uStack_38 = 0x20001;
  puStack_28 = &UNK_0c436481;
  puStack_1c = &UNK_0c436481;
  uStack_34 = 9;
  func_0x0c3ca7b4(auStack_3c);
  uStack_38 = 0x20009;
  func_0x0c3cd6a8(auStack_3c);
  return;
}


