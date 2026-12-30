// FUN_0c6cc368 @ 0xc6cc368  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0c6cc368(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  float fVar4;
  int unaff_r4;
  float *unaff_r5;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  
  WaitForInterrupt();
  *(short *)(param_1 + 0x34) = (short)param_1;
  fVar8 = (float)((ulonglong)unaff_d11 >> 0x20);
  fVar7 = (float)unaff_d9;
  fVar4 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar6 = (float)unaff_d11;
  if (fVar8 < 80.58165 == NAN(fVar8)) {
    if (fVar6 < 68.3647 != NAN(fVar6)) {
      bVar1 = (float)unaff_d10 < 20.14764 == NAN((float)unaff_d10);
      fVar8 = (float)((uint)bVar1 * 0x3db62ad7 + (uint)!bVar1 * 0x3f8a5bfb);
      goto LAB_0c6cbf5e;
    }
    fVar8 = -0.42816693;
    if (fVar4 < 774.4958 != NAN(fVar4)) goto LAB_0c6cbe0c;
  }
  else {
    fVar8 = *(float *)(unaff_r4 + 0x28);
    if (fVar8 < 0.0480986 == NAN(fVar8)) {
      fVar8 = *(float *)(unaff_r4 + 0x18);
      if (fVar8 < 70.07689 == NAN(fVar8)) {
        bVar1 = fVar8 < 78.41615 == NAN(fVar8);
        fVar8 = (float)((uint)bVar1 * -0x415c9fe8 + (uint)!bVar1 * 0x3dc4e680);
      }
      else {
        bVar1 = *(float *)(unaff_r4 + 0x2c) < 0.049451858 == NAN(*(float *)(unaff_r4 + 0x2c));
        fVar8 = (float)((uint)bVar1 * -0x40e3e9e4 + (uint)!bVar1 * -0x42b7083b);
      }
    }
    else {
      bVar1 = fVar8 < 0.0441964 == NAN(fVar8);
      fVar8 = (float)((uint)bVar1 * 0x3e13829f + (uint)!bVar1 * 0x3f276d8a);
    }
LAB_0c6cbf5e:
    if (fVar4 < 774.4958 != NAN(fVar4)) {
LAB_0c6cbe0c:
      fVar4 = *(float *)(unaff_r4 + 0x14);
      if (fVar4 < 47.5 == NAN(fVar4)) {
        if (*(float *)(unaff_r4 + 0xc) < 39.0 == NAN(*(float *)(unaff_r4 + 0xc))) {
          if (fVar4 < 62.5 == NAN(fVar4)) {
            fVar7 = -0.5309735;
          }
          else {
            bVar1 = fVar7 < 157.9275 == NAN(fVar7);
            fVar7 = (float)((uint)bVar1 * -0x412f3e63 + (uint)!bVar1 * 0x3f1fb025);
          }
        }
        else if (fVar7 < 113.165405 == NAN(fVar7)) {
          fVar7 = -0.65522254;
        }
        else {
          bVar1 = *(float *)(unaff_r4 + 0x2c) < 0.1410035 == NAN(*(float *)(unaff_r4 + 0x2c));
          fVar7 = (float)((uint)bVar1 * 0x3db58e56 + (uint)!bVar1 * -0x40f50754);
        }
      }
      else {
        bVar1 = *(float *)(unaff_r4 + 0xc) < 13.5 == NAN(*(float *)(unaff_r4 + 0xc));
        fVar7 = (float)((uint)bVar1 * 0x3d79990e + (uint)!bVar1 * 0x3f14498a);
      }
      goto LAB_0c6cbe5c;
    }
    if (fVar6 < 57.55694 != NAN(fVar6)) {
      fVar4 = (float)((ulonglong)unaff_d8 >> 0x20);
      if (*(float *)(unaff_r4 + 0x24) < 660.0 == NAN(*(float *)(unaff_r4 + 0x24))) {
        if (fVar7 < 134.05203 == NAN(fVar7)) {
          bVar1 = *(float *)(unaff_r4 + 0xc) < 31.5 == NAN(*(float *)(unaff_r4 + 0xc));
          fVar7 = (float)((uint)bVar1 * 0x3f0f7053 + (uint)!bVar1 * -0x411fe220);
        }
        else {
          bVar1 = fVar4 < 54.56349 == NAN(fVar4);
          fVar7 = (float)((uint)bVar1 * -0x415880b8 + (uint)!bVar1 * 0x3f5d202b);
        }
      }
      else if (*(float *)(unaff_r4 + 0x2c) < 0.15247542 == NAN(*(float *)(unaff_r4 + 0x2c))) {
        fVar7 = 0.7920448;
      }
      else {
        bVar1 = fVar4 < 63.858696 == NAN(fVar4);
        fVar7 = (float)((uint)bVar1 * 0x3f0001f6 + (uint)!bVar1 * -0x4175cd92);
      }
      goto LAB_0c6cbe5c;
    }
  }
  bVar1 = *(float *)(unaff_r4 + 0x24) < 780.0 == NAN(*(float *)(unaff_r4 + 0x24));
  fVar7 = (float)((uint)bVar1 * 0x3ce1a663 + (uint)!bVar1 * -0x40ffa5c5);
LAB_0c6cbe5c:
  uVar3 = FUN_0c67ddfc(_FUN_0c6cc368 + fVar8 + fVar7 + 0.5);
  uVar5 = draw_view_type_wf_rect(uVar3);
  fVar4 = (float)FUN_0c67e49c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  fVar6 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar9 = (float)unaff_d8 + fVar6 + fVar4;
  fVar8 = (float)unaff_d8 / fVar9;
  fVar6 = fVar6 / fVar9;
  fVar7 = fVar8;
  if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
    fVar7 = 0.0;
  }
  fVar4 = fVar4 / fVar9;
  fVar9 = fVar6;
  if (fVar6 == fVar7 || fVar6 < fVar7 != (NAN(fVar6) || NAN(fVar7))) {
    fVar9 = fVar7;
  }
  *unaff_r5 = fVar8;
  uVar2 = fVar6 != fVar7 && fVar6 < fVar7 == (NAN(fVar6) || NAN(fVar7));
  if (fVar4 != fVar9 && fVar4 < fVar9 == (NAN(fVar4) || NAN(fVar9))) {
    uVar2 = 2;
  }
  unaff_r5[1] = fVar6;
  unaff_r5[2] = fVar4;
  return uVar2;
}


