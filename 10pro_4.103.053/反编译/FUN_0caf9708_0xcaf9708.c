// FUN_0caf9708 @ 0xcaf9708  (thumb)

void FUN_0caf9708(int param_1,float *param_2,float *param_3,float *param_4,char param_5)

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
  
  if (param_1 != 0) {
    pfVar4 = param_2;
    do {
      pfVar5 = pfVar4 + 1;
      fVar10 = *pfVar4 - param_3[2];
      fVar11 = fVar10 + *param_3;
      fVar7 = (float)(uint)*(byte *)(param_3 + 4);
      *param_3 = fVar11;
      if (fVar7 == 2.8026e-45) {
        *(undefined1 *)(param_3 + 4) = 0;
LAB_0caf9742:
        if (fVar10 == 0.0001 || fVar10 < 0.0001 != NAN(fVar10)) {
          *(undefined1 *)((int)param_3 + 0x11) = 0;
          if (fVar11 <= 0.0) {
LAB_0caf97f2:
            *param_3 = 0.0;
          }
        }
        else {
          bVar6 = *(char *)((int)param_3 + 0x11) + 1;
          *(byte *)((int)param_3 + 0x11) = bVar6;
          if ((1 < bVar6) && (fVar11 < *param_4 == (NAN(fVar11) || NAN(*param_4)))) {
            *(undefined1 *)(param_3 + 4) = 1;
            *(undefined1 *)((int)param_3 + 0x12) = 0;
            *param_3 = 0.0;
            param_3[1] = *pfVar4;
            param_3[3] = *(float *)(param_1 + 0x10);
          }
        }
      }
      else {
        if (fVar7 == 0.0) goto LAB_0caf9742;
        fVar9 = *pfVar4;
        fVar8 = param_3[1];
        bVar1 = fVar9 < fVar8;
        bVar2 = fVar9 != fVar8;
        bVar3 = NAN(fVar9) || NAN(fVar8);
        if (bVar2 && bVar1 == bVar3) {
          param_3[1] = fVar9;
        }
        if (bVar2 && bVar1 == bVar3) {
          fVar7 = *(float *)(param_1 + 0x10);
        }
        if (bVar2 && bVar1 == bVar3) {
          param_3[3] = fVar7;
        }
        if (-1 < (int)((uint)(fVar10 < -0.0001) << 0x1f)) {
          *(undefined1 *)((int)param_3 + 0x12) = 0;
          if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) goto LAB_0caf977c;
          goto LAB_0caf97f2;
        }
        bVar6 = *(char *)((int)param_3 + 0x12) + 1;
        *(byte *)((int)param_3 + 0x12) = bVar6;
        if ((1 < bVar6) && (fVar11 <= -*param_4)) {
          *(undefined1 *)(param_3 + 4) = 2;
          *(undefined1 *)((int)param_3 + 0x11) = 0;
          *param_3 = 0.0;
        }
      }
LAB_0caf977c:
      param_3[2] = *pfVar4;
      param_4 = param_4 + 1;
      param_3 = param_3 + 5;
      pfVar4 = pfVar5;
    } while (pfVar5 != param_2 + param_5);
  }
  return;
}


