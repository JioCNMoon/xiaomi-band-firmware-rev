// FUN_0c9f6404 @ 0xc9f6404  (thumb)

void FUN_0c9f6404(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r8;
  int unaff_r9;
  undefined1 unaff_r10;
  int *unaff_r11;
  
  *(char *)(unaff_r4 + 0x49) = (char)unaff_r9;
  *(undefined1 *)(unaff_r4 + 0x4a) = unaff_r10;
  *unaff_r11 = unaff_r4;
  *(int *)(in_r3 + 4) = unaff_r4;
  if (unaff_r9 != 0) {
    if (unaff_r8 == 0) {
      FUN_0c9f610c(unaff_r4 + 8,1);
    }
    else {
      FUN_0c9f610c(0x2cbd8b00,1);
    }
  }
  return;
}


