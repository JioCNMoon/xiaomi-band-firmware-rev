// FUN_0c43f2dc @ 0xc43f2dc  (thumb)

float * FUN_0c43f2dc(ushort *param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  
  if (param_2 == param_4) {
    if (param_3 < (int)(uint)*param_1) {
      FUN_0c474dc0(param_4 + 0x70,param_2,param_3 * 4);
      func_0x0c4349c0(param_4,0,0x70);
      func_0x0c4349c0(param_3 * 4 + 0x70 + param_4,0,(0xe4 - param_3) * 4);
    }
  }
  else {
    iVar2 = 0x400;
    iVar4 = param_4;
    if (param_3 < (int)(uint)*param_1) {
      func_0x0c4349c0(param_4,0,0x400);
      iVar2 = param_3 << 2;
      iVar4 = param_4 + 0x70;
    }
    FUN_0c18788a(iVar4,param_2,iVar2);
  }
  pfVar1 = (float *)FUN_0c3f0e44(param_1,param_4);
  pfVar3 = pfVar1;
  pfVar5 = pfVar1;
  for (iVar4 = 0; iVar4 < (int)(uint)*param_1; iVar4 = iVar4 + 1) {
    fVar6 = (float)FUN_0c487eb0(pfVar3[1] * pfVar3[1] + *pfVar3 * *pfVar3);
    *pfVar5 = fVar6;
    pfVar5 = pfVar5 + 1;
    pfVar3 = pfVar3 + 2;
  }
  return pfVar1;
}


