// FUN_0c3f0c88 @ 0xc3f0c88  (thumb)

int FUN_0c3f0c88(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  pfVar1 = (float *)(param_1 + 4);
  do {
    fVar2 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    fVar3 = *(float *)(param_1 + param_3 * 4);
    if (fVar2 != fVar3 && fVar2 < fVar3 == (NAN(fVar2) || NAN(fVar3))) {
      param_3 = param_4;
    }
    param_4 = param_4 + 1;
  } while (param_2 != param_4);
  return param_3;
}


