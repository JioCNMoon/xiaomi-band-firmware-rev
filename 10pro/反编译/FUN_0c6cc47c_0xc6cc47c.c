// FUN_0c6cc47c @ 0xc6cc47c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0c6cc47c(float param_1,int param_2)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int unaff_r4;
  float *unaff_r5;
  int unaff_r6;
  short unaff_r7;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined8 unaff_d10;
  float fVar10;
  undefined8 unaff_d11;
  float unaff_s24;
  
  iVar5 = 0xf7;
  *(float *)(param_2 + 0x2c) = param_1;
  *(short *)((int)param_1 + 0x20) = SUB42(param_1,0);
  if (unaff_r6 == 0x41) {
    if (unaff_r6 == 0x41) {
      iVar5 = *(int *)(((uint)param_1 | 0x57800000) + 0xf7);
    }
    software_bkpt(0xf7);
    *(short *)(iVar5 + 0x14) = unaff_r7 + -4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  software_bkpt(0xa3);
  fVar4 = (float)unaff_d11;
  fVar8 = (float)((ulonglong)unaff_d10 >> 0x20);
  if (unaff_r6 < 0x41) {
    fVar9 = *(float *)(unaff_r4 + 0x20);
    if (fVar9 < 690.0 == NAN(fVar9)) {
      fVar10 = (float)((ulonglong)unaff_d11 >> 0x20);
      if (*(float *)(unaff_r4 + 0x34) < 73.21429 != NAN(*(float *)(unaff_r4 + 0x34))) {
        bVar1 = fVar8 < 905.53076 == NAN(fVar8);
        fVar7 = (float)((uint)bVar1 * -0x420a3d6d + (uint)!bVar1 * 0x3f5b6db6);
LAB_0c6cc680:
        if (fVar9 < 750.0 == NAN(fVar9)) {
LAB_0c6cc690:
          if (fVar10 < 80.58165 == NAN(fVar10)) goto LAB_0c6cbdda;
LAB_0c6cc6a0:
          fVar9 = *(float *)(unaff_r4 + 0x28);
          if (fVar9 < 0.0480986 == NAN(fVar9)) {
            fVar9 = *(float *)(unaff_r4 + 0x18);
            if (fVar9 < 70.07689 == NAN(fVar9)) {
              bVar1 = fVar9 < 78.41615 == NAN(fVar9);
              fVar9 = (float)((uint)bVar1 * -0x415c9fe8 + (uint)!bVar1 * 0x3dc4e680);
            }
            else {
              bVar1 = *(float *)(unaff_r4 + 0x2c) < 0.049451858 == NAN(*(float *)(unaff_r4 + 0x2c));
              fVar9 = (float)((uint)bVar1 * -0x40e3e9e4 + (uint)!bVar1 * -0x42b7083b);
            }
          }
          else {
            bVar1 = fVar9 < 0.0441964 == NAN(fVar9);
            fVar9 = (float)((uint)bVar1 * 0x3e13829f + (uint)!bVar1 * 0x3f276d8a);
          }
          goto LAB_0c6cbf5e;
        }
        goto LAB_0c6cbf1e;
      }
      if (unaff_s18 < 111.58318 == NAN(unaff_s18)) {
        if (fVar4 < 67.42824 != NAN(fVar4)) {
          fVar7 = -0.008596032;
          goto LAB_0c6cc680;
        }
        fVar7 = _FUN_0c6ccd5c;
        if (fVar9 < 750.0 != NAN(fVar9)) goto LAB_0c6cbf1e;
        fVar7 = _FUN_0c6cc368;
        if (fVar10 < 80.58165 != NAN(fVar10)) goto LAB_0c6cc6a0;
        goto LAB_0c6cbdea;
      }
      if (*(float *)(unaff_r4 + 0x18) < fRam0c6cc36c ==
          (NAN(*(float *)(unaff_r4 + 0x18)) || NAN(fRam0c6cc36c))) {
        fVar7 = -0.70700645;
        goto LAB_0c6cc680;
      }
      fVar7 = -0.39410192;
      if (fVar9 < 750.0 == NAN(fVar9)) goto LAB_0c6cc690;
LAB_0c6cc1e8:
      fVar9 = -0.5410848;
    }
    else {
      bVar1 = unaff_s24 < 99.5186 == NAN(unaff_s24);
      fVar7 = (float)((uint)bVar1 * 0x3f51745d + (uint)!bVar1 * -0x41249248);
LAB_0c6cbf1e:
      if (*(float *)(unaff_r4 + 0x18) < 86.533035 != NAN(*(float *)(unaff_r4 + 0x18)))
      goto LAB_0c6cc1e8;
      if (*(float *)(unaff_r4 + 0x2c) < 0.19412357 == NAN(*(float *)(unaff_r4 + 0x2c))) {
        fVar9 = -0.5655739;
      }
      else {
        bVar1 = unaff_s18 < 121.735825 == NAN(unaff_s18);
        fVar9 = (float)((uint)bVar1 * 0x3f207152 + (uint)!bVar1 * 0x3caf7d1c);
      }
    }
LAB_0c6cbf5e:
    if (fVar8 < 774.4958 == NAN(fVar8)) {
      if (fVar4 < 57.55694 == NAN(fVar4)) {
LAB_0c6cbee8:
        bVar1 = *(float *)(unaff_r4 + 0x24) < 780.0 == NAN(*(float *)(unaff_r4 + 0x24));
        fVar8 = (float)((uint)bVar1 * 0x3ce1a663 + (uint)!bVar1 * -0x40ffa5c5);
        goto LAB_0c6cbe5c;
      }
LAB_0c6cbf7c:
      fVar8 = (float)((ulonglong)unaff_d8 >> 0x20);
      if (*(float *)(unaff_r4 + 0x24) < 660.0 == NAN(*(float *)(unaff_r4 + 0x24))) {
        if (unaff_s18 < 134.05203 == NAN(unaff_s18)) {
          bVar1 = *(float *)(unaff_r4 + 0xc) < 31.5 == NAN(*(float *)(unaff_r4 + 0xc));
          fVar8 = (float)((uint)bVar1 * 0x3f0f7053 + (uint)!bVar1 * -0x411fe220);
        }
        else {
          bVar1 = fVar8 < 54.56349 == NAN(fVar8);
          fVar8 = (float)((uint)bVar1 * -0x415880b8 + (uint)!bVar1 * 0x3f5d202b);
        }
      }
      else if (*(float *)(unaff_r4 + 0x2c) < 0.15247542 == NAN(*(float *)(unaff_r4 + 0x2c))) {
        fVar8 = 0.7920448;
      }
      else {
        bVar1 = fVar8 < 63.858696 == NAN(fVar8);
        fVar8 = (float)((uint)bVar1 * 0x3f0001f6 + (uint)!bVar1 * -0x4175cd92);
      }
      goto LAB_0c6cbe5c;
    }
LAB_0c6cbe0c:
    fVar4 = *(float *)(unaff_r4 + 0x14);
    if (fVar4 < 47.5 != NAN(fVar4)) {
LAB_0c6cc0a6:
      bVar1 = *(float *)(unaff_r4 + 0xc) < 13.5 == NAN(*(float *)(unaff_r4 + 0xc));
      fVar8 = (float)((uint)bVar1 * 0x3d79990e + (uint)!bVar1 * 0x3f14498a);
      goto LAB_0c6cbe5c;
    }
  }
  else {
    fVar7 = -0.71641797;
    if (*(float *)(unaff_r4 + 0x20) < 750.0 != NAN(*(float *)(unaff_r4 + 0x20))) goto LAB_0c6cbf1e;
LAB_0c6cbdda:
    if (fVar4 < 46.998917 == NAN(fVar4)) {
LAB_0c6cbdea:
      if (fVar4 < 68.3647 != NAN(fVar4)) {
        bVar1 = (float)unaff_d10 < 20.14764 == NAN((float)unaff_d10);
        fVar9 = (float)((uint)bVar1 * 0x3db62ad7 + (uint)!bVar1 * 0x3f8a5bfb);
        goto LAB_0c6cbf5e;
      }
      fVar9 = -0.42816693;
      if (fVar8 < 774.4958 == NAN(fVar8)) goto LAB_0c6cbee8;
      goto LAB_0c6cbe0c;
    }
    fVar4 = *(float *)(unaff_r4 + 0x14);
    if (fVar4 < 47.5 != NAN(fVar4)) {
      fVar9 = 0.9085853;
      if (fVar8 < 774.4958 == NAN(fVar8)) goto LAB_0c6cbf7c;
      goto LAB_0c6cc0a6;
    }
    fVar9 = -0.5770554;
    if (fVar8 < 774.4958 == NAN(fVar8)) goto LAB_0c6cbf7c;
  }
  if (*(float *)(unaff_r4 + 0xc) < 39.0 == NAN(*(float *)(unaff_r4 + 0xc))) {
    if (fVar4 < 62.5 == NAN(fVar4)) {
      fVar8 = -0.5309735;
    }
    else {
      bVar1 = unaff_s18 < 157.9275 == NAN(unaff_s18);
      fVar8 = (float)((uint)bVar1 * -0x412f3e63 + (uint)!bVar1 * 0x3f1fb025);
    }
  }
  else if (unaff_s18 < 113.165405 == NAN(unaff_s18)) {
    fVar8 = -0.65522254;
  }
  else {
    bVar1 = *(float *)(unaff_r4 + 0x2c) < 0.1410035 == NAN(*(float *)(unaff_r4 + 0x2c));
    fVar8 = (float)((uint)bVar1 * 0x3db58e56 + (uint)!bVar1 * -0x40f50754);
  }
LAB_0c6cbe5c:
  uVar3 = FUN_0c67ddfc(fVar7 + fVar9 + fVar8 + 0.5);
  uVar6 = draw_view_type_wf_rect(uVar3);
  fVar4 = (float)FUN_0c67e49c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  fVar9 = (float)unaff_d8 + param_1 + fVar4;
  fVar7 = (float)unaff_d8 / fVar9;
  param_1 = param_1 / fVar9;
  fVar8 = fVar7;
  if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
    fVar8 = 0.0;
  }
  fVar4 = fVar4 / fVar9;
  fVar9 = param_1;
  if (param_1 == fVar8 || param_1 < fVar8 != (NAN(param_1) || NAN(fVar8))) {
    fVar9 = fVar8;
  }
  *unaff_r5 = fVar7;
  uVar2 = param_1 != fVar8 && param_1 < fVar8 == (NAN(param_1) || NAN(fVar8));
  if (fVar4 != fVar9 && fVar4 < fVar9 == (NAN(fVar4) || NAN(fVar9))) {
    uVar2 = 2;
  }
  unaff_r5[1] = param_1;
  unaff_r5[2] = fVar4;
  return uVar2;
}


