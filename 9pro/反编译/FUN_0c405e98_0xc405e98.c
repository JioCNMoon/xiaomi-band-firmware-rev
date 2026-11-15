//  @ 0xc405e98  (thumb)

undefined8 FUN_0c405e98(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  bool in_CY;
  float extraout_s1;
  float fVar4;
  float fVar5;
  float extraout_s14;
  float fVar6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  fVar6 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (param_4 != 0 || param_4 < in_CY) {
    fVar2 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x1c0),
                                   (unaff_r7 - *(int *)(unaff_r4 + 0x1c4)) -
                                   (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x1c0)),param_3,
                                   param_4 - !in_CY);
    fVar2 = fVar2 / fVar6;
    if ((fVar2 != 120.0 && fVar2 < 120.0 == NAN(fVar2)) && (iVar3 = func_0x0c3fc3c0(), iVar3 == 0))
    {
      fVar5 = (float)unaff_d8;
      fVar2 = (float)((ulonglong)unaff_d8 >> 0x20) - (float)unaff_d9;
      unaff_d8 = CONCAT44(fVar2,fVar5);
      iVar3 = func_0x0c3fc3c0();
      if ((iVar3 == 0) &&
         (fVar2 != extraout_s1 && fVar2 < extraout_s1 == (NAN(fVar2) || NAN(extraout_s1)))) {
        fVar4 = *(float *)(unaff_r4 + 0x54);
        if (fVar4 == 175.0 || fVar4 < 175.0 != NAN(fVar4)) {
          fVar4 = 1.5;
        }
        else {
          fVar4 = 1.8;
        }
        fVar2 = fVar2 / fVar5;
        fVar4 = *(float *)(unaff_r4 + 0x1a8) * fVar4;
        fVar5 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
        if ((int)((uint)(fVar2 < fVar4) << 0x1f) < 0) {
          fVar4 = fVar2;
        }
        bVar1 = fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4));
        *(uint *)(unaff_r4 + 0x50) =
             (uint)(fVar5 != fVar4 && bVar1) * (int)fVar5 +
             (uint)(fVar5 == fVar4 || !bVar1) * (int)fVar4;
      }
    }
  }
  fVar5 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
  fVar2 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x80),
                                 (unaff_r7 - *(int *)(unaff_r4 + 0x84)) -
                                 (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80)));
  iVar3 = func_0x0c3fc3c0(fVar2 / fVar6 + fVar5,0);
  if ((iVar3 == 0) && (iVar3 = func_0x0c3fc3c0((float)unaff_d8), iVar3 == 0)) {
    fVar6 = (float)unaff_d8 / extraout_s14;
    if ((int)((uint)(fVar6 < 4.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x54) = fVar6;
    }
  }
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


