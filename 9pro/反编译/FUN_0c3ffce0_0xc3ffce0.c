// FUN_0c3ffce0 @ 0xc3ffce0  (thumb)

float FUN_0c3ffce0(float param_1,float param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  
  if (param_3 == 1) {
    fVar2 = param_2 * 0.025 + -2.26 + param_1 * 0.01;
    fVar1 = 0.018;
  }
  else {
    fVar2 = param_2 * 0.034 + -3.76 + param_1 * 0.022;
    fVar1 = 0.028;
  }
  return ((fVar2 + -(float)param_4 * fVar1) * 1000.0) / param_1;
}


