// FUN_0c0edf44 @ 0xc0edf44  (thumb)

bool FUN_0c0edf44(uint param_1)

{
  if (0x1f >= param_1) {
    FUN_0c0ee350();
    uRam200b95ec = uRam200b95ec & ~(1 << (param_1 & 0xff));
    FUN_0c0ee35e();
  }
  return 0x1f < param_1;
}


