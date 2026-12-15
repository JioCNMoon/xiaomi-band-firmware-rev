// FUN_0c0edeee @ 0xc0edeee  (thumb)

bool FUN_0c0edeee(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    FUN_0c0ee350();
    uRam200b95f0 = uRam200b95f0 & ~(1 << (param_1 & 0xff));
    FUN_0c0ee35e();
  }
  return in_CY && !in_ZR;
}


