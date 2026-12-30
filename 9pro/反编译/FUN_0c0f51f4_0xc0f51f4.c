// FUN_0c0f51f4 @ 0xc0f51f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0c0f51f4(int param_1,int param_2,undefined4 param_3,byte param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar3;
  
  while( true ) {
    if ((bool)in_CY && !(bool)in_ZR) {
      param_4 = param_4 + 9;
    }
    uVar2 = (uint)*(byte *)(param_1 + param_2);
    iVar1 = param_2 + -2;
    if (0x39 < uVar2) {
      uVar2 = uVar2 + 9;
    }
    *(byte *)(unaff_r5 + unaff_r6) = (byte)(uVar2 << 4) | param_4 & 0xf;
    if (param_2 == 1) break;
    param_4 = *(byte *)(unaff_r4 + iVar1);
    unaff_r6 = iVar1 >> 1;
    in_CY = 0x38 < param_4;
    in_ZR = param_4 == 0x39;
    param_2 = iVar1;
  }
  local_port(0x2c6486e0,_FUN_0c0f5244,0x10);
  iRam200a1434 = clearExcept();
  FUN_0c06b0e8(6,0x2c6477c8,0x2c7439c5,0x2c64a0c9);
  bVar3 = -1 < iRam200a1434;
  if (bVar3) {
    FUN_0c2fe1f4(iRam200a1434,extraout_r1,0,0);
  }
  else {
    FUN_0c06b0e8(6,0x2c6477fb,0x2c7439c5,0x2c64a0c9);
  }
  return bVar3;
}


