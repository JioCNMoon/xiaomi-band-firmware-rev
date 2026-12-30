// FUN_0c2179d8 @ 0xc2179d8  (thumb)

void FUN_0c2179d8(void)

{
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(int *)(unaff_r7 + 4) = *unaff_r4;
  }
  else {
    func_0x0c4349c0(unaff_r7 + 4,0,0x14);
    *(undefined1 *)(unaff_r7 + 4) = 1;
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(*unaff_r4 + 4);
  }
  *(int *)(unaff_r7 + 8) = unaff_r4[1];
  FUN_0c1c0ad4();
  FUN_0c21792c(*(undefined4 *)(*unaff_r4 + 4));
  (*pcRam200a1d54)(*(undefined4 *)(*(int *)(unaff_r5 + 0x10) + 0x14));
  return;
}


