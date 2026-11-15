// FUN_0c0288e2 @ 0xc0288e2  (FUN_0c3a2658)

bool FUN_0c0288e2(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    func_0x0c028ce8();
    uRam200b2734 = 1 << (param_1 & 0xff) | uRam200b2734;
    func_0x0c028cf6();
  }
  return in_CY && !in_ZR;
}


