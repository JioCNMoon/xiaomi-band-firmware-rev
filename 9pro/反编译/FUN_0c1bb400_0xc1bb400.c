// FUN_0c1bb400 @ 0xc1bb400  (thumb)

void FUN_0c1bb400(void)

{
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x14) = in_r3;
  *(byte *)(unaff_r4 + 0x28) = *(byte *)(unaff_r4 + 0x28) & 0xfe | (byte)in_r3 & 1;
  *(undefined4 *)(unaff_r4 + 0x18) = in_r3;
  FUN_0c45d264(*unaff_r5,0x60);
  FUN_0c1bb38a(*(undefined4 *)(unaff_r4 + 0x10));
  return;
}


