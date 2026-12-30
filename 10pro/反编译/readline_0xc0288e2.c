// readline @ 0xc0288e2  (thumb)

bool readline(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    FUN_0c028ce8();
    uRam200b2734 = 1 << (param_1 & 0xff) | uRam200b2734;
    FUN_0c028cf6();
  }
  return in_CY && !in_ZR;
}


