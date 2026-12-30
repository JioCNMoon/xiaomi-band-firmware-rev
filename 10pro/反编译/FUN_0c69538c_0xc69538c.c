// FUN_0c69538c @ 0xc69538c  (thumb)

void FUN_0c69538c(int *param_1,float *param_2,float *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (param_1 == (int *)0x0) {
    FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0x8a,0x2cc1f240);
    return;
  }
  if (param_2 == (float *)0x0) {
    if (param_3 == (float *)0x0) {
      return;
    }
    fVar5 = (float)FUN_0c6952cc();
    fVar6 = (float)FUN_0c6952cc(param_1,0);
    iVar3 = param_1[1];
    if (iVar3 < 2) goto LAB_0c695462;
LAB_0c6953c4:
    iVar2 = 1;
    do {
      if ((*param_1 == 0) || (iVar4 = param_1[2], iVar4 <= iVar2)) {
        FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0x7e,0x2cc1f260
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
    if (param_2 != (float *)0x0) goto LAB_0c695472;
  }
  else {
    fVar5 = (float)FUN_0c6952cc(param_1,0);
    fVar6 = (float)FUN_0c6952cc(param_1,0);
    iVar3 = param_1[1];
    if (1 < iVar3) goto LAB_0c6953c4;
LAB_0c695472:
    *param_2 = fVar5;
  }
  if (param_3 == (float *)0x0) {
    return;
  }
LAB_0c695462:
  *param_3 = fVar6;
  return;
}


