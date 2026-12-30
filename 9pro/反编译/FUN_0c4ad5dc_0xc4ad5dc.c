// FUN_0c4ad5dc @ 0xc4ad5dc  (thumb)

void FUN_0c4ad5dc(uint param_1,uint param_2)

{
  uRam4020011c = (param_2 & 0xfff) << 0x10 | param_1 & 0xfff | uRam4020011c & 0xf000f000;
  return;
}


