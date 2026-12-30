// FUN_0c221f68 @ 0xc221f68  (thumb)

float FUN_0c221f68(float *param_1,int param_2)

{
  float fVar1;
  
  if (param_1 == (float *)0x0) {
    FUN_0c06b0e8(3,0x2c69c9f1,0x2c69c996,0x2c69e3d2);
    fVar1 = 0.0;
  }
  else {
    fVar1 = param_1[1] + (float)(longlong)param_2 * *param_1;
  }
  return fVar1;
}


