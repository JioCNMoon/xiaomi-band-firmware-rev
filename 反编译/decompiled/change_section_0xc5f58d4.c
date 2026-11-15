/* change_section @ 0xc5f58d4 */

int change_section(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c674d1c();
    if (iVar1 != 0) {
      func_0x0c0ee844(uRam0c5f5910);
      func_0x0c5f7adc(uRam0c5f5918,uRam0c5f5914);
      func_0x0c5ed2f0(uRam0c5f591c);
      return iVar1;
    }
    func_0x0c0ee844(uRam0c5f5910);
    func_0x0c5ed2f0(uRam0c5f5924);
  }
  else {
    func_0x0c5ed2f0(uRam0c5f5920);
  }
  return 0;
}

