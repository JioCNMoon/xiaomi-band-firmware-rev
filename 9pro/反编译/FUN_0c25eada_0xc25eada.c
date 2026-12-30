// FUN_0c25eada @ 0xc25eada  (thumb)

void FUN_0c25eada(void)

{
  byte bVar1;
  uint uVar2;
  int unaff_r4;
  uint uStack00000000;
  
  uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x10);
  FUN_0c06b0e8(6,0x2c6b2cd3,0x2c6bf31a,0x2c6b3d40);
  bVar1 = 0;
  while( true ) {
    uVar2 = (uint)bVar1;
    bVar1 = bVar1 + 1;
    if (*(ushort *)(unaff_r4 + 0x10) <= uVar2) break;
    uStack00000000 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x14) + uVar2 * 4);
    FUN_0c06b0e8(6,0x2c6b2cec,0x2c6bf31a,0x2c6b3d40);
  }
  bg_img_opa(0xf000e,unaff_r4 + 0x10,1);
  return;
}


