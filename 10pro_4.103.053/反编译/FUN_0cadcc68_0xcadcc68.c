// FUN_0cadcc68 @ 0xcadcc68  (thumb)

void FUN_0cadcc68(float param_1,float *param_2)

{
  float *pfVar1;
  float fVar3;
  float *pfVar2;
  
  func_0x0cbbb490(param_2 + 9,param_2 + 8,0xc);
  func_0x0cbbb490(param_2 + 0xd,param_2 + 0xc,0xc);
  param_2[8] = param_1;
  fVar3 = 0.0;
  pfVar1 = param_2;
  do {
    pfVar2 = pfVar1 + 1;
    fVar3 = fVar3 + *pfVar1 * pfVar1[8];
    pfVar1 = pfVar2;
  } while (pfVar2 != param_2 + 4);
  param_2[0xc] = fVar3 + -param_2[5] * param_2[0xd] + -param_2[0xe] * param_2[6] +
                 -param_2[7] * param_2[0xf];
  return;
}


