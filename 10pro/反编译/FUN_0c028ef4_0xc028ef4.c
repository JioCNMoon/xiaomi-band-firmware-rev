// FUN_0c028ef4 @ 0xc028ef4  (thumb)

void FUN_0c028ef4(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0x21;
  uVar1 = 0x21;
  if ((param_1 & 2) != 0) {
    uVar2 = 99;
    uVar1 = 0x821;
  }
  if ((int)(param_1 << 0x1d) < 0) {
    uVar2 = uVar2 | 0x84;
    uVar1 = uVar1 | 0x1000;
  }
  if (param_2 == 0) {
    uRam400850fc = uRam400850fc | uVar1;
LAB_0c028f28:
    uRam400850fc = uRam400850fc & ~uVar2;
  }
  else {
    if (param_2 == 1) {
      uVar2 = uVar2 | uVar1;
    }
    else {
      if (param_2 == 2) {
        uVar2 = uVar2 | uVar1;
        goto LAB_0c028f28;
      }
      uRam400850fc = uRam400850fc & ~uVar1;
    }
    uRam400850fc = uVar2 | uRam400850fc;
  }
  uRam400850fc = uRam400850fc | 0xcafe0000;
  return;
}


