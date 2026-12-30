// FUN_0c292c30 @ 0xc292c30  (thumb)

void FUN_0c292c30(void)

{
  if (iRam200cec80 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9f82,0x2c69545e);
  }
  else {
    FUN_0c06b0e8(6,0x2c6c66db,0x2c6c66a1,0x2c6c9f82);
    if (*(int *)(iRam200cec80 + 0x1c) != 0) {
      FUN_0c1c2784();
      *(undefined4 *)(iRam200cec80 + 0x1c) = 0;
    }
  }
  return;
}


