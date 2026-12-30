// FUN_0c28f0cc @ 0xc28f0cc  (thumb)

void FUN_0c28f0cc(int param_1)

{
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined1 uStack_60;
  int iStack_5c;
  undefined *puStack_54;
  undefined *puStack_48;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    FUN_0c28f068();
    if (iRam200cea20 == 0) {
      FUN_0c3c6b18(1);
    }
    else {
      func_0x0c4349c0(auStack_68,0,0x2c);
      if (cRam200ce8dd == '\0') {
        puStack_54 = &UNK_0c436481;
        puStack_48 = &UNK_0c436481;
        iStack_5c = iRam200cea34 + 8;
        uStack_64 = 0x20008;
        uStack_60 = 9;
        FUN_0c3ca7b4(auStack_68);
      }
      else {
        FUN_0c28f068();
        func_0x0c4349c0(auStack_3c,0);
        uStack_38 = 0x20002;
        FUN_0c3cd6a8(auStack_3c);
      }
    }
  }
  return;
}


