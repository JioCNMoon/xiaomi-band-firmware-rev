// FUN_0c5614a8 @ 0xc5614a8  (thumb)

float FUN_0c5614a8(float param_1)

{
  undefined4 *puVar1;
  float fVar2;
  
  if (-1 < (int)((uint)(param_1 < 0.0) << 0x1f)) {
    return SQRT(param_1);
  }
  fVar2 = (float)FUN_0caa4680();
  if ((!NAN(param_1)) && ((int)((uint)(param_1 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x21;
    return -NAN;
  }
  return fVar2;
}


