// FUN_0c40ac18 @ 0xc40ac18  (thumb)

void FUN_0c40ac18(float param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = param_2;
  do {
    pfVar2 = pfVar1 + 1;
    if ((int)((uint)(*pfVar1 < 0.0) << 0x1f) < 0) {
      *pfVar1 = *pfVar1 * param_1;
    }
    pfVar1 = pfVar2;
  } while (pfVar2 != param_2 + param_3);
  return;
}


