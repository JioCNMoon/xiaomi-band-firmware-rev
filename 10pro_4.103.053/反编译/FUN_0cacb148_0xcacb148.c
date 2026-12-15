// FUN_0cacb148 @ 0xcacb148  (thumb)

int FUN_0cacb148(uint param_1)

{
  uint *puVar1;
  
  puVar1 = puRam2014fb38;
  if (*puRam2014fb38 < 0xb) {
    puRam2014fb38[0x577] = param_1;
  }
  else {
    puRam2014fb38[0x577] = (int)(puRam2014fb38[0x577] * 0xf + param_1) >> 4;
  }
  return param_1 - puVar1[0x577];
}


