// FUN_0cacc8b0 @ 0xcacc8b0  (thumb)

void FUN_0cacc8b0(int *param_1,float *param_2,float *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (param_1 == (int *)0x0) {
    FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,0x8a,0x2cd106f8);
    return;
  }
  if (param_2 == (float *)0x0) {
    if (param_3 == (float *)0x0) {
      return;
    }
    fVar5 = (float)FUN_0cacc7f0();
    fVar6 = (float)FUN_0cacc7f0(param_1,0);
    iVar3 = param_1[1];
    if (iVar3 < 2) goto LAB_0cacc986;
LAB_0cacc8e8:
    iVar2 = 1;
    do {
      if ((*param_1 == 0) || (iVar4 = param_1[2], iVar4 <= iVar2)) {
        FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,0x7e,0x2cd10718
                    );
        iVar3 = param_1[1];
        fVar7 = 0.0;
      }
      else {
        fVar7 = *(float *)(*param_1 +
                          ((param_1[3] + iVar2) - iVar4 * ((param_1[3] + iVar2) / iVar4)) * 4);
      }
      if ((int)((uint)(fVar5 < fVar7) << 0x1f) < 0) {
        fVar5 = fVar7;
      }
      iVar2 = iVar2 + 1;
      bVar1 = fVar6 < fVar7 == (NAN(fVar6) || NAN(fVar7));
      fVar6 = (float)((uint)(fVar6 != fVar7 && bVar1) * (int)fVar7 +
                     (uint)(fVar6 == fVar7 || !bVar1) * (int)fVar6);
    } while (iVar2 < iVar3);
    if (param_2 != (float *)0x0) goto LAB_0cacc996;
  }
  else {
    fVar5 = (float)FUN_0cacc7f0(param_1,0);
    fVar6 = (float)FUN_0cacc7f0(param_1,0);
    iVar3 = param_1[1];
    if (1 < iVar3) goto LAB_0cacc8e8;
LAB_0cacc996:
    *param_2 = fVar5;
  }
  if (param_3 == (float *)0x0) {
    return;
  }
LAB_0cacc986:
  *param_3 = fVar6;
  return;
}


