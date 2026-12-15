// FUN_0cacce84 @ 0xcacce84  (thumb)

float FUN_0cacce84(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = (float)FUN_0caccc8c();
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


