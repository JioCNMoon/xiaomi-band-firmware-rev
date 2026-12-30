// FUN_0c2f62d8 @ 0xc2f62d8  (thumb)

void FUN_0c2f62d8(int param_1,uint param_2)

{
  byte bVar1;
  
  if ((int)(param_2 << 0x19) < 0) {
    bVar1 = *(byte *)(param_1 + 0x1d) & 0xbf | 0x80;
  }
  else {
    if ((param_2 & 0x1280) == 0) {
      return;
    }
    bVar1 = *(byte *)(param_1 + 0x1d) & 0x3f;
  }
  *(byte *)(param_1 + 0x1d) = bVar1;
  return;
}


