// FUN_0cacd1dc @ 0xcacd1dc  (thumb)

float FUN_0cacd1dc(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  
  if (param_2 < 2) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = (float)FUN_0caccf78();
  }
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


