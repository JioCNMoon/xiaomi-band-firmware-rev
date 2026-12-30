// FUN_0c0f51ae @ 0xc0f51ae  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0c0f51ae(void)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  byte bVar3;
  uint uVar4;
  int unaff_r4;
  int iVar5;
  bool bVar6;
  
  iVar1 = _FUN_0c0f5244;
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
    *(byte *)(iVar1 + iVar5) = (byte)(uVar4 << 4) | bVar3 & 0xf;
  }
  local_port(0x2c6486e0,_FUN_0c0f5244,0x10);
  iRam200a1434 = clearExcept();
  FUN_0c06b0e8(6,0x2c6477c8,0x2c7439c5,0x2c64a0c9);
  bVar6 = -1 < iRam200a1434;
  if (bVar6) {
    FUN_0c2fe1f4(iRam200a1434,extraout_r1,0,0);
  }
  else {
    FUN_0c06b0e8(6,0x2c6477fb,0x2c7439c5,0x2c64a0c9);
  }
  return bVar6;
}


