// FUN_0c4b41c0 @ 0xc4b41c0  (thumb)

float FUN_0c4b41c0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    fVar1 = (float)FUN_0c3f0dec();
    fVar2 = (float)FUN_0c3f0db0(param_1,param_2);
    if (fVar2 != 0.0) {
      return fVar1 / ABS(fVar2);
    }
  }
  return 0.0;
}


