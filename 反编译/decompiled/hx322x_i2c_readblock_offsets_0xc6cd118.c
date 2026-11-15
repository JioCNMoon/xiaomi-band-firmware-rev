/* hx322x_i2c_readblock_offsets @ 0xc6cd118 */

undefined4 hx322x_i2c_readblock_offsets(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int unaff_r9;
  
  *(undefined2 *)(unaff_r9 + 0x180) = param_3;
  uVar1 = func_0x0c36f0c4(1);
  func_0x0c36f26c(4);
  func_0x0c36f114(uVar1,0,0x80);
  func_0x0c6cd038(uVar1);
  return uVar1;
}

