// FUN_0c02890c @ 0xc02890c  (thumb)

bool FUN_0c02890c(uint param_1)

{
  if (0x1f >= param_1) {
    FUN_0c028ce8();
    uRam200b2734 = uRam200b2734 & ~(1 << (param_1 & 0xff));
    FUN_0c028cf6();
  }
  return 0x1f < param_1;
}


