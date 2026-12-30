// FUN_0c6e8a04 @ 0xc6e8a04  (thumb)

int FUN_0c6e8a04(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  float *pfVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  iStack_44 = 0;
  iStack_40 = 0;
  pfVar12 = (float *)0x20136ee8;
  iStack_3c = 0;
  FUN_0c6e8990(param_1,&iStack_44);
  pfVar7 = (float *)0x201372fc;
  pfVar5 = (float *)0x201373c4;
  pfVar2 = (float *)0x2013748c;
  piVar8 = param_1;
  for (iVar11 = 0; iVar11 < param_3; iVar11 = iVar11 + 1) {
    fVar16 = (float)(longlong)*piVar8;
    *pfVar7 = fVar16;
    pfVar7 = pfVar7 + 1;
    fVar15 = (float)(longlong)piVar8[1];
    *pfVar5 = fVar15;
    pfVar5 = pfVar5 + 1;
    fVar14 = (float)(longlong)piVar8[2];
    *pfVar2 = fVar14;
    pfVar2 = pfVar2 + 1;
    *pfVar12 = fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14;
    pfVar12 = pfVar12 + 1;
    piVar8 = piVar8 + 3;
  }
  puVar6 = (undefined4 *)0x20136e78;
  uRam20136ee0 = 0x201373c4;
  uRam20136ee4 = 0x2013748c;
  uRam20136ed8 = 0x20136ee8;
  uRam20136edc = 0x201372fc;
  pfVar2 = (float *)0x20136e78;
  iVar11 = 0;
  do {
    iVar3 = 0;
    pfVar5 = pfVar2;
    do {
      *pfVar5 = 0.0;
      for (iVar9 = 0; iVar9 < param_3; iVar9 = iVar9 + 1) {
        *pfVar5 = *pfVar5 + *(float *)(*(int *)(iVar11 * 4 + 0x20136ed8) + iVar9 * 4) *
                            *(float *)(*(int *)(iVar3 * 4 + 0x20136ed8) + iVar9 * 4);
      }
      iVar3 = iVar3 + 1;
      pfVar5 = pfVar5 + 1;
    } while (iVar3 != 4);
    iVar11 = iVar11 + 1;
    pfVar2 = pfVar2 + 4;
  } while (iVar11 != 4);
  iVar11 = 0;
  pfVar2 = (float *)0x20136eb8;
  do {
    *pfVar2 = 0.0;
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      *pfVar2 = *pfVar2 + *(float *)(*(int *)(iVar11 * 4 + 0x20136ed8) + iVar3 * 4);
    }
    iVar11 = iVar11 + 1;
    pfVar2 = pfVar2 + 1;
  } while (iVar11 != 4);
  iVar11 = 0;
  puVar10 = (undefined4 *)0x2013727c;
  do {
    iVar11 = iVar11 + 1;
    *puVar10 = *puVar6;
    puVar10[1] = puVar6[1];
    puVar10[2] = puVar6[2];
    puVar1 = puVar6 + 3;
    puVar6 = puVar6 + 4;
    puVar10[3] = *puVar1;
    puVar10 = puVar10 + 4;
  } while (iVar11 != 4);
  iVar11 = FUN_0c6e86dc();
  iVar3 = 0;
  if (iVar11 < 0) {
    *param_2 = 0;
  }
  else {
    pfVar2 = (float *)0x20136ec8;
    do {
      pfVar5 = (float *)0x20136eb8;
      iVar11 = 4;
      fVar16 = 0.0;
      *pfVar2 = 0.0;
      pfVar7 = (float *)(iVar3 + 0x201372bc);
      do {
        fVar14 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        fVar15 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        iVar11 = iVar11 + -1;
        fVar16 = fVar16 + fVar14 * fVar15;
      } while (iVar11 != 0);
      iVar3 = iVar3 + 0x10;
      *pfVar2 = fVar16;
      pfVar2 = pfVar2 + 1;
    } while (iVar3 != 0x40);
    fVar16 = fRam20136ec8 + fRam20136ec8;
    fVar15 = -fRam20136ecc / fVar16;
    fVar14 = -fRam20136ed0 / fVar16;
    fVar16 = -fRam20136ed4 / fVar16;
    uVar4 = FUN_0c67ddfc(1.0 / fRam20136ec8 + fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16);
    uVar13 = FUN_0c681464(uVar4);
    fRam20136ec8 = (float)FUN_0c67e49c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    fRam20136ecc = (float)(longlong)iStack_44 + fVar15;
    fRam20136ed0 = (float)(longlong)iStack_40 + fVar14;
    fRam20136ed4 = (float)(longlong)iStack_3c + fVar16;
    for (iVar11 = 0; iVar11 < param_3; iVar11 = iVar11 + 1) {
      *param_1 = *param_1 + iStack_44;
      param_1[1] = param_1[1] + iStack_40;
      param_1[2] = param_1[2] + iStack_3c;
      param_1 = param_1 + 3;
    }
    *param_2 = (int)fRam20136ec8;
    param_2[1] = (int)fRam20136ecc;
    param_2[2] = (int)fRam20136ed0;
    iVar3 = 1;
    param_2[3] = (int)fRam20136ed4;
  }
  return iVar3;
}


