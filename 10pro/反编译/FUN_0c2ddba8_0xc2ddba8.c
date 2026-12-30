// FUN_0c2ddba8 @ 0xc2ddba8  (thumb)

void FUN_0c2ddba8(int param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 4);
  if (param_2 == ((uint)bVar1 << 0x1d) >> 0x1f) {
    return;
  }
  if (param_2 != 0) {
    *(byte *)(param_1 + 4) = bVar1 | 4;
    if (*(code **)(param_1 + 0x14) != (code *)0x0) {
      (**(code **)(param_1 + 0x14))();
      return;
    }
    return;
  }
  *(byte *)(param_1 + 4) = bVar1 & 0xfb;
  return;
}


