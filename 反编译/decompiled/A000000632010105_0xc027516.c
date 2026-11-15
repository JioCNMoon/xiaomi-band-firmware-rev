/* A000000632010105 @ 0xc027516 */

void A000000632010105(undefined4 param_1,ushort param_2)

{
  undefined4 uVar1;
  ushort uStack00000006;
  
  uStack00000006 = param_2 & 0xe1ff;
  func_0x0c023fe0(0x3005);
  func_0x0c028d4a();
  func_0x0c029230(0x10);
  uVar1 = func_0x0c028d3c();
  func_0x0c023f30(0x3005,&stack0x00000006);
  uStack00000006 = uStack00000006 & 0xff00 | 0x608;
  func_0x0c023fe0(0x3005);
  func_0x0c028d4a(uVar1);
  return;
}

