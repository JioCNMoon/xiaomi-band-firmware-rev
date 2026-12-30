// FUN_0c0288aa @ 0xc0288aa  (thumb)

bool FUN_0c0288aa(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    FUN_0c028ce8();
    uRam200b2738 = uRam200b2738 & ~(1 << (param_1 & 0xff));
    FUN_0c028cf6();
  }
  return in_CY && !in_ZR;
}


