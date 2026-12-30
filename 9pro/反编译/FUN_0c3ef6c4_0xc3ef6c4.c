// FUN_0c3ef6c4 @ 0xc3ef6c4  (thumb)

void FUN_0c3ef6c4(int param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 4);
  if (param_2 != ((uint)bVar1 << 0x1d) >> 0x1f) {
    if (param_2 == 0) {
      bVar1 = bVar1 & 0xfb;
    }
    else {
      bVar1 = bVar1 | 4;
    }
    *(byte *)(param_1 + 4) = bVar1;
    if ((param_2 != 0) && (*(code **)(param_1 + 0x14) != (code *)0x0)) {
      (**(code **)(param_1 + 0x14))();
    }
  }
  return;
}


