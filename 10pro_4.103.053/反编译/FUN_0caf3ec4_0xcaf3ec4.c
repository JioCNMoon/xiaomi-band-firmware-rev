// FUN_0caf3ec4 @ 0xcaf3ec4  (thumb)

int FUN_0caf3ec4(float param_1,float param_2,code *param_3,int param_4,undefined4 param_5,
                float *param_6,int param_7,int param_8)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfStack_40;
  float *pfStack_3c;
  
  if ((((param_3 == (code *)0x0) || (param_6 == (float *)0x0)) || (param_7 == 0)) || (param_8 == 0))
  {
    iVar1 = 1;
  }
  else {
    iVar1 = (*param_3)(param_4,param_5,param_6,param_7,0x2013f2cc,param_8);
    if (iVar1 == 0) {
      fVar10 = param_2 * 0.5;
      pfVar2 = (float *)0x2013f2e0;
      pfStack_3c = (float *)0x2013f2e0;
      pfVar3 = (float *)0x2013f2cc;
      pfStack_40 = (float *)0x2013f2cc;
      pfVar6 = param_6 + param_4;
      for (pfVar5 = param_6; pfVar5 != pfVar6; pfVar5 = pfVar5 + 1) {
        fVar7 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        *pfVar2 = *pfVar5 + fVar10 * fVar7;
        pfVar2 = pfVar2 + 1;
      }
      pfVar5 = (float *)0x2013f2b8;
      iVar1 = (*param_3)(param_1 + fVar10,param_4,param_5,0x2013f2e0,param_7,0x2013f2b8,param_8);
      if (iVar1 == 0) {
        pfVar4 = (float *)0x2013f2b8;
        pfVar3 = (float *)0x2013f2e0;
        for (pfVar2 = param_6; pfVar2 != pfVar6; pfVar2 = pfVar2 + 1) {
          fVar7 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          *pfVar3 = *pfVar2 + fVar10 * fVar7;
          pfVar3 = pfVar3 + 1;
        }
        pfVar2 = (float *)0x2013f2a4;
        iVar1 = (*param_3)(param_1 + fVar10,param_4,param_5,0x2013f2e0,param_7,0x2013f2a4,param_8);
        if (iVar1 == 0) {
          pfVar4 = (float *)0x2013f2a4;
          for (pfVar3 = param_6; pfVar3 != pfVar6; pfVar3 = pfVar3 + 1) {
            fVar10 = *pfVar4;
            pfVar4 = pfVar4 + 1;
            *pfStack_3c = *pfVar3 + param_2 * fVar10;
            pfStack_3c = pfStack_3c + 1;
          }
          pfVar3 = (float *)0x2013f290;
          iVar1 = (*param_3)(param_2 + param_1,param_4,param_5,0x2013f2e0,param_7,0x2013f290,param_8
                            );
          if (iVar1 == 0) {
            for (; param_6 != pfVar6; param_6 = param_6 + 1) {
              fVar7 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              fVar10 = *pfVar2;
              pfVar2 = pfVar2 + 1;
              fVar9 = *pfStack_40;
              pfStack_40 = pfStack_40 + 1;
              fVar8 = *pfVar3;
              pfVar3 = pfVar3 + 1;
              *param_6 = *param_6 + (fVar9 + (fVar7 + fVar10) * 2.0 + fVar8) * param_2 * 0.16666667;
            }
          }
        }
      }
    }
  }
  return iVar1;
}


