// FUN_0cae71f4 @ 0xcae71f4  (thumb)

undefined4 FUN_0cae71f4(float *param_1,float *param_2,float *param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  float *pfVar5;
  byte bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar6;
  
  iVar4 = iRam2013f1e4;
  pfVar5 = param_1;
  do {
    pfVar6 = pfVar5 + 1;
    fVar11 = *pfVar5 - param_2[2];
    fVar12 = fVar11 + *param_2;
    fVar8 = (float)(uint)*(byte *)(param_2 + 4);
    *param_2 = fVar12;
    if (fVar8 == 2.8026e-45) {
      *(undefined1 *)(param_2 + 4) = 0;
LAB_0cae722a:
      if (fVar11 == 0.0001 || fVar11 < 0.0001 != NAN(fVar11)) {
        *(undefined1 *)((int)param_2 + 0x11) = 0;
        if (fVar12 <= 0.0) {
LAB_0cae72dc:
          *param_2 = 0.0;
        }
      }
      else {
        bVar7 = *(char *)((int)param_2 + 0x11) + 1;
        *(byte *)((int)param_2 + 0x11) = bVar7;
        if ((1 < bVar7) && (fVar12 < *param_3 == (NAN(fVar12) || NAN(*param_3)))) {
          *(undefined1 *)(param_2 + 4) = 1;
          *(undefined1 *)((int)param_2 + 0x12) = 0;
          *param_2 = 0.0;
          param_2[1] = *pfVar5;
          param_2[3] = *(float *)(iVar4 + 0x10);
        }
      }
    }
    else {
      if (fVar8 == 0.0) goto LAB_0cae722a;
      fVar10 = *pfVar5;
      fVar9 = param_2[1];
      bVar1 = fVar10 < fVar9;
      bVar2 = fVar10 != fVar9;
      bVar3 = NAN(fVar10) || NAN(fVar9);
      if (bVar2 && bVar1 == bVar3) {
        param_2[1] = fVar10;
      }
      if (bVar2 && bVar1 == bVar3) {
        fVar8 = *(float *)(iVar4 + 0x10);
      }
      if (bVar2 && bVar1 == bVar3) {
        param_2[3] = fVar8;
      }
      if (-1 < (int)((uint)(fVar11 < -0.0001) << 0x1f)) {
        *(undefined1 *)((int)param_2 + 0x12) = 0;
        if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) goto LAB_0cae7264;
        goto LAB_0cae72dc;
      }
      bVar7 = *(char *)((int)param_2 + 0x12) + 1;
      *(byte *)((int)param_2 + 0x12) = bVar7;
      if ((1 < bVar7) && (fVar12 <= -*param_3)) {
        *(undefined1 *)(param_2 + 4) = 2;
        *(undefined1 *)((int)param_2 + 0x11) = 0;
        *param_2 = 0.0;
      }
    }
LAB_0cae7264:
    param_2[2] = *pfVar5;
    param_3 = param_3 + 1;
    param_2 = param_2 + 5;
    pfVar5 = pfVar6;
    if (pfVar6 == param_1 + param_4) {
      return 0;
    }
  } while( true );
}


