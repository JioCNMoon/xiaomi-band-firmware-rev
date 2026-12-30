// FUN_0c6e2de4 @ 0xc6e2de4  (thumb)

int FUN_0c6e2de4(uint param_1)

{
  uint *puVar1;
  
  puVar1 = puRam201411b4;
  if (*puRam201411b4 < 0xb) {
    puRam201411b4[0x577] = param_1;
  }
  else {
    puRam201411b4[0x577] = (int)(puRam201411b4[0x577] * 0xf + param_1) >> 4;
  }
  return param_1 - puVar1[0x577];
}


