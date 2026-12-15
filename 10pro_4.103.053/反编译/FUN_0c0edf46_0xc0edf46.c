// FUN_0c0edf46 @ 0xc0edf46  (thumb)

bool FUN_0c0edf46(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    FUN_0c0ee350();
    uRam200b95ec = uRam200b95ec & ~(1 << (param_1 & 0xff));
    FUN_0c0ee35e();
  }
  return in_CY && !in_ZR;
}


