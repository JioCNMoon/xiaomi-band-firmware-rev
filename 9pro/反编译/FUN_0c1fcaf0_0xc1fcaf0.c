// FUN_0c1fcaf0 @ 0xc1fcaf0  (thumb)

void FUN_0c1fcaf0(int param_1)

{
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_28;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    func_0x0c4349c0(auStack_34,0,0x2c);
    uStack_30 = 0x160013;
    uStack_28 = 0x200a0204;
    FUN_0c3ca7b4(auStack_34);
    if (iRam200c9d2c == 0) {
      FUN_0c06b0e8(3,0x2c68fbe1,0x2c68a8b2,0x2c690d82);
    }
    else {
      cpuload_dup();
    }
  }
  return;
}


