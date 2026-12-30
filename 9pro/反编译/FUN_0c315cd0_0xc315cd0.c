// FUN_0c315cd0 @ 0xc315cd0  (thumb)

void FUN_0c315cd0(void)

{
  int iVar1;
  undefined1 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined1 unaff_r10;
  byte unaff_r11;
  
  if (unaff_r6 == 2) {
    uVar2 = 5;
  }
  else {
    uVar2 = 3;
  }
  *(undefined1 *)(unaff_r5 + 8) = uVar2;
  *(ushort *)(unaff_r4 + 0x24) = *(ushort *)(unaff_r4 + 0x24) | 0x200;
  iVar1 = FUN_0c30dfa8(0x7d);
  if (iVar1 == 0) {
    FUN_0c310e10();
    FUN_0c312aa4();
  }
  else {
    *(ushort *)(unaff_r4 + 0x50) = *(ushort *)(unaff_r4 + 0x50) | 0x80;
    *(byte *)(unaff_r4 + 1) = unaff_r11 | (byte)(unaff_r6 << 1);
    iVar1 = FUN_0c071170(8);
    func_0x0c4349f0();
    *(undefined1 *)(iVar1 + 6) = unaff_r10;
    *(byte *)(iVar1 + 7) = (byte)*(undefined4 *)(unaff_r8 + 0x8c) >> 7;
    FUN_0c30fba8();
    FUN_0c070790();
  }
  return;
}


