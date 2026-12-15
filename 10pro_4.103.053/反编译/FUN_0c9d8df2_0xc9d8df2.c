// FUN_0c9d8df2 @ 0xc9d8df2  (thumb)

bool FUN_0c9d8df2(int param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0cbbb2f8();
    uRam40300070 = uRam40300070 & 0xff0fffff | (param_1 - 2U & 0xf) << 0x14;
    func_0x0cbbae18();
  }
  return !in_CY || in_ZR;
}


