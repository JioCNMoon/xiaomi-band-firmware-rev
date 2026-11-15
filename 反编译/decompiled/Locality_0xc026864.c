/* Locality @ 0xc026864 */

undefined4 Locality(void)

{
  uint uVar1;
  int unaff_r4;
  uint in_stack_00000004;
  
  uVar1 = in_stack_00000004 >> 0x10;
  func_0x0c023f30(0x3113);
  *(byte *)(unaff_r4 + 6) = (byte)((uVar1 << 0x14) >> 0x1c) + (byte)((uVar1 << 0x11) >> 0x1d) * '\n'
  ;
  *(byte *)(unaff_r4 + 7) =
       ((byte)(in_stack_00000004 >> 0x10) & 0xf) + (byte)((uVar1 << 0x19) >> 0x1d) * '\n';
  func_0x0c028d4a();
  return 0;
}

