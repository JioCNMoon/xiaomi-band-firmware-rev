// FUN_0c9888b4 @ 0xc9888b4  (thumb)

void FUN_0c9888b4(void)

{
  int unaff_r4;
  
  func_0x0ca00708();
  if (*(int *)(unaff_r4 + 0x4c) == *(int *)(unaff_r4 + 0x54)) {
    func_0x0ca000d8(*(undefined4 *)(unaff_r4 + 0x38),0x80);
    func_0x0ca004e0(*(undefined4 *)(unaff_r4 + 0x34),0x80);
    return;
  }
  if (*(int *)(unaff_r4 + 0x4c) != *(int *)(unaff_r4 + 0x50)) {
    func_0x0ca000d8(*(undefined4 *)(unaff_r4 + 0x34),0x80);
    func_0x0ca000d8(*(undefined4 *)(unaff_r4 + 0x38),0x80);
    return;
  }
  func_0x0ca000d8(*(undefined4 *)(unaff_r4 + 0x34),0x80);
  func_0x0ca004e0(*(undefined4 *)(unaff_r4 + 0x38),0x80);
  return;
}


