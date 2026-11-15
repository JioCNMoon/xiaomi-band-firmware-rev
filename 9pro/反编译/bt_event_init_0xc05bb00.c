// bt_event_init @ 0xc05bb00  (thumb)

undefined4 bt_event_init(void)

{
  byte bVar1;
  int unaff_r7;
  uint unaff_r8;
  
  bVar1 = *(byte *)(unaff_r7 + 5);
  func_0x0c056bf2();
  if (((bVar1 & 0xc) == 0) && (-1 < (int)((uint)*(byte *)(unaff_r7 + 7) << 0x1f))) {
    *(byte *)(unaff_r7 + 7) = *(byte *)(unaff_r7 + 7) | 1;
    FUN_0c057d80();
    func_0x0c056174(unaff_r8 & 0xf);
    func_0x0c06e82c();
  }
  *(byte *)(unaff_r7 + 5) = *(byte *)(unaff_r7 + 5) & 0xfc;
  FUN_0c057d80();
  FUN_0c057f98();
  func_0x0c481da0();
  return 0;
}


