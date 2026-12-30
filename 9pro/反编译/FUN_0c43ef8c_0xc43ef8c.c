// FUN_0c43ef8c @ 0xc43ef8c  (thumb)

void FUN_0c43ef8c(float *param_1,float *param_2,uint param_3)

{
  float *pfVar1;
  ushort uVar2;
  float *pfVar3;
  
  pfVar1 = param_1;
  pfVar3 = param_2;
  for (uVar2 = 0; uVar2 < param_3; uVar2 = uVar2 + 1) {
    if (uVar2 == 0) {
      *param_2 = *param_1 - *param_1;
    }
    else {
      *pfVar3 = *pfVar1 - pfVar1[-1];
    }
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  return;
}


