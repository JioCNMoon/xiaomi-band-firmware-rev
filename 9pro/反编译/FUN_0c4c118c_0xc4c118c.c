// FUN_0c4c118c @ 0xc4c118c  (thumb)

void FUN_0c4c118c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  iVar4 = *param_2;
  if (0 < iVar4) {
    *(int *)(param_1 + 0x1c) = iVar4;
  }
  FUN_0c4c11f8(0x411ce80a,param_1 + 0x20,param_2 + 1,param_3,iVar4,param_4);
  FUN_0c4c11f8(0x3c8efa35,param_1 + 0x2c,param_2 + 4);
  fVar5 = (float)param_2[7];
  fVar6 = 1e-06;
  if (fVar5 != 1e-06 && fVar5 < 1e-06 == NAN(fVar5)) {
    *(float *)(param_1 + 0x38) = fVar5 * 1.0;
  }
  fVar5 = (float)param_2[8];
  bVar1 = fVar5 < 1e-06;
  bVar2 = fVar5 != 1e-06;
  bVar3 = NAN(fVar5);
  if (bVar2 && bVar1 == bVar3) {
    fVar5 = fVar5 * 1.0;
  }
  if (bVar2 && bVar1 == bVar3) {
    *(float *)(param_1 + 0x3c) = fVar5;
  }
  fVar5 = (float)param_2[9];
  if (fVar5 != 1e-06 && fVar5 < 1e-06 == NAN(fVar5)) {
    fVar6 = fVar5 / 1.0;
  }
  if (fVar5 != 1e-06 && fVar5 < 1e-06 == NAN(fVar5)) {
    *(float *)(param_1 + 0x40) = fVar6;
  }
  return;
}


