/* click_img @ 0xc3b30ec */

undefined4 click_img(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uStack00000000;
  
  while( true ) {
    *(undefined4 *)(unaff_r6 + 0xe) = param_2;
    uStack00000000 = (uint)*(byte *)(unaff_r6 + 0xf);
    *(undefined4 *)(unaff_r6 + 0x12) = param_3;
    func_0x0c130d74(6);
    unaff_r5 = unaff_r5 + 1;
    unaff_r6 = unaff_r6 + 8;
    if ((int)(uint)*(ushort *)(unaff_r4 + 0xc) <= unaff_r5) break;
    iVar1 = unaff_r7 + 0x18 + unaff_r5 * 8;
    param_2 = *(undefined4 *)(iVar1 + 6);
    param_3 = *(undefined4 *)(iVar1 + 10);
  }
  iVar1 = func_0x0c3b2fcc();
  *(bool *)(unaff_r4 + 0x28) = iVar1 == 0;
  return 0;
}

