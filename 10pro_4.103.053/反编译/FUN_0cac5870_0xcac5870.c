// FUN_0cac5870 @ 0xcac5870  (thumb)

void FUN_0cac5870(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar2 = 0.0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    fVar1 = *param_1;
    param_1 = param_1 + 1;
    fVar2 = fVar2 + fVar1 * fVar1;
  }
  *param_3 = fVar2;
  return;
}


