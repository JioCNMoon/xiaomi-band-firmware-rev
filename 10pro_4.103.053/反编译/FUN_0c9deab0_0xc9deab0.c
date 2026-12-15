// FUN_0c9deab0 @ 0xc9deab0  (thumb)

uint FUN_0c9deab0(int param_1)

{
  uint uVar1;
  
  if (param_1 < 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (uint)(param_1 << 4) >> 0x1f;
  }
  return uVar1;
}


