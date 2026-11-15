/* Otilde @ 0xc7b811a */

undefined4 Otilde(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint unaff_r4;
  undefined4 uStack00000000;
  
  if (unaff_r4 < 0xc2) {
    uRam0c7b8120 = 0x2cc8e8d0;
    return 0xe;
  }
  if (200 < unaff_r4) {
    uRam0c7b8120 = 0x2cc8e8d0;
    return 0;
  }
  uStack00000000 = *(undefined4 *)(param_2 + (uint)bRam0000000e * 4);
  func_0x0c7b6058(1,0x2cc8e8d0,uRam0c7b8110,0x4a6);
  uStack00000000 = 0x2cc12f68;
  func_0x0c7b6058(1,uRam0c7b8114,uRam0c7b8110,0x4aa);
  uVar1 = func_0x0c7a1cac(0xd,0x36);
  func_0x0c130c2c(uVar1,0x2cc12f68,0xd);
  return uVar1;
}

