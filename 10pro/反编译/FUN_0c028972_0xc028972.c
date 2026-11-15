// FUN_0c028972 @ 0xc028972  (FUN_0c3a2658)

bool FUN_0c028972(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    func_0x0c028ce8();
    uRam200b2730 = uRam200b2730 & ~(1 << (param_1 & 0xff));
    func_0x0c028cf6();
  }
  return in_CY && !in_ZR;
}


