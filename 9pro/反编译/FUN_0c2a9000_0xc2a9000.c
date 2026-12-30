// FUN_0c2a9000 @ 0xc2a9000  (thumb)

void FUN_0c2a9000(void)

{
  int iVar1;
  undefined1 *unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 7) = *unaff_r4;
  iVar1 = FUN_0c2a8db4(unaff_r7 + 7,1,0x2c6d0930);
  if (iVar1 == 0) {
    FUN_0c06b0e8(4,0x2c6d1125,0x2c6d2a03,0x2c6d2220);
  }
  else {
    uRam200cf186 = *(undefined1 *)(unaff_r7 + 7);
  }
  return;
}


