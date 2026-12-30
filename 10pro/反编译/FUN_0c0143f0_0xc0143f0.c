// FUN_0c0143f0 @ 0xc0143f0  (thumb)

void FUN_0c0143f0(float param_1,float param_2,int param_3,float *param_4)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    *param_4 = param_1 + (float)(longlong)iVar1 * param_2;
    param_4 = param_4 + 1;
  }
  return;
}


