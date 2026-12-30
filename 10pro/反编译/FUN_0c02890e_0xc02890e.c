// FUN_0c02890e @ 0xc02890e  (thumb)

bool FUN_0c02890e(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    FUN_0c028ce8();
    uRam200b2734 = uRam200b2734 & ~(1 << (param_1 & 0xff));
    FUN_0c028cf6();
  }
  return in_CY && !in_ZR;
}


