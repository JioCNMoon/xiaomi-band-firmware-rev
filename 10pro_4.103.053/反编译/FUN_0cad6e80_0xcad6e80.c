// FUN_0cad6e80 @ 0xcad6e80  (thumb)

float FUN_0cad6e80(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  
  fVar1 = ((float)(longlong)param_2 * 6.25 + (float)(longlong)param_3 * 10.0) -
          (float)(longlong)(param_4 * 5);
  if (param_1 == 1) {
    fVar1 = fVar1 - 161.0;
  }
  else {
    fVar1 = fVar1 + 5.0;
  }
  return fVar1;
}


