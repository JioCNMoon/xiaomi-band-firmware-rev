// FUN_0cb024ec @ 0xcb024ec  (thumb)

float FUN_0cb024ec(float param_1,float param_2,float param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = param_2 * param_2 + param_1 * param_1 + param_3 * param_3;
  if (-1 < (int)((uint)(fVar3 < 0.0) << 0x1f)) {
    return SQRT(fVar3);
  }
  fVar2 = (float)FUN_0caa4680();
  if ((!NAN(fVar3)) && ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x21;
    return -NAN;
  }
  return fVar2;
}


