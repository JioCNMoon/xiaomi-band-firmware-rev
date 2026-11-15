/* FHF @ 0xc0269bc */

void FHF(int param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  int unaff_r4;
  int unaff_r6;
  ushort uStack00000006;
  
  uStack00000006 = *(ushort *)(unaff_r4 * 0x16 + param_1 + 8);
  if (unaff_r6 == 0) {
    uStack00000006 = param_4 & 0xf7ff & ~uStack00000006;
  }
  else {
    uStack00000006 = param_4 & 0xf7ff | uStack00000006;
  }
  func_0x0c023fe0();
  return;
}

