// FUN_0c0edf72 @ 0xc0edf72  (thumb)

bool FUN_0c0edf72(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    FUN_0c0ee350();
    uRam200b95e8 = 1 << (param_1 & 0xff) | uRam200b95e8;
    FUN_0c0ee35e();
  }
  return in_CY && !in_ZR;
}


