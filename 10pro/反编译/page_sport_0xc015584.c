// page_sport @ 0xc015584  (FUN_0c3a2658)

void page_sport(float *param_1,float *param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float fVar3;
  float fVar4;
  float *pfVar2;
  
  if (param_4 == 0) {
    func_0x0c02958c(param_2,param_1,0xc4);
    pfVar1 = param_3;
    do {
      pfVar2 = pfVar1 + 1;
      *pfVar1 = 1.0;
      pfVar1 = pfVar2;
    } while (pfVar2 != param_3 + 0x31);
  }
  else {
    malloc_node();
  }
  if (param_1 != (float *)0x0) {
    pfVar1 = param_1 + 0x31;
    do {
      fVar3 = *param_2;
      param_2 = param_2 + 1;
      fVar4 = *param_3;
      param_3 = param_3 + 1;
      *param_1 = (*param_1 - fVar3) / (fVar4 + 1e-08);
      param_1 = param_1 + 1;
    } while (param_1 != pfVar1);
  }
  return;
}


