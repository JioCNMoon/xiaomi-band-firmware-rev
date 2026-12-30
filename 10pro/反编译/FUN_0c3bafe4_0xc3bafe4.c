// FUN_0c3bafe4 @ 0xc3bafe4  (thumb)

undefined4 FUN_0c3bafe4(void)

{
  int unaff_r4;
  
  if (*(int *)(unaff_r4 + 0x20) != 0) {
    FUN_0c3b23bc(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 0x20) = 0;
  }
  FUN_0c130d20(6,0x2cb7a78c,0x2cb7a74c,bRam2010a15a);
  if (bRam2010a15a != 0) {
    if ((*(char *)(unaff_r4 + 8) != '\0') && (*(byte *)(unaff_r4 + 0x10) < bRam2010a15a)) {
      *(undefined4 *)(unaff_r4 + 0xc) = 0xffffffff;
      *(undefined1 *)(unaff_r4 + 8) = 0;
    }
    *(byte *)(unaff_r4 + 0x10) = bRam2010a15a;
    return 0;
  }
  *(undefined1 *)(unaff_r4 + 0x10) = 0;
  if (*(char *)(unaff_r4 + 8) != '\0') {
    *(undefined1 *)(unaff_r4 + 8) = 0;
    *(undefined4 *)(unaff_r4 + 0xc) = 0xffffffff;
  }
  return 0;
}


