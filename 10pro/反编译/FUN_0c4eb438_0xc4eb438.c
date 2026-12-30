// FUN_0c4eb438 @ 0xc4eb438  (thumb)

void FUN_0c4eb438(void)

{
  undefined1 unaff_r4;
  undefined2 unaff_r6;
  int unaff_r7;
  
  FUN_0c99fdf8();
  *(undefined2 *)(unaff_r7 + 0x18) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x1a) = unaff_r4;
  FUN_0c99fdcc();
  if ((*(int *)(unaff_r7 + 0x4c) - 0xcU & 0xff) < 0xc) {
    Keyboard(0x2010cef8);
    FUN_0c125c38(uRam2cd1a668);
    FUN_0c99fdf8();
    *(undefined2 *)(unaff_r7 + 0x24) = unaff_r6;
    *(undefined1 *)(unaff_r7 + 0x26) = unaff_r4;
    FUN_0c99fdcc();
    *(undefined2 *)(unaff_r7 + 0x28) = unaff_r6;
    *(undefined1 *)(unaff_r7 + 0x2a) = unaff_r4;
    FUN_0c99fdcc();
    return;
  }
  Keyboard(0x2010cef8);
  FUN_0c125c38(uRam2cd1a66c);
  FUN_0c99fdf8();
  *(undefined2 *)(unaff_r7 + 0x1c) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x1e) = unaff_r4;
  FUN_0c99fdcc();
  *(undefined2 *)(unaff_r7 + 0x20) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x22) = unaff_r4;
  FUN_0c99fdcc();
  return;
}


