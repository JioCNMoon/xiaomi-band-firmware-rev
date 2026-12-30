// FUN_0c2ef2b0 @ 0xc2ef2b0  (thumb)

void FUN_0c2ef2b0(void)

{
  int *unaff_r4;
  
  FUN_0c06b0e8();
  if (*(char *)((int)unaff_r4 + 0x2e) != '\0') {
    *(undefined1 *)(unaff_r4 + 0xc) = 1;
    FUN_0c06b0e8(6,0x2c6ed448);
  }
  *(undefined1 *)((int)unaff_r4 + 0x2f) = 0;
  (**(code **)(*unaff_r4 + 0x40))();
  return;
}


