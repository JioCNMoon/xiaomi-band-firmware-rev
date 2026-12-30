// Gzi @ 0xc028972  (thumb)

bool Gzi(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    FUN_0c028ce8();
    uRam200b2730 = uRam200b2730 & ~(1 << (param_1 & 0xff));
    FUN_0c028cf6();
  }
  return in_CY && !in_ZR;
}


