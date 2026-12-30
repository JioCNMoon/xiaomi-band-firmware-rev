// FUN_0c4ad5b0 @ 0xc4ad5b0  (thumb)

void FUN_0c4ad5b0(uint param_1,uint param_2)

{
  uRam40200114 = (param_2 & 0xfff) << 0x10 | param_1 & 0xfff | uRam40200114 & 0xf000f000;
  return;
}


