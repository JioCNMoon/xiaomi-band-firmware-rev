//  @ 0xc0f51ae  (thumb)

bool FUN_0c0f51ae(void)

{
  int iVar1;
  undefined4 extraout_r1;
  byte bVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  bool bVar5;
  
  iVar1 = 0x1f;
  while (iVar1 != -1) {
    bVar2 = *(byte *)(unaff_r4 + iVar1);
    iVar4 = iVar1 >> 1;
    if (0x39 < bVar2) {
      bVar2 = bVar2 + 9;
    }
    uVar3 = (uint)*(byte *)(unaff_r4 + -1 + iVar1);
    iVar1 = iVar1 + -2;
    if (0x39 < uVar3) {
      uVar3 = uVar3 + 9;
    }
    *(byte *)(iVar4 + 0x200bb470) = (byte)(uVar3 << 4) | bVar2 & 0xf;
  }
  func_0x0c06b008(0x2c6486e0,0x200bb470,0x10);
  iRam200a1434 = func_0x0c2fe30c();
  func_0x0c06b0e8(6,0x2c6477c8,0x2c7439c5,0x2c64a0c9);
  bVar5 = -1 < iRam200a1434;
  if (bVar5) {
    func_0x0c2fe1f4(iRam200a1434,extraout_r1,0,0);
  }
  else {
    func_0x0c06b0e8(6,0x2c6477fb,0x2c7439c5,0x2c64a0c9);
  }
  return bVar5;
}


