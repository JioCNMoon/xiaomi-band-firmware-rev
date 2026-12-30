// JN0h @ 0xc16c93e  (thumb)

bool JN0h(int param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0c4c8818();
    uRam40300070 = uRam40300070 & 0xff0fffff | (param_1 - 2U & 0xf) << 0x14;
    func_0x0c4c8bb0();
  }
  return !in_CY || in_ZR;
}


