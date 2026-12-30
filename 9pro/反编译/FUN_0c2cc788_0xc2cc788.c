// FUN_0c2cc788 @ 0xc2cc788  (thumb)

void FUN_0c2cc788(int param_1)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 *puStack_28;
  
  if (param_1 != 0) {
    uStack_40 = *(undefined4 *)(param_1 + 0xc);
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_44 = uRam200d01b0;
    func_0x0c4349c0(auStack_34,0,0x2c);
    uStack_30 = 0x3c0003;
    puStack_28 = &uStack_44;
    FUN_0c3ca7b4(auStack_34);
  }
  return;
}


