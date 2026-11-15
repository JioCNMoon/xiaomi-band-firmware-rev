/* i9b @ 0xc0b1110 */

uint i9b(int param_1)

{
  int iVar1;
  uint3 uStack00000004;
  
  if (param_1 == 0) {
    func_0x0c07ccfc();
    iVar1 = func_0x0c07da44();
  }
  else {
    func_0x0c07c50c();
    iVar1 = func_0x0c07da44();
  }
  if (iVar1 == 0) {
    uStack00000004 = func_0x0c0ab2f4(0x11);
  }
  else {
    uStack00000004 = (uint3)*(undefined4 *)(iVar1 + 0x10);
  }
  return (uint)uStack00000004;
}

