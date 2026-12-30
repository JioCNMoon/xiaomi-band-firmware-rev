// FUN_0c25eb26 @ 0xc25eb26  (thumb)

void FUN_0c25eb26(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int unaff_r4;
  byte unaff_r6;
  uint uStack00000000;
  int iStack00000004;
  
  while( true ) {
    iStack00000004 = (int)*(short *)(param_3 + param_4 * 4 + 2);
    uStack00000000 = (uint)*(byte *)(param_3 + param_4 * 4);
    FUN_0c06b0e8(param_1);
    param_4 = (uint)unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    if (*(ushort *)(unaff_r4 + 0x10) <= param_4) break;
    param_3 = *(int *)(unaff_r4 + 0x14);
    param_1 = 6;
  }
  bg_img_opa(0xf000e);
  return;
}


