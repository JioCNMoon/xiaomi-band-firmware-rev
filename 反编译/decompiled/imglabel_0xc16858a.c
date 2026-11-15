/* imglabel @ 0xc16858a */

void imglabel(void)

{
  uint uVar1;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined2 uStack00000004;
  ushort uStack00000006;
  
  func_0x0c4c9064();
  uVar1 = (uint)uStack00000006;
  func_0x0c4c9064(0x2029,(int)&stack0x00000004 + 2);
  uStack00000006 = uStack00000006 & 0xe07f | ((ushort)((uVar1 << 0x11) >> 0x1a) + 5) * 0x80;
  func_0x0c4c88cc(0x2029);
  *(undefined4 *)(unaff_r6 + 0xc00) = unaff_r5;
  func_0x0c4c88cc(0x2018,uStack00000004);
  return;
}

