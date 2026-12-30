// FUN_0c2716f8 @ 0xc2716f8  (thumb)

uint FUN_0c2716f8(float param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)(0.0 < param_1 * 100.0) * (int)(param_1 * 100.0);
  uVar1 = uVar2 % 100;
  if (uVar1 != 0) {
    if (uVar2 % 10 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  return uVar1;
}


