// FUN_0c792168 @ 0xc792168  (thumb)

void FUN_0c792168(undefined4 param_1,int param_2)

{
  undefined4 extraout_r1;
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  
  if (param_2 != 0) {
    iVar4 = *(int *)(param_2 + 0x60);
    uVar8 = FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0xc));
    FUN_0ca9d35c(*(undefined4 *)(iVar4 + 8));
    uVar9 = extraout_r1;
    FUN_0ca4ef40(6,0,0x2cc955f8,0x2cc946f0,0x2cde0d34);
    FUN_0ca4ef40(6,0,0x2cc95618,0x2cc946f0,0x2cde0d34,*(undefined4 *)(param_2 + 0x2c),
                 *(undefined4 *)(param_2 + 0x30),uVar9,uVar8);
    pfVar2 = *(float **)(param_2 + 0x60);
    if (pfVar2[6] != 0.0) {
      fVar1 = 0.0;
      do {
        fVar7 = pfVar2[5];
        fVar5 = pfVar2[1];
        fVar6 = (pfVar2 + (int)fVar1 * 2 + 7)[1];
        pfVar3 = (float *)(*(int *)(param_2 + 100) + (int)fVar1 * 8);
        *pfVar3 = (float)(longlong)*(int *)(param_2 + 0x2c) +
                  (pfVar2[(int)fVar1 * 2 + 7] - *pfVar2) * fVar7 * *(float *)(param_2 + 0x58);
        pfVar3[1] = (float)(longlong)*(int *)(param_2 + 0x30) +
                    -(fVar7 * (fVar6 - fVar5)) * *(float *)(param_2 + 0x58);
        pfVar2 = *(float **)(param_2 + 0x60);
        fVar1 = (float)((int)fVar1 + 1);
      } while ((uint)fVar1 < (uint)pfVar2[6]);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde0d48);
  return;
}


