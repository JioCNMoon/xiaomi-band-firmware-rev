// FUN_0c10a16c @ 0xc10a16c  (thumb)

bool FUN_0c10a16c(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined1 unaff_r8;
  bool bVar1;
  
  FUN_0c0f7fc0();
  if (0 < *(int *)(*(int *)(unaff_r6 + 0x10) + 0xc)) {
    FUN_0c0f9e4e();
  }
  *(undefined1 *)(unaff_r5 + 0x51) = unaff_r8;
  if (unaff_r4 < 1) {
    bVar1 = false;
  }
  else {
    bVar1 = *(char *)(unaff_r5 + 0x4d) == '\b';
  }
  return bVar1;
}


