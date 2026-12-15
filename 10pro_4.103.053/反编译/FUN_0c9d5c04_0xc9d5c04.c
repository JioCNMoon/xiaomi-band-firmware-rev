// FUN_0c9d5c04 @ 0xc9d5c04  (thumb)

uint FUN_0c9d5c04(int param_1)

{
  uint uVar1;
  
  if ((param_1 - 0x80U & 0xffff) < 5) {
    uVar1 = param_1 - 0x80U & 0xff;
  }
  else {
    func_0x0cbbadf0(0x42,0x2ce16cf9,param_1);
    uVar1 = 0xff;
  }
  return uVar1;
}


