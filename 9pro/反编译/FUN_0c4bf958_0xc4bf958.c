// FUN_0c4bf958 @ 0xc4bf958  (thumb)

void FUN_0c4bf958(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 1 << (param_1 & 0xff);
  if (param_2 == 0) {
    uRam200eddb0 = uRam200eddb0 & ~uVar1;
  }
  else {
    uRam200eddb0 = uRam200eddb0 | uVar1;
  }
  return;
}


