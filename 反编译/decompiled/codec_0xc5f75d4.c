/* codec @ 0xc5f75d4 */

void codec(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  int unaff_r4;
  int unaff_r6;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  
  while( true ) {
    uStack00000004 = (uint)*(ushort *)(unaff_r4 + 8);
    uStack00000000 = (uint)*(ushort *)(unaff_r4 + 6);
    uStack00000008 = param_3;
    uStack0000000c = param_4;
    uStack00000010 = param_2;
    func_0x0c5ed2f0();
    if (unaff_r6 == unaff_r4 + 0x10) break;
    param_2 = (uint)*(ushort *)(unaff_r4 + 0x1e);
    param_4 = (uint)*(ushort *)(unaff_r4 + 0x1c);
    param_3 = (uint)*(ushort *)(unaff_r4 + 0x1a);
    unaff_r4 = unaff_r4 + 0x10;
  }
  func_0x0c5ed2f0(uRam0c5f7620);
  return;
}

