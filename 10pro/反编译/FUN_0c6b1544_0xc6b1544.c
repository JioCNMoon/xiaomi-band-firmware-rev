// FUN_0c6b1544 @ 0xc6b1544  (thumb)

void FUN_0c6b1544(int param_1,float *param_2,float *param_3,float *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  byte bVar5;
  float unaff_r4;
  float *unaff_r5;
  undefined1 unaff_r6;
  float unaff_r7;
  float in_s11;
  float in_s12;
  float fVar6;
  float fVar7;
  float in_s14;
  float in_s15;
  
  do {
    if (unaff_r4 == 2.8026e-45) {
      *(undefined1 *)(param_3 + 4) = unaff_r6;
LAB_0c6b154a:
      if (in_s14 == in_s12 || in_s14 < in_s12 != (NAN(in_s14) || NAN(in_s12))) {
        *(undefined1 *)((int)param_3 + 0x11) = unaff_r6;
        if (in_s15 <= 0.0) {
LAB_0c6b15fa:
          *param_3 = unaff_r7;
        }
      }
      else {
        bVar5 = *(char *)((int)param_3 + 0x11) + 1;
        *(byte *)((int)param_3 + 0x11) = bVar5;
        if ((1 < bVar5) && (in_s15 < *param_4 == (NAN(in_s15) || NAN(*param_4)))) {
          *(undefined1 *)(param_3 + 4) = 1;
          *(undefined1 *)((int)param_3 + 0x12) = 0;
          *param_3 = 0.0;
          param_3[1] = param_2[-1];
          param_3[3] = *(float *)(param_1 + 0x10);
        }
      }
    }
    else {
      if (unaff_r4 == 0.0) goto LAB_0c6b154a;
      fVar6 = param_2[-1];
      fVar7 = param_3[1];
      bVar1 = fVar6 < fVar7;
      bVar2 = fVar6 != fVar7;
      bVar3 = NAN(fVar6) || NAN(fVar7);
      if (bVar2 && bVar1 == bVar3) {
        param_3[1] = fVar6;
      }
      if (bVar2 && bVar1 == bVar3) {
        unaff_r4 = *(float *)(param_1 + 0x10);
      }
      if (bVar2 && bVar1 == bVar3) {
        param_3[3] = unaff_r4;
      }
      if (-1 < (int)((uint)(in_s14 < in_s11) << 0x1f)) {
        *(undefined1 *)((int)param_3 + 0x12) = unaff_r6;
        if (in_s15 == 0.0 || in_s15 < 0.0 != NAN(in_s15)) goto LAB_0c6b1584;
        goto LAB_0c6b15fa;
      }
      bVar5 = *(char *)((int)param_3 + 0x12) + 1;
      *(byte *)((int)param_3 + 0x12) = bVar5;
      if ((1 < bVar5) && (in_s15 <= -*param_4)) {
        *(undefined1 *)(param_3 + 4) = 2;
        *(undefined1 *)((int)param_3 + 0x11) = 0;
        *param_3 = 0.0;
      }
    }
LAB_0c6b1584:
    param_3[2] = param_2[-1];
    param_4 = param_4 + 1;
    pfVar4 = param_3 + 5;
    if (param_2 == unaff_r5) {
      return;
    }
    fVar7 = *param_2;
    param_2 = param_2 + 1;
    in_s14 = fVar7 - param_3[7];
    in_s15 = in_s14 + *pfVar4;
    unaff_r4 = (float)(uint)*(byte *)(param_3 + 9);
    *pfVar4 = in_s15;
    param_3 = pfVar4;
  } while( true );
}


