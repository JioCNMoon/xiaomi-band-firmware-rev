/* eBm @ 0xc2d11dc */

undefined4 eBm(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(int *)(unaff_r4 + 0x14) = *(int *)(param_1 + 0x14) + 0x76c;
  *(undefined4 *)(unaff_r4 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(unaff_r4 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(unaff_r4 + 0x24) = param_3;
  *(undefined4 *)(unaff_r4 + 0x28) = param_3;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar1;
  return 0;
}

