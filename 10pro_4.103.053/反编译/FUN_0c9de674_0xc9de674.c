// FUN_0c9de674 @ 0xc9de674  (thumb)

void FUN_0c9de674(uint param_1,uint param_2)

{
  uRam40200114 = (param_2 & 0xfff) << 0x10 | param_1 & 0xfff | uRam40200114 & 0xf000f000;
  return;
}


