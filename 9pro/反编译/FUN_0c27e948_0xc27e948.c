// FUN_0c27e948 @ 0xc27e948  (thumb)

void FUN_0c27e948(int param_1)

{
  undefined1 auStack_5c [4];
  undefined2 uStack_58;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined *puStack_28;
  undefined1 *puStack_24;
  undefined *puStack_1c;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    if ((iRam200cdcf4 - 1U < 5) && (cRam200cde9d == '\x02')) {
      FUN_0c3ba874(auStack_5c);
      uStack_58 = 0x100;
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_38 = 0x16001f;
      uStack_30 = 0x200a0204;
      puStack_28 = &UNK_0c43b139;
      puStack_1c = &UNK_0c4364bd;
      puStack_24 = auStack_5c;
      FUN_0c3ca7b4(auStack_3c);
      FUN_0c06b0e8(6,0x2c6be8f3,0x2c6be8e7,0x2c6c05c3);
    }
    FUN_0c27e8f0();
  }
  return;
}


