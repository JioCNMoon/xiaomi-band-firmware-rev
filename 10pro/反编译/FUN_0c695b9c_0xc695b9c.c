// FUN_0c695b9c @ 0xc695b9c  (thumb)

void FUN_0c695b9c(int param_1,int param_2,float *param_3,int param_4)

{
  float *in_r12;
  int in_lr;
  float in_s14;
  
  while( true ) {
    if ((int)((uint)(in_s14 < *in_r12) << 0x1f) < 0) {
      param_1 = param_4;
    }
    param_4 = param_4 + 1;
    if (param_2 == param_4) break;
    in_r12 = (float *)(in_lr + param_1 * 4);
    in_s14 = *param_3;
    param_3 = param_3 + 1;
  }
  return;
}


