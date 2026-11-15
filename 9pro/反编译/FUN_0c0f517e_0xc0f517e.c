//  @ 0xc0f517e  (thumb)

undefined4 FUN_0c0f517e(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  byte bVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  
  func_0x0c06b0e8(6,0x2c6486a2,0x2c7439c5);
  if (unaff_r5 < 0x41) {
    func_0x0c4349c0(0x200bb470);
    iVar2 = 0x1f;
    while (iVar2 != -1) {
      bVar3 = *(byte *)(unaff_r4 + iVar2);
      iVar5 = iVar2 >> 1;
      if (0x39 < bVar3) {
        bVar3 = bVar3 + 9;
      }
      uVar4 = (uint)*(byte *)(unaff_r4 + -1 + iVar2);
      iVar2 = iVar2 + -2;
      if (0x39 < uVar4) {
        uVar4 = uVar4 + 9;
      }
      *(byte *)(iVar5 + 0x200bb470) = (byte)(uVar4 << 4) | bVar3 & 0xf;
    }
    func_0x0c06b008(0x2c6486e0,0x200bb470,0x10);
    iRam200a1434 = func_0x0c2fe30c();
    func_0x0c06b0e8(6,0x2c6477c8,0x2c7439c5,0x2c64a0c9);
    if (-1 < iRam200a1434) {
      func_0x0c2fe1f4(iRam200a1434,extraout_r1,0,0);
      return 1;
    }
    uVar1 = 0x2c6477fb;
  }
  else {
    uVar1 = 0x2c6486bb;
  }
  func_0x0c06b0e8(6,uVar1,0x2c7439c5,0x2c64a0c9);
  return 0;
}


