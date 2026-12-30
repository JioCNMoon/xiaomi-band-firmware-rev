// FUN_0c711a28 @ 0xc711a28  (thumb)

void FUN_0c711a28(void)

{
  int unaff_r4;
  int unaff_r8;
  
  FUN_0c7109a0();
  FUN_0c5f9cf0();
  *(undefined1 *)(unaff_r4 + 0x20) = 8;
  FUN_0c710edc();
  FUN_0c710ea4();
  if (*(int *)(unaff_r8 + 0x98) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(unaff_r8 + 0x98) = 0;
    return;
  }
  return;
}


