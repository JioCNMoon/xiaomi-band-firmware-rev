// FUN_0c0edf9e @ 0xc0edf9e  (thumb)

bool FUN_0c0edf9e(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    FUN_0c0ee350();
    uRam200b95e8 = uRam200b95e8 & ~(1 << (param_1 & 0xff));
    FUN_0c0ee35e();
  }
  return in_CY && !in_ZR;
}


