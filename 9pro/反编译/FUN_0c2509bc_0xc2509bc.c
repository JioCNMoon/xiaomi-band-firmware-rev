// FUN_0c2509bc @ 0xc2509bc  (thumb)

void FUN_0c2509bc(int param_1)

{
  undefined1 uStack_3d;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 *puStack_30;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  FUN_0c23673c();
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x160014;
    FUN_0c3cd6a8(auStack_3c);
    uStack_3d = 1;
    uStack_38 = 0x110000;
    uStack_34 = 8;
    puStack_30 = &uStack_3d;
    puStack_28 = &UNK_0c436481;
    puStack_1c = &UNK_0c4364bd;
    FUN_0c3ca7b4(auStack_3c);
  }
  return;
}


