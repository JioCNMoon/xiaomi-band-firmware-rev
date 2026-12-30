// FUN_0c6ccd5c @ 0xc6ccd5c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0c6ccd5c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_r4;
  undefined4 uVar5;
  float *unaff_r5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint unaff_r7;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float in_s15;
  float fVar20;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined8 unaff_d10;
  float fVar21;
  float fVar22;
  
  WaitForInterrupt();
  *param_3 = param_1;
  param_3[1] = param_2;
  param_3[2] = param_3;
  param_3[3] = param_4;
  param_3[4] = unaff_r7;
  iVar2 = *unaff_r4;
  iVar3 = unaff_r4[1];
  iVar4 = unaff_r4[2];
  uVar6 = unaff_r4[3];
  software_bkpt(0xcc);
  if (0x75 < unaff_r7) {
    puVar7 = (undefined4 *)(uVar6 - 0x67);
    puVar9 = (undefined1 *)unaff_r5[7];
    if (puVar7 == (undefined4 *)0x0) {
      puVar9 = &stack0x00000090;
    }
    software_bkpt(0xa1);
    if (uVar6 < 0x67) {
      puVar7 = *(undefined4 **)(uVar6 - 0xf);
      puVar9 = puVar9 + -0x5b;
    }
    else {
      puVar9 = *(undefined1 **)(uVar6 - 0xf);
    }
    uVar5 = *(undefined4 *)(puVar9 + 0x50);
    puVar10 = puVar9 + -1;
    puVar9[2] = (char)uVar5;
    if (puVar9 != (undefined1 *)0x0 && puVar10 != (undefined1 *)0x0) {
      iVar2 = iVar2 + 0xcb;
    }
    if (puVar9 != (undefined1 *)0x0 && puVar10 != (undefined1 *)0x0) {
      *(short *)(unaff_r5 + 10) = (short)puVar10;
    }
    uVar8 = *puVar7;
    if ((undefined4 *)(puVar9 + -0x94) == (undefined4 *)0x0) {
      return CONCAT44(param_3,param_2);
    }
    *(undefined4 *)(puVar9 + -0x94) = param_1;
    *(int *)(puVar9 + -0x90) = iVar2;
    *(undefined4 *)(puVar9 + -0x8c) = uVar5;
    *(float **)(puVar9 + -0x88) = unaff_r5;
    *(undefined4 *)(puVar9 + -0x84) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((float)unaff_r4[0x11] < 75.07722 == NAN((float)unaff_r4[0x11])) {
    if ((float)unaff_r4[0xb] < 64.932434 == NAN((float)unaff_r4[0xb])) {
      fVar20 = in_s15 - 0.15386471;
    }
    else {
      fVar20 = in_s15 + 0.71657854;
    }
  }
  else {
    fVar20 = in_s15 + 0.69793916;
  }
  fVar19 = (float)unaff_d10;
  fVar13 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar16 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (fVar19 < 10.326662 == NAN(fVar19)) {
    if ((float)unaff_r4[9] < _FUN_0c6cbaac == (NAN((float)unaff_r4[9]) || NAN(_FUN_0c6cbaac))) {
      fVar14 = (float)unaff_r4[10];
      if ((float)unaff_r4[0xb] < fRam0c6cbab0 != (NAN((float)unaff_r4[0xb]) || NAN(fRam0c6cbab0))) {
        bVar1 = fVar14 < 57.0 == NAN(fVar14);
        fVar14 = (float)((uint)bVar1 * 0x3e31d8cc + (uint)!bVar1 * 0x3f4bbddc);
        goto LAB_0c6cc05a;
      }
      if (fVar14 < 66.5 == NAN(fVar14)) {
        fVar14 = 0.525038;
      }
      else {
        bVar1 = fVar13 < 779.9878 == NAN(fVar13);
        fVar14 = (float)((uint)bVar1 * 0x3e10edcc + (uint)!bVar1 * -0x410891d3);
      }
      goto LAB_0c6cb8cc;
    }
    if ((float)unaff_r4[7] < 92.76024 == NAN((float)unaff_r4[7])) {
      fVar14 = (float)unaff_r4[0xb];
      if (fVar14 < 78.19293 == NAN(fVar14)) {
        bVar1 = fVar14 < 87.96924 == NAN(fVar14);
        fVar14 = (float)((uint)bVar1 * 0x3e418400 + (uint)!bVar1 * -0x40f72e27);
      }
      else {
        bVar1 = (float)unaff_r4[0x10] < 0.14152634 == NAN((float)unaff_r4[0x10]);
        fVar14 = (float)((uint)bVar1 * 0x3df8527e + (uint)!bVar1 * -0x4101986c);
      }
    }
    else {
      bVar1 = fVar16 < 61.25 == NAN(fVar16);
      fVar14 = (float)((uint)bVar1 * -0x41bd7384 + (uint)!bVar1 * 0x3f5df523);
    }
    uVar5 = FUN_0c67ddfc(fVar20 + fVar14 + 0.5,iVar2,iVar3,iVar4,param_2,param_3,param_4);
    uVar11 = draw_view_type_wf_rect(uVar5);
    fVar20 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    fVar14 = (float)unaff_r4[9];
LAB_0c6cc016:
    fVar15 = (float)unaff_r4[0xb];
    if (fVar15 < 89.14141 == NAN(fVar15)) {
      if ((float)unaff_r4[7] < 174.31735 == NAN((float)unaff_r4[7])) {
        fVar15 = -0.6;
      }
      else {
LAB_0c6cc094:
        fVar15 = -2.5544848e-08;
      }
    }
    else if (fVar15 < 74.61502 == NAN(fVar15)) {
      if ((float)unaff_r4[7] < 149.91455 == NAN((float)unaff_r4[7])) {
        bVar1 = (float)unaff_r4[0x10] < 0.17470902 == NAN((float)unaff_r4[0x10]);
        fVar15 = (float)((uint)bVar1 * 0x3f3e993a + (uint)!bVar1 * -0x42627622);
      }
      else {
        bVar1 = fVar16 < 63.858696 == NAN(fVar16);
        fVar15 = (float)((uint)bVar1 * 0x3e260dd4 + (uint)!bVar1 * 0x3f8eda6e);
      }
    }
    else if ((float)unaff_r4[0x12] < 143.18182 == NAN((float)unaff_r4[0x12])) {
      bVar1 = (float)unaff_r4[7] < 183.47264 == NAN((float)unaff_r4[7]);
      fVar15 = (float)((uint)bVar1 * -0x420a3d6d + (uint)!bVar1 * 0x3f751b3c);
    }
    else {
      bVar1 = fVar14 < 12.403847 == NAN(fVar14);
      fVar15 = (float)((uint)bVar1 * 0x3d4c1e93 + (uint)!bVar1 * 0x3f800000);
    }
LAB_0c6cb920:
    fVar21 = (float)unaff_r4[0x11];
    if (fVar13 < 928.17206 != NAN(fVar13)) goto LAB_0c6cb934;
    fVar18 = 0.8377495;
    goto LAB_0c6cbd6e;
  }
  if ((float)unaff_r4[10] < 59.0 == NAN((float)unaff_r4[10])) {
    bVar1 = (float)unaff_r4[0x12] < 111.26373 == NAN((float)unaff_r4[0x12]);
    fVar14 = (float)((uint)bVar1 * 0x3f82c179 + (uint)!bVar1 * 0x3e744335);
LAB_0c6cb8cc:
    uVar5 = FUN_0c67ddfc(fVar14 + fVar20 + 0.5,iVar2,iVar3,iVar4,param_2,param_3,param_4);
    uVar11 = draw_view_type_wf_rect(uVar5);
    fVar20 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    fVar14 = (float)unaff_r4[9];
    if (fVar14 < 67.56905 != NAN(fVar14)) goto LAB_0c6cc016;
    if ((float)unaff_r4[0xb] < 87.04969 != NAN((float)unaff_r4[0xb])) goto LAB_0c6cc094;
    fVar15 = 1.3308271;
    goto LAB_0c6cb920;
  }
  fVar14 = (float)unaff_r4[0xb];
  if (fVar14 < 76.08787 == NAN(fVar14)) {
    fVar14 = -0.48309955;
    goto LAB_0c6cb8cc;
  }
  if (fVar14 < 66.89497 != NAN(fVar14)) {
    bVar1 = (float)unaff_r4[0xe] < 380.0 == NAN((float)unaff_r4[0xe]);
    fVar14 = (float)((uint)bVar1 * -0x4166d842 + (uint)!bVar1 * 0x3e37c3b1);
LAB_0c6cc05a:
    uVar5 = FUN_0c67ddfc(fVar14 + fVar20 + 0.5,iVar2,iVar3,iVar4,param_2,param_3,param_4);
    uVar11 = draw_view_type_wf_rect(uVar5);
    fVar20 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    fVar14 = (float)unaff_r4[9];
    if (fVar14 < 67.56905 != NAN(fVar14)) goto LAB_0c6cc016;
    goto LAB_0c6cc094;
  }
  if (fVar13 < 799.44446 == NAN(fVar13)) {
    fVar14 = 0.10941453;
    goto LAB_0c6cc05a;
  }
  uVar5 = FUN_0c67ddfc(fVar20 + 0.6985666 + 0.5,iVar2,iVar3,iVar4,param_2,param_3,param_4);
  uVar11 = draw_view_type_wf_rect(uVar5);
  fVar20 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  fVar14 = (float)unaff_r4[9];
  if (fVar14 < 67.56905 != NAN(fVar14)) goto LAB_0c6cc016;
  fVar21 = (float)unaff_r4[0x11];
  fVar15 = -2.5544848e-08;
LAB_0c6cb934:
  if (fVar21 < 88.46464 == NAN(fVar21)) {
    if (fVar13 < 674.6428 == NAN(fVar13)) {
      fVar18 = 0.77081347;
LAB_0c6cbd6e:
      if (fVar21 < 88.53242 != NAN(fVar21)) {
LAB_0c6cc0c8:
        fVar22 = (float)unaff_r4[7];
        goto LAB_0c6cc0cc;
      }
      if ((float)unaff_r4[8] < 47.5 == NAN((float)unaff_r4[8])) {
        fVar21 = -0.063603796;
      }
      else if ((float)unaff_r4[10] < 54.5 == NAN((float)unaff_r4[10])) {
        fVar21 = 0.59745806;
      }
      else {
        bVar1 = fVar13 < 676.30493 == NAN(fVar13);
        fVar21 = (float)((uint)bVar1 * 0x3edea10e + (uint)!bVar1 * -0x41d91061);
      }
    }
    else {
      if ((float)unaff_r4[8] < 32.5 == NAN((float)unaff_r4[8])) {
        fVar18 = 0.64161307;
        goto LAB_0c6cbd6e;
      }
      if (fVar13 < 654.9016 != NAN(fVar13)) {
        if (fVar21 < 88.53242 == NAN(fVar21)) {
          fVar18 = 0.50557303;
          bVar1 = (float)unaff_r4[10] < 54.5 == NAN((float)unaff_r4[10]);
          fVar21 = (float)((uint)bVar1 * 0x3f18f303 + (uint)!bVar1 * -0x41d91061);
          goto LAB_0c6cbd96;
        }
        fVar18 = 0.50557303;
        goto LAB_0c6cc0c8;
      }
      if (fVar21 < 88.53242 != NAN(fVar21)) {
        fVar18 = -0.5810456;
        goto LAB_0c6cc0c8;
      }
      fVar18 = -0.5810456;
      bVar1 = (float)unaff_r4[10] < 54.5 == NAN((float)unaff_r4[10]);
      fVar21 = (float)((uint)bVar1 * 0x3f18f303 + (uint)!bVar1 * -0x41d91061);
    }
LAB_0c6cbd96:
    uVar5 = FUN_0c67ddfc(fVar18 + fVar15 + fVar21 + 0.5);
    uVar11 = draw_view_type_wf_rect(uVar5);
    uVar5 = FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar11 = CONCAT44(uVar5,unaff_s18);
LAB_0c6cbdc2:
    fVar18 = -0.71641797;
    if ((float)unaff_r4[0xd] < 750.0 != NAN((float)unaff_r4[0xd])) {
LAB_0c6cbf1e:
      if ((float)unaff_r4[0xb] < 86.533035 != NAN((float)unaff_r4[0xb])) goto LAB_0c6cc1e8;
      if ((float)unaff_r4[0x10] < 0.19412357 == NAN((float)unaff_r4[0x10])) {
        fVar19 = -0.5655739;
      }
      else {
        bVar1 = (float)uVar11 < 121.735825 == NAN((float)uVar11);
        fVar19 = (float)((uint)bVar1 * 0x3f207152 + (uint)!bVar1 * 0x3caf7d1c);
      }
      goto LAB_0c6cbf5e;
    }
LAB_0c6cbdda:
    if (fVar14 < 46.998917 == NAN(fVar14)) {
LAB_0c6cbdea:
      if (fVar14 < 68.3647 != NAN(fVar14)) {
        bVar1 = fVar19 < 20.14764 == NAN(fVar19);
        fVar19 = (float)((uint)bVar1 * 0x3db62ad7 + (uint)!bVar1 * 0x3f8a5bfb);
        goto LAB_0c6cbf5e;
      }
      fVar19 = -0.42816693;
      if (fVar13 < 774.4958 == NAN(fVar13)) goto LAB_0c6cbee8;
      goto LAB_0c6cbe0c;
    }
    fVar14 = (float)unaff_r4[10];
    if (fVar14 < 47.5 != NAN(fVar14)) {
      fVar19 = 0.9085853;
      if (fVar13 < 774.4958 == NAN(fVar13)) goto LAB_0c6cbf7c;
      goto LAB_0c6cc0a6;
    }
    fVar19 = -0.5770554;
    if (fVar13 < 774.4958 == NAN(fVar13)) goto LAB_0c6cbf7c;
  }
  else {
    fVar22 = (float)unaff_r4[7];
    fVar18 = (float)unaff_r4[0xb];
    if (fVar22 < 179.11752 == NAN(fVar22)) {
      if (fVar18 < 92.64547 != NAN(fVar18)) {
        bVar1 = fVar13 < 785.7792 == NAN(fVar13);
        fVar18 = (float)((uint)bVar1 * -0x40c08a93 + (uint)!bVar1 * -0x42484dd1);
        goto LAB_0c6cc22e;
      }
      fVar18 = 0.54326355;
      if (fVar14 < 56.512604 != NAN(fVar14)) goto LAB_0c6cc5d4;
LAB_0c6cca80:
      bVar1 = fVar14 < 67.56905 == NAN(fVar14);
      fVar17 = (float)((uint)bVar1 * 0x3ef828f5 + (uint)!bVar1 * -0x41f22220);
    }
    else {
      if (fVar18 < 72.59169 == NAN(fVar18)) {
        bVar1 = fVar18 < 84.092476 == NAN(fVar18);
        fVar18 = (float)((uint)bVar1 * -0x423ea392 + (uint)!bVar1 * 0x3ecf6028);
      }
      else {
        bVar1 = fVar18 < 70.801285 == NAN(fVar18);
        fVar18 = (float)((uint)bVar1 * -0x40f93747 + (uint)!bVar1 * 0x3dabeea0);
      }
LAB_0c6cc0cc:
      if (fVar22 < 117.71306 == NAN(fVar22)) {
LAB_0c6cc22e:
        if (fVar14 < 56.512604 == NAN(fVar14)) {
          if ((float)unaff_r4[0xb] < 86.86061 == NAN((float)unaff_r4[0xb])) goto LAB_0c6cca80;
          bVar1 = unaff_s18 < 121.02694 == NAN(unaff_s18);
          fVar17 = (float)((uint)bVar1 * -0x40c949ac + (uint)!bVar1 * 0x3e2b2bd0);
        }
        else {
LAB_0c6cc5d4:
          if (unaff_s18 < 119.94741 == NAN(unaff_s18)) {
            bVar1 = (float)unaff_r4[0xb] < 86.86061 == NAN((float)unaff_r4[0xb]);
            fVar17 = (float)((uint)bVar1 * 0x3d071496 + (uint)!bVar1 * 0x3f243b18);
          }
          else {
            bVar1 = (float)unaff_r4[0x10] < 0.14152634 == NAN((float)unaff_r4[0x10]);
            fVar17 = (float)((uint)bVar1 * -0x41843127 + (uint)!bVar1 * 0x3eae64ec);
          }
        }
      }
      else if ((float)unaff_r4[0xf] < 0.13354059 == NAN((float)unaff_r4[0xf])) {
        if (fVar22 < 107.30826 == NAN(fVar22)) {
          bVar1 = fVar16 < 61.25 == NAN(fVar16);
          fVar17 = (float)((uint)bVar1 * -0x4197c87b + (uint)!bVar1 * -0x407d2313);
        }
        else {
          bVar1 = fVar13 < 700.6294 == NAN(fVar13);
          fVar17 = (float)((uint)bVar1 * -0x41a6dc65 + (uint)!bVar1 * 0x3e5b5414);
        }
      }
      else if (fVar14 < 31.339287 == NAN(fVar14)) {
        bVar1 = (float)unaff_r4[0x10] < 0.09284501 == NAN((float)unaff_r4[0x10]);
        fVar17 = (float)((uint)bVar1 * 0x3f24292c + (uint)!bVar1 * 0x3dfdc03e);
      }
      else {
        bVar1 = fVar14 < 21.435898 == NAN(fVar14);
        fVar17 = (float)((uint)bVar1 * -0x41318a36 + (uint)!bVar1 * 0x3dfa6bdc);
      }
    }
    uVar5 = FUN_0c67ddfc(fVar15 + fVar18 + fVar17 + 0.5);
    uVar11 = draw_view_type_wf_rect(uVar5);
    uVar5 = FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar11 = CONCAT44(uVar5,unaff_s18);
    if (fVar21 < 87.6071 == NAN(fVar21)) goto LAB_0c6cbdc2;
    fVar15 = (float)unaff_r4[0xd];
    if (fVar15 < 690.0 != NAN(fVar15)) {
      bVar1 = fVar22 < 99.5186 == NAN(fVar22);
      fVar18 = (float)((uint)bVar1 * 0x3f51745d + (uint)!bVar1 * -0x41249248);
      goto LAB_0c6cbf1e;
    }
    if ((float)unaff_r4[0x12] < 73.21429 != NAN((float)unaff_r4[0x12])) {
      bVar1 = fVar13 < 905.53076 == NAN(fVar13);
      fVar18 = (float)((uint)bVar1 * -0x420a3d6d + (uint)!bVar1 * 0x3f5b6db6);
LAB_0c6cc680:
      if (fVar15 < 750.0 != NAN(fVar15)) goto LAB_0c6cbf1e;
LAB_0c6cc690:
      if (fVar21 < 80.58165 == NAN(fVar21)) goto LAB_0c6cbdda;
LAB_0c6cc6a0:
      fVar19 = (float)unaff_r4[0xf];
      if (fVar19 < 0.0480986 == NAN(fVar19)) {
        fVar19 = (float)unaff_r4[0xb];
        if (fVar19 < 70.07689 == NAN(fVar19)) {
          bVar1 = fVar19 < 78.41615 == NAN(fVar19);
          fVar19 = (float)((uint)bVar1 * -0x415c9fe8 + (uint)!bVar1 * 0x3dc4e680);
        }
        else {
          bVar1 = (float)unaff_r4[0x10] < 0.049451858 == NAN((float)unaff_r4[0x10]);
          fVar19 = (float)((uint)bVar1 * -0x40e3e9e4 + (uint)!bVar1 * -0x42b7083b);
        }
      }
      else {
        bVar1 = fVar19 < 0.0441964 == NAN(fVar19);
        fVar19 = (float)((uint)bVar1 * 0x3e13829f + (uint)!bVar1 * 0x3f276d8a);
      }
      goto LAB_0c6cbf5e;
    }
    if (unaff_s18 < 111.58318 == NAN(unaff_s18)) {
      if (fVar14 < 67.42824 != NAN(fVar14)) {
        fVar18 = -0.008596032;
        goto LAB_0c6cc680;
      }
      fVar18 = _FUN_0c6ccd5c;
      if (fVar15 < 750.0 != NAN(fVar15)) goto LAB_0c6cbf1e;
      fVar18 = _FUN_0c6cc368;
      if (fVar21 < 80.58165 != NAN(fVar21)) goto LAB_0c6cc6a0;
      goto LAB_0c6cbdea;
    }
    if ((float)unaff_r4[0xb] < fRam0c6cc36c == (NAN((float)unaff_r4[0xb]) || NAN(fRam0c6cc36c))) {
      fVar18 = -0.70700645;
      goto LAB_0c6cc680;
    }
    fVar18 = -0.39410192;
    if (fVar15 < 750.0 == NAN(fVar15)) goto LAB_0c6cc690;
LAB_0c6cc1e8:
    fVar19 = -0.5410848;
LAB_0c6cbf5e:
    if (fVar13 < 774.4958 == NAN(fVar13)) {
      if (fVar14 < 57.55694 == NAN(fVar14)) {
LAB_0c6cbee8:
        bVar1 = (float)unaff_r4[0xe] < 780.0 == NAN((float)unaff_r4[0xe]);
        fVar16 = (float)((uint)bVar1 * 0x3ce1a663 + (uint)!bVar1 * -0x40ffa5c5);
        goto LAB_0c6cbe5c;
      }
LAB_0c6cbf7c:
      if ((float)unaff_r4[0xe] < 660.0 == NAN((float)unaff_r4[0xe])) {
        if ((float)uVar11 < 134.05203 == NAN((float)uVar11)) {
          bVar1 = (float)unaff_r4[8] < 31.5 == NAN((float)unaff_r4[8]);
          fVar16 = (float)((uint)bVar1 * 0x3f0f7053 + (uint)!bVar1 * -0x411fe220);
        }
        else {
          bVar1 = fVar16 < 54.56349 == NAN(fVar16);
          fVar16 = (float)((uint)bVar1 * -0x415880b8 + (uint)!bVar1 * 0x3f5d202b);
        }
      }
      else if ((float)unaff_r4[0x10] < 0.15247542 == NAN((float)unaff_r4[0x10])) {
        fVar16 = 0.7920448;
      }
      else {
        bVar1 = fVar16 < 63.858696 == NAN(fVar16);
        fVar16 = (float)((uint)bVar1 * 0x3f0001f6 + (uint)!bVar1 * -0x4175cd92);
      }
      goto LAB_0c6cbe5c;
    }
LAB_0c6cbe0c:
    fVar14 = (float)unaff_r4[10];
    if (fVar14 < 47.5 != NAN(fVar14)) {
LAB_0c6cc0a6:
      bVar1 = (float)unaff_r4[8] < 13.5 == NAN((float)unaff_r4[8]);
      fVar16 = (float)((uint)bVar1 * 0x3d79990e + (uint)!bVar1 * 0x3f14498a);
      goto LAB_0c6cbe5c;
    }
  }
  fVar16 = (float)uVar11;
  if ((float)unaff_r4[8] < 39.0 == NAN((float)unaff_r4[8])) {
    if (fVar14 < 62.5 == NAN(fVar14)) {
      fVar16 = -0.5309735;
    }
    else {
      bVar1 = fVar16 < 157.9275 == NAN(fVar16);
      fVar16 = (float)((uint)bVar1 * -0x412f3e63 + (uint)!bVar1 * 0x3f1fb025);
    }
  }
  else if (fVar16 < 113.165405 == NAN(fVar16)) {
    fVar16 = -0.65522254;
  }
  else {
    bVar1 = (float)unaff_r4[0x10] < 0.1410035 == NAN((float)unaff_r4[0x10]);
    fVar16 = (float)((uint)bVar1 * 0x3db58e56 + (uint)!bVar1 * -0x40f50754);
  }
LAB_0c6cbe5c:
  uVar5 = FUN_0c67ddfc(fVar18 + fVar19 + fVar16 + 0.5);
  uVar12 = draw_view_type_wf_rect(uVar5);
  fVar19 = (float)FUN_0c67e49c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  fVar13 = (float)((ulonglong)uVar11 >> 0x20);
  fVar14 = fVar20 + fVar13 + fVar19;
  fVar20 = fVar20 / fVar14;
  fVar13 = fVar13 / fVar14;
  fVar16 = fVar20;
  if (fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)) {
    fVar16 = 0.0;
  }
  fVar19 = fVar19 / fVar14;
  fVar14 = fVar13;
  if (fVar13 == fVar16 || fVar13 < fVar16 != (NAN(fVar13) || NAN(fVar16))) {
    fVar14 = fVar16;
  }
  *unaff_r5 = fVar20;
  uVar6 = (uint)(fVar13 != fVar16 && fVar13 < fVar16 == (NAN(fVar13) || NAN(fVar16)));
  if (fVar19 != fVar14 && fVar19 < fVar14 == (NAN(fVar19) || NAN(fVar14))) {
    uVar6 = 2;
  }
  unaff_r5[1] = fVar13;
  unaff_r5[2] = fVar19;
  return CONCAT44(fVar13,uVar6);
}


