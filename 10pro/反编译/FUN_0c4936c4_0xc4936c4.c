// FUN_0c4936c4 @ 0xc4936c4  (thumb)

void FUN_0c4936c4(void)

{
  int *unaff_r4;
  int unaff_r7;
  
  FUN_0c9a7cdc(unaff_r4[1]);
  FUN_0c9a7cdc(unaff_r4[2]);
  if (*unaff_r4 != 0) {
    FUN_0c9a7cdc();
    *(undefined1 *)(unaff_r7 + 0x26) = 0x27;
    *(undefined2 *)(unaff_r7 + 0x24) = 0x7af7;
    func_0x0c4c8a70(*unaff_r4,*(undefined4 *)(unaff_r7 + 0x24),0);
    iRam201121bc = *unaff_r4;
  }
  func_0x0c4c9490(unaff_r4[3],0x2cb31d9c);
  return;
}


