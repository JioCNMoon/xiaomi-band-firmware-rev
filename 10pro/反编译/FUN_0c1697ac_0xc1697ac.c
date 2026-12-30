// FUN_0c1697ac @ 0xc1697ac  (thumb)

uint FUN_0c1697ac(int param_1)

{
  uint uVar1;
  
  if ((param_1 - 0x80U & 0xffff) < 5) {
    uVar1 = param_1 - 0x80U & 0xff;
  }
  else {
    func_0x0c4c83c0(0x42,0x2cccdedb,param_1);
    uVar1 = 0xff;
  }
  return uVar1;
}


