// FUN_0c27e95c @ 0xc27e95c  (thumb)

void FUN_0c27e95c(void)

{
  int in_r3;
  int unaff_r7;
  
  if ((in_r3 - 1U < 5) && (cRam200cde9d == '\x02')) {
    FUN_0c3ba874(unaff_r7 + 4);
    *(undefined2 *)(unaff_r7 + 8) = 0x100;
    func_0x0c4349c0(unaff_r7 + 0x24,0,0x2c);
    *(undefined4 *)(unaff_r7 + 0x28) = 0x16001f;
    *(undefined4 *)(unaff_r7 + 0x30) = 0x200a0204;
    *(undefined **)(unaff_r7 + 0x38) = &UNK_0c43b139;
    *(int *)(unaff_r7 + 0x3c) = unaff_r7 + 4;
    *(undefined **)(unaff_r7 + 0x44) = &UNK_0c4364bd;
    FUN_0c3ca7b4(unaff_r7 + 0x24);
    FUN_0c06b0e8(6,0x2c6be8f3,0x2c6be8e7,0x2c6c05c3);
  }
  FUN_0c27e8f0();
  return;
}


