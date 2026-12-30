// FUN_0c28f0d8 @ 0xc28f0d8  (thumb)

void FUN_0c28f0d8(void)

{
  int in_r3;
  int unaff_r7;
  
  if (in_r3 == 7) {
    FUN_0c28f068();
    if (iRam200cea20 == 0) {
      FUN_0c3c6b18(1);
    }
    else {
      func_0x0c4349c0();
      if (cRam200ce8dd == '\0') {
        *(undefined **)(unaff_r7 + 0x14) = &UNK_0c436481;
        *(undefined **)(unaff_r7 + 0x20) = &UNK_0c436481;
        *(int *)(unaff_r7 + 0xc) = iRam200cea34 + 8;
        *(undefined4 *)(unaff_r7 + 4) = 0x20008;
        *(undefined1 *)(unaff_r7 + 8) = 9;
        FUN_0c3ca7b4();
      }
      else {
        FUN_0c28f068();
        func_0x0c4349c0(unaff_r7 + 0x2c,0);
        *(undefined4 *)(unaff_r7 + 0x30) = 0x20002;
        FUN_0c3cd6a8(unaff_r7 + 0x2c);
      }
    }
  }
  return;
}


