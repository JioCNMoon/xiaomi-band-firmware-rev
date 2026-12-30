// FUN_0c4bcce4 @ 0xc4bcce4  (thumb)

int FUN_0c4bcce4(uint param_1)

{
  uint *puVar1;
  
  puVar1 = puRam200f0ad8;
  if (*puRam200f0ad8 < 0xb) {
    puRam200f0ad8[0x573] = param_1;
  }
  else {
    puRam200f0ad8[0x573] = (int)(puRam200f0ad8[0x573] * 0xf + param_1) >> 4;
  }
  return param_1 - puVar1[0x573];
}


