/* h3i @ 0xc027c00 */

undefined4 h3i(undefined4 param_1,ushort param_2)

{
  undefined4 uVar1;
  byte *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  ushort uStack00000006;
  
  uStack00000006 = param_2;
  func_0x0c023fe0(0x3045);
  if (unaff_r4[1] != 1) {
    if (unaff_r5 == 0x50) {
      func_0x0c023f30(0x3043,&stack0x00000006);
      if (unaff_r4[2] == 0) {
        uStack00000006 = ~((ushort)~(ushort)(((uint)uStack00000006 << 0x11) >> 0x10) >> 1);
      }
      else {
        uStack00000006 = uStack00000006 & 0x7fff;
      }
      uVar1 = 0x3043;
    }
    else {
      func_0x0c023f30(0x3047,&stack0x00000006);
      if (unaff_r4[2] == 0) {
        uStack00000006 = ~((ushort)~(ushort)(((uint)uStack00000006 << 0x11) >> 0x10) >> 1);
      }
      else {
        uStack00000006 = uStack00000006 & 0x7fff;
      }
      uVar1 = 0x3047;
    }
    func_0x0c023fe0(uVar1);
  }
  if ((*unaff_r4 & 1) != unaff_r6) {
    uVar1 = uRam0c027c50;
    if ((*unaff_r4 & 1) == 0) {
      uVar1 = 0;
    }
    func_0x0c027600(3,uVar1);
  }
  func_0x0c028d4a();
  return 0;
}

