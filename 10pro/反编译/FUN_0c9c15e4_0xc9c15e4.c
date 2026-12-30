// FUN_0c9c15e4 @ 0xc9c15e4  (thumb)

uint FUN_0c9c15e4(float param_1)

{
  uint uVar1;
  float fVar2;
  
  fVar2 = param_1 - (float)(longlong)(int)param_1;
  if ((int)((uint)(fVar2 < 0.0) << 0x1f) < 0) {
    fVar2 = -fVar2;
  }
  fVar2 = fVar2 * 256.0 + 0.5;
  uVar1 = (uint)(0.0 < fVar2) * (int)fVar2 & 0xff | (int)param_1 << 8;
  if (((int)((uint)(param_1 < 0.0) << 0x1f) < 0) && (0 < (int)uVar1)) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


