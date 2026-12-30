// FUN_0c4aa1d2 @ 0xc4aa1d2  (thumb)

bool FUN_0c4aa1d2(int param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0c4349d0();
    uRam40300070 = (param_1 + -2) * 0x100000 & 0xf00000U | uRam40300070 & 0xff0fffff;
    func_0x0c4347c8();
  }
  return !in_CY || in_ZR;
}


