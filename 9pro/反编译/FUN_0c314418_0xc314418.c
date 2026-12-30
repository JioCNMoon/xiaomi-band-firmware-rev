// FUN_0c314418 @ 0xc314418  (thumb)

uint FUN_0c314418(void)

{
  uint uVar1;
  int unaff_r5;
  int unaff_r6;
  
  FUN_0c314288();
  if ((*(uint *)(unaff_r5 + 0x8c) & 0x980000) == 0) {
    uVar1 = (*(uint *)(unaff_r5 + 0x8c) << 0x1a) >> 0x1f;
  }
  else {
    uVar1 = 1;
  }
  if (unaff_r6 != 0) {
    func_0x0c4349f0();
  }
  return uVar1;
}


