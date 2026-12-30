// FUN_0c2fd4b8 @ 0xc2fd4b8  (thumb)

bool FUN_0c2fd4b8(void)

{
  int extraout_r1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c064b8a();
  if ((*(short *)(extraout_r1 + 0x22) == 0) && (*(char *)(extraout_r1 + 0x20) == '\0')) {
    FUN_0c2fd458();
    if (*(uint *)(unaff_r4 + 0xc) <= *(uint *)(unaff_r4 + 0x14)) {
      return true;
    }
    *(undefined1 *)(unaff_r4 + 0x20) = 1;
  }
  FUN_0c068438(2);
  FUN_0c068438(2,unaff_r5 + 4,unaff_r7 + 0x10,0x10);
  FUN_0c068438(2,unaff_r5 + 8);
  *(short *)(unaff_r4 + 0x22) = *(short *)(unaff_r4 + 0x22) + 1;
  FUN_0c2fd458();
  return *(uint *)(unaff_r4 + 0xc) <= *(uint *)(unaff_r4 + 0x14);
}


