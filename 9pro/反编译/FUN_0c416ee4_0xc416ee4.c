// FUN_0c416ee4 @ 0xc416ee4  (thumb)

float FUN_0c416ee4(float *param_1,undefined4 param_2,float *param_3)

{
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar1;
  
  while( true ) {
    fVar1 = in_s15 - in_s13;
    if (fVar1 == 0.0 || fVar1 < 0.0 != NAN(fVar1)) {
      fVar1 = -fVar1;
    }
    in_s14 = in_s14 + fVar1;
    if (param_1 == param_3) break;
    in_s15 = *param_1;
    param_1 = param_1 + 1;
  }
  return in_s14 / in_s12;
}


