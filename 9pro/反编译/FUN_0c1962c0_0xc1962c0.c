// FUN_0c1962c0 @ 0xc1962c0  (thumb)

void FUN_0c1962c0(void)

{
  byte bVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint uStack00000000;
  
  if (bRam200a1a94 < 2) {
    uStack00000000 = (uint)uRam200be44e;
    FUN_0c06b0e8(6,0x2c673cc7,0x2c670e35,0x2c6730f8);
    *(undefined1 *)(unaff_r4 + 0x57) = *(undefined1 *)(unaff_r5 + 0x17);
    uRam200be44e = 0;
    iVar2 = (**(code **)(**(int **)(unaff_r4 + 0x1c) + 0x20))();
    if (iVar2 != 0) {
      FUN_0c187988();
      FUN_0c187988();
      FUN_0c187988();
    }
    bRam200a1a94 = 2;
    uRam200a1a95 = 5;
    *(undefined1 *)(unaff_r4 + 0x78) = 0;
    *(undefined4 *)(unaff_r4 + 0x6c) = 0;
    bVar1 = *(byte *)(unaff_r4 + 0x56);
    if (bVar1 == 0) {
      *(undefined4 *)(unaff_r7 + 4) = 0;
      uStack00000000 = (uint)bVar1;
      FUN_0c18795c();
      uStack00000000 = 1;
      FUN_0c18795c();
      FUN_0c187aaa(0x2c673004,*(undefined4 *)(unaff_r4 + 0x24),unaff_r4 + 0x58);
    }
    else {
      *(undefined1 *)(unaff_r4 + 0xb8) = 7;
      *(undefined1 *)(unaff_r4 + 0x62) = 0x11;
      FUN_0c187aaa(0x2c673004,*(undefined4 *)(unaff_r4 + 0x24),unaff_r4 + 0x58);
      FUN_0c06b0e8(6,0x2c673cd9,0x2c670e35,0x2c6730f8);
      FUN_0c19536c();
    }
  }
  return;
}


