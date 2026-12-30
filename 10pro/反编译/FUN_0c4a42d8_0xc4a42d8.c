// FUN_0c4a42d8 @ 0xc4a42d8  (thumb)

void FUN_0c4a42d8(void)

{
  code *pcVar1;
  int unaff_r4;
  int unaff_r7;
  
  if (iRam20112d60 != 0) {
    uRam20112d55 = 0;
    uRam20112d56 = 0;
    FUN_0c2ef550();
  }
  func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
  pcVar1 = pcRam200eb6e4;
  *(undefined4 *)(unaff_r7 + 8) = 0x160003;
  *(int *)(unaff_r7 + 0x10) = unaff_r4;
  (*pcVar1)(unaff_r7 + 4);
  if (*(char *)(unaff_r4 + 0x50) == '\0') {
    FUN_0c4a40d0();
  }
  return;
}


