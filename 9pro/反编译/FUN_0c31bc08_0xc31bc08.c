// FUN_0c31bc08 @ 0xc31bc08  (thumb)

void FUN_0c31bc08(void)

{
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (*(int *)(unaff_r5 + 0x10) != 0) {
    unaff_r4 = unaff_r4 | 0x10;
  }
  if (*(int *)(unaff_r5 + 0x14) != 0) {
    unaff_r4 = unaff_r4 | 0x20;
  }
  func_0x0c4349f0();
  *(char *)(unaff_r6 + 8) = (char)unaff_r4;
  if (unaff_r4 == 0) {
    FUN_0c46a6f2(*piRam200d4eac + 8);
    FUN_0c070790(unaff_r5 + -8);
  }
  pluginsInstalled(uRam200d4e84,&UNK_0c39689f);
  return;
}


