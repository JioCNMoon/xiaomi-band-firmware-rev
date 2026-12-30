// FUN_0c0f517e @ 0xc0f517e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0f517e(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  byte bVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int iVar6;
  
  FUN_0c06b0e8(6,0x2c6486a2,0x2c7439c5);
  if (unaff_r5 < 0x41) {
    func_0x0c4349c0(_FUN_0c0f5244);
    iVar1 = _FUN_0c0f5244;
    iVar3 = 0x1f;
    while (iVar3 != -1) {
      bVar4 = *(byte *)(unaff_r4 + iVar3);
      iVar6 = iVar3 >> 1;
      if (0x39 < bVar4) {
        bVar4 = bVar4 + 9;
      }
      uVar5 = (uint)*(byte *)(unaff_r4 + -1 + iVar3);
      iVar3 = iVar3 + -2;
      if (0x39 < uVar5) {
        uVar5 = uVar5 + 9;
      }
      *(byte *)(iVar1 + iVar6) = (byte)(uVar5 << 4) | bVar4 & 0xf;
    }
    local_port(0x2c6486e0,_FUN_0c0f5244,0x10);
    iRam200a1434 = clearExcept();
    FUN_0c06b0e8(6,0x2c6477c8,0x2c7439c5,0x2c64a0c9);
    if (-1 < iRam200a1434) {
      FUN_0c2fe1f4(iRam200a1434,extraout_r1,0,0);
      return 1;
    }
    uVar2 = 0x2c6477fb;
  }
  else {
    uVar2 = 0x2c6486bb;
  }
  FUN_0c06b0e8(6,uVar2,0x2c7439c5,0x2c64a0c9);
  return 0;
}


