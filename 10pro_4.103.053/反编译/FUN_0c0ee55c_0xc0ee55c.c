// FUN_0c0ee55c @ 0xc0ee55c  (thumb)

void FUN_0c0ee55c(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 & 1) == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = 0x400;
    uVar2 = 0x21;
  }
  if ((param_1 & 2) != 0) {
    uVar2 = uVar2 | 0x42;
    uVar1 = uVar1 | 0x800;
  }
  if ((int)(param_1 << 0x1d) < 0) {
    uVar2 = uVar2 | 0x84;
    uVar1 = uVar1 | 0x1000;
  }
  if (param_2 == 0) {
    uRam400850fc = uRam400850fc | uVar1;
LAB_0c0ee590:
    uRam400850fc = uRam400850fc & ~uVar2;
  }
  else {
    if (param_2 == 1) {
      uVar2 = uVar2 | uVar1;
    }
    else {
      if (param_2 == 2) {
        uVar2 = uVar2 | uVar1;
        goto LAB_0c0ee590;
      }
      uRam400850fc = uRam400850fc & ~uVar1;
    }
    uRam400850fc = uVar2 | uRam400850fc;
  }
  uRam400850fc = uRam400850fc | 0xcafe0000;
  return;
}


