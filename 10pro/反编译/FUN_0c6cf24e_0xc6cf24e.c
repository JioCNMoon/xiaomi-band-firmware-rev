// FUN_0c6cf24e @ 0xc6cf24e  (thumb)

void FUN_0c6cf24e(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float in_s11;
  float in_s13;
  float in_s14;
  float in_s15;
  
  pfVar2 = (float *)(param_1 + 0x108);
  do {
    pfVar1 = param_3 + 1;
    *pfVar2 = (*param_3 / in_s13) * in_s11;
    pfVar2[0x1f] = (param_3[0x1f] / in_s14) * in_s11;
    pfVar2[0x3e] = (param_3[0x3e] / in_s15) * in_s11;
    param_3 = pfVar1;
    pfVar2 = pfVar2 + 1;
  } while (param_2 != pfVar1);
  return;
}


