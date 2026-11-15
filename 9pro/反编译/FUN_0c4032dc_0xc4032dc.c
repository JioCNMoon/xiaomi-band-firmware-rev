//  @ 0xc4032dc  (thumb)

void FUN_0c4032dc(void)

{
  undefined4 in_r3;
  int unaff_r4;
  uint uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000004 = *(undefined4 *)(unaff_r4 + 0x300);
  uStack00000000 = in_r3;
  func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),10,*(undefined4 *)(unaff_r4 + 0x90),
                  *(undefined4 *)(unaff_r4 + 0x94));
  uStack00000000 = (uint)*(byte *)(unaff_r4 + 0x397);
  if (uStack00000000 != 0) {
    uStack00000004 = *(undefined4 *)(unaff_r4 + 0x38c);
    func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xb,*(undefined4 *)(unaff_r4 + 0x90),
                    *(undefined4 *)(unaff_r4 + 0x94));
  }
  *(undefined4 *)(unaff_r4 + 0x40) = *(undefined4 *)(unaff_r4 + 0x90);
  *(undefined4 *)(unaff_r4 + 0x44) = *(undefined4 *)(unaff_r4 + 0x94);
  return;
}


