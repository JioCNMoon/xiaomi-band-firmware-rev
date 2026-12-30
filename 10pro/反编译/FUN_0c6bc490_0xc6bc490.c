// FUN_0c6bc490 @ 0xc6bc490  (thumb)

float FUN_0c6bc490(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    fVar1 = (float)FUN_0c695cb8();
    fVar2 = (float)FUN_0c695c7c(param_1,param_2);
    if (fVar2 != 0.0) {
      return fVar1 / ABS(fVar2);
    }
  }
  return 0.0;
}


