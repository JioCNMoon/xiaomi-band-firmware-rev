// FUN_0c16c5e8 @ 0xc16c5e8  (thumb)

void FUN_0c16c5e8(int param_1,uint param_2)

{
  uRam403000b4 = uRam403000b4 & 0xffdfffff;
  FUN_0c16c5e0();
  if (param_1 << 0x1f < 0) {
    uRam403000b4 = uRam403000b4 & 0xfff00000 | param_2 & 0xfffff;
  }
  uRam403000b4 = uRam403000b4 | 0x200000;
  return;
}


