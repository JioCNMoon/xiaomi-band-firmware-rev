// FUN_0c9de69c @ 0xc9de69c  (thumb)

void FUN_0c9de69c(uint param_1,uint param_2)

{
  uRam4020011c = (param_2 & 0xfff) << 0x10 | param_1 & 0xfff | uRam4020011c & 0xf000f000;
  return;
}


