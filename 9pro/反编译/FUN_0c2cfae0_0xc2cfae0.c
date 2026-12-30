// FUN_0c2cfae0 @ 0xc2cfae0  (thumb)

void FUN_0c2cfae0(int param_1)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 *puStack_28;
  
  uStack_3c = (uint)bRam200d02c4;
  if (uStack_3c == 0) {
    uStack_40 = *(undefined4 *)(param_1 + 0xc);
    uStack_44 = uRam200d01b0;
    uStack_38 = uStack_3c;
    func_0x0c4349c0(auStack_34,0,0x2c);
    uStack_30 = 0x3c0002;
    puStack_28 = &uStack_44;
    FUN_0c3ca7b4(auStack_34);
  }
  else {
    FUN_0c06b0e8(6,0x2c6de3f1,0x2c6e4987,0x2c6e15fd);
  }
  return;
}


