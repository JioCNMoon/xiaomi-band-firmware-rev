/* brightness_start_agc @ 0xc138f9a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void brightness_start_agc(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  
  if ((param_2 & 0xfffffffc) < param_4) {
    func_0x0c1241d4(_DAT_0c138fd4,0x3c);
    func_0x0c1241d4(_DAT_0c138fd4,0x37);
    func_0x0c1241d4(_DAT_0c138fd4,0x31,0);
    func_0x0c1241d4(_DAT_0c138fd4,0x38);
    func_0x0c1241d4(_DAT_0c138fd4,0x39);
    uVar1 = func_0x0c1241d4(_DAT_0c138fd4,0x3a);
    func_0x0c1384b4(uVar1,uRam0c138fe8,0);
    return;
  }
  return;
}

