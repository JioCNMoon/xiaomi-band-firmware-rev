/* cB @ 0xc026288 */

void cB(undefined4 param_1,int param_2)

{
  int unaff_r4;
  ushort uStack00000006;
  
  if (unaff_r4 == 0) {
    uStack00000006 = (ushort)param_2 & 0x7fff;
  }
  else {
    uStack00000006 = ~((ushort)~(ushort)((uint)(param_2 << 0x11) >> 0x10) >> 1);
  }
  func_0x0c023fe0(0x3038);
  return;
}

