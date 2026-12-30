// FUN_0c25eaf2 @ 0xc25eaf2  (thumb)

void FUN_0c25eaf2(undefined4 param_1)

{
  byte bVar1;
  ushort uVar2;
  int unaff_r4;
  
  FUN_0c06b0e8(param_1,0x2c6b2cd3);
  bVar1 = 0;
  while( true ) {
    uVar2 = (ushort)bVar1;
    bVar1 = bVar1 + 1;
    if (*(ushort *)(unaff_r4 + 0x10) <= uVar2) break;
    FUN_0c06b0e8(6,0x2c6b2cec,0x2c6bf31a,0x2c6b3d40);
  }
  bg_img_opa(0xf000e,unaff_r4 + 0x10,1);
  return;
}


