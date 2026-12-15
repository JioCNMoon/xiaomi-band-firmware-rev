// FUN_0ca9ddb0 @ 0xca9ddb0  (thumb)

float FUN_0ca9ddb0(float param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  float fVar3;
  
  uVar1 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  bVar2 = (uVar1 & 1) == 0;
  fVar3 = (float)((uint)bVar2 * 0x3f800000 + (uint)!bVar2 * (int)param_1);
  while (uVar1 = uVar1 >> 1, uVar1 != 0) {
    while (param_1 = param_1 * param_1, (int)(uVar1 << 0x1f) < 0) {
      uVar1 = uVar1 >> 1;
      fVar3 = fVar3 * param_1;
      if (uVar1 == 0) goto LAB_0ca9dddc;
    }
  }
LAB_0ca9dddc:
  if ((int)param_2 < 0) {
    fVar3 = 1.0 / fVar3;
  }
  return fVar3;
}


