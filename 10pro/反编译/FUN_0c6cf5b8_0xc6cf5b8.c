// FUN_0c6cf5b8 @ 0xc6cf5b8  (thumb)

undefined4 FUN_0c6cf5b8(int param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  int iStack_20;
  int aiStack_1c [4];
  
  piVar5 = &iStack_20;
  aiStack_1c[0] = param_1 + 0x18;
  aiStack_1c[1] = param_1 + 0x418;
  aiStack_1c[2] = param_1 + 0x818;
  if (param_2 != 1) {
    pfVar4 = param_4 + 3;
    do {
      piVar5 = piVar5 + 1;
      pfVar3 = (float *)*piVar5;
      iVar6 = 0;
      pfVar1 = pfVar3 + 0xfa;
      pfVar2 = pfVar3;
      do {
        fVar7 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        fVar7 = ABS(fVar7);
        if (fVar7 != 1e-05 && fVar7 < 1e-05 == NAN(fVar7)) {
          *param_3 = *param_3 + fVar7;
          iVar6 = iVar6 + 1;
        }
      } while (pfVar1 != pfVar2);
      if (0 < iVar6) {
        *param_3 = *param_3 / (float)(longlong)iVar6;
      }
      do {
        fVar7 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        fVar7 = ABS(fVar7);
        if (fVar7 != 1e-05 && fVar7 < 1e-05 == NAN(fVar7)) {
          *param_4 = *param_4 + (fVar7 - *param_3) * (fVar7 - *param_3);
        }
      } while (pfVar1 != pfVar3);
      if (1 < iVar6) {
        *param_4 = *param_4 / (float)(longlong)(iVar6 + -1);
      }
      param_4 = param_4 + 1;
      param_3 = param_3 + 1;
    } while (param_4 != pfVar4);
    return 0;
  }
  return 1;
}


