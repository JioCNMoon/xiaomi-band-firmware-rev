// FUN_0c9f62a0 @ 0xc9f62a0  (thumb)

void FUN_0c9f62a0(void)

{
  int unaff_r4;
  int unaff_r8;
  int unaff_r9;
  
  if (unaff_r8 != 0) {
    if (unaff_r9 != 0) {
      FUN_0c9f610c(0x2cbd8b00,1);
      *(char *)(unaff_r4 + 0x48) = (char)unaff_r9;
      *(char *)(unaff_r4 + 0x49) = (char)unaff_r8;
      return;
    }
    FUN_0c9f610c(unaff_r4 + 8,1);
  }
  *(char *)(unaff_r4 + 0x48) = (char)unaff_r9;
  *(char *)(unaff_r4 + 0x49) = (char)unaff_r8;
  return;
}


