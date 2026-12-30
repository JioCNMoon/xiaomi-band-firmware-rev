// FUN_0c0288e0 @ 0xc0288e0  (thumb)

bool FUN_0c0288e0(uint param_1)

{
  if (0x1f >= param_1) {
    FUN_0c028ce8();
    uRam200b2734 = 1 << (param_1 & 0xff) | uRam200b2734;
    FUN_0c028cf6();
  }
  return 0x1f < param_1;
}


