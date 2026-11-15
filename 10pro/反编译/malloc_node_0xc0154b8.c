// malloc_node @ 0xc0154b8  (FUN_0c3a2658)

void malloc_node(float *param_1,float *param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float afStack_e4 [50];
  
  func_0x0c002550(afStack_e4,0,0xc4);
  pfVar1 = param_1;
  pfVar2 = param_2;
  do {
    fVar3 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    *pfVar2 = (fVar3 - *pfVar2) / (float)(longlong)param_4 + *pfVar2;
    pfVar2 = pfVar2 + 1;
  } while (pfVar2 != param_2 + 0x31);
  func_0x0c01615c(param_1,param_2,afStack_e4,1,0x31,1,0x31,1);
  pfVar1 = afStack_e4;
  pfVar2 = param_3 + 0x31;
  do {
    *pfVar1 = (*pfVar1 * *pfVar1 + *param_3 * (float)(longlong)(param_4 + -1) * *param_3) /
              (float)(longlong)param_4;
    pfVar1 = pfVar1 + 1;
    fVar3 = (float)func_0x0c029504();
    *param_3 = fVar3;
    param_3 = param_3 + 1;
  } while (pfVar2 != param_3);
  return;
}


