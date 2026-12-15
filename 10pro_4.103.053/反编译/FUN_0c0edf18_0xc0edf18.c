// FUN_0c0edf18 @ 0xc0edf18  (thumb)

bool FUN_0c0edf18(uint param_1)

{
  if (0x1f >= param_1) {
    FUN_0c0ee350();
    uRam200b95ec = 1 << (param_1 & 0xff) | uRam200b95ec;
    FUN_0c0ee35e();
  }
  return 0x1f < param_1;
}


