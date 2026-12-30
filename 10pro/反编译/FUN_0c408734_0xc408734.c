// FUN_0c408734 @ 0xc408734  (thumb)

void FUN_0c408734(void)

{
  char cVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r11;
  
  func_0x0c4c9468();
  func_0x0c4c7bb8();
  func_0x0c4c8bf8(*(undefined4 *)(unaff_r4 + 0x40),3);
  func_0x0c4c7b98(*(undefined4 *)(unaff_r4 + 0x40),0x2010d9fc,0);
  func_0x0c4c80e8(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r11 + 0xc));
  func_0x0c4c9490(*(undefined4 *)(unaff_r4 + 0x40));
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x3c),1,0);
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x40),1,0,*(int *)(unaff_r6 + 0xc) + 2);
  if (*(char *)(unaff_r4 + 0x62) == '\0') {
    cVar1 = *(char *)(unaff_r4 + 99);
  }
  else {
    FUN_0c9a66d8(*(undefined4 *)(unaff_r4 + 0x3c));
    cVar1 = *(char *)(unaff_r4 + 99);
  }
  if (cVar1 != '\0') {
    FUN_0c9a66d8(*(undefined4 *)(unaff_r4 + 0x40));
  }
  func_0x0c4c7e08(1);
  func_0x0c4c8d90(*(undefined4 *)(unaff_r4 + 0x40));
  func_0x0c4c8d90(*(undefined4 *)(unaff_r4 + 0x3c));
  if ((((*(int *)(unaff_r4 + 0x34) == 0) && (*(int *)(unaff_r4 + 0x50) == 0)) &&
      (*(int *)(unaff_r4 + 0x54) == 0)) && (*(int *)(unaff_r4 + 0x3c) != 0)) {
    func_0x0c4c7e08();
    func_0x0c4c8d90(*(undefined4 *)(unaff_r4 + 0x3c));
    func_0x0c4c8bf8(*(undefined4 *)(unaff_r4 + 0x3c),3);
    if (*(char *)(unaff_r4 + 0x62) != '\0') {
      FUN_0c9a66d8(*(undefined4 *)(unaff_r4 + 0x3c));
    }
    func_0x0c4c7e08(1);
  }
  FUN_0c408048();
  func_0x0c4c7dc0(0,1);
  func_0x0c4c7ab8();
  return;
}


