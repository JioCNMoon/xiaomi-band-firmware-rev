// FUN_0c2835e0 @ 0xc2835e0  (thumb)

void FUN_0c2835e0(void)

{
  undefined1 *unaff_r4;
  int unaff_r7;
  
  if (iRam200ce7f4 == -1) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined1 *)(unaff_r7 + 4) = 0xc;
    *(undefined1 *)(unaff_r7 + 0xc) = 1;
    iRam200ce7f4 = FUN_0c3ddc68(unaff_r7 + 4);
  }
  *unaff_r4 = 1;
  return;
}


