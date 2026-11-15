/* FIF0F @ 0xc027796 */

void FIF0F(void)

{
  ushort in_r3;
  int unaff_r4;
  ushort uStack00000006;
  
  if (unaff_r4 == 0) {
    uStack00000006 = in_r3 | 0x2880;
  }
  else {
    uStack00000006 = in_r3 & 0xdf7f | 0x800;
  }
  func_0x0c023fe0(0x302b);
  func_0x0c028d4a();
  return;
}

