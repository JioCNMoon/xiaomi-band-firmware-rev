// FUN_0c25eb34 @ 0xc25eb34  (thumb)

void FUN_0c25eb34(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int unaff_r4;
  byte unaff_r6;
  uint uStack00000000;
  
  while( true ) {
    uStack00000000 = param_4;
    FUN_0c06b0e8(param_1);
    uVar1 = (uint)unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    if (*(ushort *)(unaff_r4 + 0x10) <= uVar1) break;
    param_1 = 6;
    param_4 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x14) + uVar1 * 4);
  }
  bg_img_opa(0xf000e);
  return;
}


