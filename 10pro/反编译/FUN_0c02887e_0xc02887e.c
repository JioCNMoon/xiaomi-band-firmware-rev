// FUN_0c02887e @ 0xc02887e  (thumb)

bool FUN_0c02887e(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    FUN_0c028ce8();
    uRam200b2738 = 1 << (param_1 & 0xff) | uRam200b2738;
    FUN_0c028cf6();
  }
  return in_CY && !in_ZR;
}


