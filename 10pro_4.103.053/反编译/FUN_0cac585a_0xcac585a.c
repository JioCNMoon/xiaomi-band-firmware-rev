// FUN_0cac585a @ 0xcac585a  (thumb)

void FUN_0cac585a(float param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  
  for (; param_4 != 0; param_4 = param_4 + -1) {
    fVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_3 = fVar1 * param_1;
    param_3 = param_3 + 1;
  }
  return;
}


