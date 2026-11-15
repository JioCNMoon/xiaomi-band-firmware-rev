/* hal_mcu2cp_open_cp @ 0xc6eddf8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hal_mcu2cp_open_cp(void)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  undefined1 uStack00000013;
  
  if (!in_CY || in_ZR) {
    uStack00000013 = 0xb;
    func_0x0c6f255c(uRam0c6ede48,0x10,&stack0x00000013,1);
    uVar1 = 0;
  }
  else {
    func_0x0c6f2df8(uRam0c6ede44,_DAT_0c6ede34,_DAT_0c6ede2c,_DAT_0c6ede30);
    uVar1 = 99;
  }
  return uVar1;
}

