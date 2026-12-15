// FUN_0c0edf1a @ 0xc0edf1a  (thumb)

bool FUN_0c0edf1a(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    FUN_0c0ee350();
    uRam200b95ec = 1 << (param_1 & 0xff) | uRam200b95ec;
    FUN_0c0ee35e();
  }
  return in_CY && !in_ZR;
}


