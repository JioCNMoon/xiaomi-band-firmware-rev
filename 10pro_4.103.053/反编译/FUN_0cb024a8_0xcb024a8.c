// FUN_0cb024a8 @ 0xcb024a8  (thumb)

float FUN_0cb024a8(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    fVar1 = (float)FUN_0cacd1dc();
    fVar2 = (float)FUN_0cacd1a0(param_1,param_2);
    if (fVar2 != 0.0) {
      return fVar1 / ABS(fVar2);
    }
  }
  return 0.0;
}


