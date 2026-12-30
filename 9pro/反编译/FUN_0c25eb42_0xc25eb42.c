// FUN_0c25eb42 @ 0xc25eb42  (thumb)

void FUN_0c25eb42(byte param_1)

{
  ushort uVar1;
  int unaff_r4;
  
  while( true ) {
    uVar1 = (ushort)param_1;
    param_1 = param_1 + 1;
    if (*(ushort *)(unaff_r4 + 0x10) <= uVar1) break;
    FUN_0c06b0e8(6);
  }
  bg_img_opa(0xf000e);
  return;
}


