// FUN_0cb5a2a4 @ 0xcb5a2a4  (thumb)

int FUN_0cb5a2a4(int *param_1,int *param_2,int param_3)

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
  pfVar12 = (float *)0x2014c584;
  iStack_3c = 0;
  FUN_0cb5a230(param_1,&iStack_44);
  pfVar7 = (float *)0x2014c998;
  pfVar5 = (float *)0x2014ca60;
  pfVar2 = (float *)0x2014cb28;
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
  puVar6 = (undefined4 *)0x2014c514;
  uRam2014c57c = 0x2014ca60;
  uRam2014c580 = 0x2014cb28;
  uRam2014c574 = 0x2014c584;
  uRam2014c578 = 0x2014c998;
  pfVar2 = (float *)0x2014c514;
  iVar11 = 0;
  do {
    iVar3 = 0;
    pfVar5 = pfVar2;
    do {
      *pfVar5 = 0.0;
      for (iVar9 = 0; iVar9 < param_3; iVar9 = iVar9 + 1) {
        *pfVar5 = *pfVar5 + *(float *)(*(int *)(iVar11 * 4 + 0x2014c574) + iVar9 * 4) *
                            *(float *)(*(int *)(iVar3 * 4 + 0x2014c574) + iVar9 * 4);
      }
      iVar3 = iVar3 + 1;
      pfVar5 = pfVar5 + 1;
    } while (iVar3 != 4);
    iVar11 = iVar11 + 1;
    pfVar2 = pfVar2 + 4;
  } while (iVar11 != 4);
  iVar11 = 0;
  pfVar2 = (float *)0x2014c554;
  do {
    *pfVar2 = 0.0;
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      *pfVar2 = *pfVar2 + *(float *)(*(int *)(iVar11 * 4 + 0x2014c574) + iVar3 * 4);
    }
    iVar11 = iVar11 + 1;
    pfVar2 = pfVar2 + 1;
  } while (iVar11 != 4);
  iVar11 = 0;
  puVar10 = (undefined4 *)0x2014c918;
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
  iVar11 = FUN_0cb59f7c();
  iVar3 = 0;
  if (iVar11 < 0) {
    *param_2 = 0;
  }
  else {
    pfVar2 = (float *)0x2014c564;
    do {
      pfVar5 = (float *)0x2014c554;
      iVar11 = 4;
      fVar16 = 0.0;
      *pfVar2 = 0.0;
      pfVar7 = (float *)(iVar3 + 0x2014c958);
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
    fVar16 = fRam2014c564 + fRam2014c564;
    fVar15 = -fRam2014c568 / fVar16;
    fVar14 = -fRam2014c56c / fVar16;
    fVar16 = -fRam2014c570 / fVar16;
    uVar4 = FUN_0ca9d35c(1.0 / fRam2014c564 + fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16);
    uVar13 = FUN_0caa097c(uVar4);
    fRam2014c564 = (float)FUN_0ca9d9fc((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    fRam2014c568 = (float)(longlong)iStack_44 + fVar15;
    fRam2014c56c = (float)(longlong)iStack_40 + fVar14;
    fRam2014c570 = (float)(longlong)iStack_3c + fVar16;
    for (iVar11 = 0; iVar11 < param_3; iVar11 = iVar11 + 1) {
      *param_1 = *param_1 + iStack_44;
      param_1[1] = param_1[1] + iStack_40;
      param_1[2] = param_1[2] + iStack_3c;
      param_1 = param_1 + 3;
    }
    *param_2 = (int)fRam2014c564;
    param_2[1] = (int)fRam2014c568;
    param_2[2] = (int)fRam2014c56c;
    iVar3 = 1;
    param_2[3] = (int)fRam2014c570;
  }
  return iVar3;
}


