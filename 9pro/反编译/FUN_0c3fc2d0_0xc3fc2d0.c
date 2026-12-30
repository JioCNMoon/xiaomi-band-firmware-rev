// FUN_0c3fc2d0 @ 0xc3fc2d0  (thumb)

void FUN_0c3fc2d0(int param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float *unaff_r4;
  int unaff_r5;
  float in_s14;
  float in_s15;
  
  while( true ) {
    param_1 = param_1 + -4;
    in_s15 = in_s15 + -*param_4 * in_s14;
    *unaff_r4 = in_s15;
    if (param_1 == 0) break;
    in_s14 = *param_3;
    param_3 = param_3 + 1;
    param_4 = (float *)(*(int *)(unaff_r5 + 4) + param_1);
  }
  return;
}


