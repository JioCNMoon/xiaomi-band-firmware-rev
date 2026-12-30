// FUN_0c4ad608 @ 0xc4ad608  (thumb)

void FUN_0c4ad608(uint param_1,uint param_2)

{
  uRam40200120 = (param_2 & 0xfff) << 0x10 | param_1 & 0xfff | uRam40200120 & 0xf000f000;
  return;
}


