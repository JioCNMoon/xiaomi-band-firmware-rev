// FUN_0c0cddb0 @ 0xc0cddb0  (thumb)

undefined4 FUN_0c0cddb0(float *param_1,float *param_2,float *param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar5;
  
  pfVar4 = param_1;
  do {
    pfVar5 = pfVar4 + 1;
    fVar10 = *pfVar4 - param_2[2];
    fVar11 = fVar10 + *param_2;
    fVar7 = (float)(uint)*(byte *)(param_2 + 4);
    *param_2 = fVar11;
    if (fVar7 == 2.8026e-45) {
      *(undefined1 *)(param_2 + 4) = 0;
LAB_0c0cdde4:
      if (fVar10 == 0.0001 || fVar10 < 0.0001 != NAN(fVar10)) {
        *(undefined1 *)((int)param_2 + 0x11) = 0;
        if (fVar11 <= 0.0) {
LAB_0c0cde9c:
          *param_2 = 0.0;
        }
      }
      else {
        bVar6 = *(char *)((int)param_2 + 0x11) + 1;
        *(byte *)((int)param_2 + 0x11) = bVar6;
        if ((1 < bVar6) && (fVar11 < *param_3 == (NAN(fVar11) || NAN(*param_3)))) {
          *(undefined1 *)(param_2 + 4) = 1;
          *(undefined1 *)((int)param_2 + 0x12) = 0;
          *param_2 = 0.0;
          param_2[1] = *pfVar4;
          param_2[3] = *(float *)(iRam200ec1f4 + 0x10);
        }
      }
    }
    else {
      if (fVar7 == 0.0) goto LAB_0c0cdde4;
      fVar9 = *pfVar4;
      fVar8 = param_2[1];
      bVar1 = fVar9 < fVar8;
      bVar2 = fVar9 != fVar8;
      bVar3 = NAN(fVar9) || NAN(fVar8);
      if (bVar2 && bVar1 == bVar3) {
        param_2[1] = fVar9;
      }
      if (bVar2 && bVar1 == bVar3) {
        fVar7 = *(float *)(iRam200ec1f4 + 0x10);
      }
      if (bVar2 && bVar1 == bVar3) {
        param_2[3] = fVar7;
      }
      if (-1 < (int)((uint)(fVar10 < -0.0001) << 0x1f)) {
        *(undefined1 *)((int)param_2 + 0x12) = 0;
        if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) goto LAB_0c0cde22;
        goto LAB_0c0cde9c;
      }
      bVar6 = *(char *)((int)param_2 + 0x12) + 1;
      *(byte *)((int)param_2 + 0x12) = bVar6;
      if ((1 < bVar6) && (fVar11 <= -*param_3)) {
        *(undefined1 *)(param_2 + 4) = 2;
        *(undefined1 *)((int)param_2 + 0x11) = 0;
        *param_2 = 0.0;
      }
    }
LAB_0c0cde22:
    param_2[2] = *pfVar4;
    param_3 = param_3 + 1;
    param_2 = param_2 + 5;
    pfVar4 = pfVar5;
    if (pfVar5 == param_1 + param_4) {
      return 0;
    }
  } while( true );
}


