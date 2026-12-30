// FUN_0c5c1dac @ 0xc5c1dac  (thumb)

void FUN_0c5c1dac(void)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  if (unaff_r6 == 1) {
    uVar1 = (uint)*(byte *)(unaff_r4 + 0x4e);
    if (uVar1 < 0xd) {
      if (uVar1 == 0) {
        uVar1 = 0xc;
      }
    }
    else {
      uVar1 = uVar1 - 0xc;
    }
    func_0x0c4c8d60(*(undefined4 *)(unaff_r5 + 0x3c),unaff_r7 + 200,uVar1,
                    *(undefined1 *)(unaff_r4 + 0x4f));
  }
  else {
    func_0x0c4c9490(*(undefined4 *)(unaff_r5 + 0x3c),unaff_r7 + 200);
  }
  FUN_0c9a66d8(*(undefined4 *)(unaff_r5 + 0x3c));
  return;
}


