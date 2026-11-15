/* nfinity @ 0xc097b72 */

void nfinity(void)

{
  int unaff_r4;
  uint uVar1;
  undefined4 in_s13;
  undefined4 in_s14;
  undefined4 in_s15;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uVar1 = (uint)*(byte *)(unaff_r4 + 0xb);
  *(undefined4 *)(uVar1 + 0x68) = in_s14;
  *(undefined4 *)(uVar1 + 100) = in_s13;
  uStack00000008 = *(undefined4 *)(uVar1 + 4);
  uStack00000000 = *(undefined4 *)(uVar1 + 0xac);
  *(undefined4 *)(uVar1 + 0x6c) = in_s15;
  uStack00000004 = uStack00000000;
  func_0x0c0975f4();
  return;
}

