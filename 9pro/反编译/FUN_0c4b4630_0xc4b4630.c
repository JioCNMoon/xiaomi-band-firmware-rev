//  @ 0xc4b4630  (thumb)

float thunk_FUN_0c4b429c(int param_1,int param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    fVar8 = (float)FUN_0c4b4250();
    uVar5 = 0;
    uVar4 = 0;
    fVar8 = fVar8 * 0.25;
    uVar3 = 0;
    puVar1 = (ushort *)(param_1 + 2);
    while (uVar3 < param_2 - 2U) {
      uVar3 = uVar3 + 1;
      puVar6 = puVar1;
      for (uVar7 = uVar3; uVar7 < param_2 - 2U; uVar7 = uVar7 + 1) {
        fVar10 = ABS((float)*puVar6 - (float)puVar1[-1]);
        if (((fVar10 == fVar8 || fVar10 < fVar8 != (NAN(fVar10) || NAN(fVar8))) &&
            (fVar10 = ABS((float)puVar6[1] - (float)*puVar1),
            fVar10 == fVar8 || fVar10 < fVar8 != (NAN(fVar10) || NAN(fVar8)))) &&
           (uVar4 = uVar4 + 1, ABS((float)puVar6[2] - (float)puVar1[1]) <= fVar8)) {
          uVar5 = uVar5 + 1;
        }
        puVar6 = puVar6 + 1;
      }
      puVar1 = puVar1 + 1;
    }
    if ((uVar4 != 0) && (uVar5 != 0)) {
      uVar2 = func_0x0c486028((float)uVar5 / (float)uVar4);
      uVar9 = func_0x0c18789e(uVar2);
      fVar8 = (float)func_0x0c4866c8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      return -fVar8;
    }
  }
  return 0.0;
}


