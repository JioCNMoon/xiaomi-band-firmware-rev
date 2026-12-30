// FUN_0c3baf9c @ 0xc3baf9c  (thumb)

undefined4 FUN_0c3baf9c(undefined4 param_1,int param_2)

{
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_2 == 0x1d) {
      FUN_0c130d20(6,0x2cb7a768,0x2cb7a74c);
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
    }
  }
  else {
    FUN_0c130d20(6,0x2cb79b40,0x2cb7a74c);
    if (*(int *)(unaff_r4 + 0x1c) != 0) {
      FUN_0c3b25d4(*(undefined4 *)(unaff_r4 + 4),0x2cd46444,0);
      FUN_0c3b23bc(*(undefined4 *)(unaff_r4 + 4),*(undefined4 *)(unaff_r4 + 0x1c));
      *(undefined4 *)(unaff_r4 + 0x1c) = 0;
      FUN_0c130d20(6,0x2cb7a758,0x2cb7a74c);
      return 0;
    }
  }
  return 0;
}


