// FUN_0cafccc0 @ 0xcafccc0  (thumb)

void FUN_0cafccc0(float *param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = param_1;
  do {
    pfVar2 = pfVar1 + 1;
    if ((int)((uint)(*pfVar1 < 0.0) << 0x1f) < 0) {
      *pfVar1 = 0.0;
    }
    pfVar1 = pfVar2;
  } while (pfVar2 != param_1 + param_2);
  return;
}


