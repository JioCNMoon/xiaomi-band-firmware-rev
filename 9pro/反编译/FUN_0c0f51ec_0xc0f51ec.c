//  @ 0xc0f51ec  (thumb)

bool FUN_0c0f51ec(int param_1,int param_2)

{
  undefined4 extraout_r1;
  byte bVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  bool bVar3;
  
  do {
    bVar1 = *(byte *)(unaff_r4 + param_2);
    if (0x39 < bVar1) {
      bVar1 = bVar1 + 9;
    }
    uVar2 = (uint)*(byte *)(param_1 + param_2);
    if (0x39 < uVar2) {
      uVar2 = uVar2 + 9;
    }
    *(byte *)(unaff_r5 + (param_2 >> 1)) = (byte)(uVar2 << 4) | bVar1 & 0xf;
    bVar3 = param_2 != 1;
    param_2 = param_2 + -2;
  } while (bVar3);
  func_0x0c06b008(0x2c6486e0,0x200bb470,0x10);
  iRam200a1434 = func_0x0c2fe30c();
  func_0x0c06b0e8(6,0x2c6477c8,0x2c7439c5,0x2c64a0c9);
  bVar3 = -1 < iRam200a1434;
  if (bVar3) {
    func_0x0c2fe1f4(iRam200a1434,extraout_r1,0,0);
  }
  else {
    func_0x0c06b0e8(6,0x2c6477fb,0x2c7439c5,0x2c64a0c9);
  }
  return bVar3;
}


