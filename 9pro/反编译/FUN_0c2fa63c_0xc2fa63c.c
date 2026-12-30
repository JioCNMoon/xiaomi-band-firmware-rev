// FUN_0c2fa63c @ 0xc2fa63c  (thumb)

void FUN_0c2fa63c(void)

{
  undefined4 *unaff_r4;
  uint unaff_r6;
  
  FUN_0c2f94f4(*unaff_r4,unaff_r4[2]);
  FUN_0c2fa58c(unaff_r4 + 1,1,unaff_r6 | 0x18);
  if (*(int *)(unaff_r4[1] + 8) != 0) {
    *(undefined2 *)(unaff_r4[2] + 0x14) = 0;
    *(undefined4 *)(unaff_r4[2] + 0x10) = 0;
    *(undefined4 *)(unaff_r4[2] + 0xc) = 0;
  }
  return;
}


