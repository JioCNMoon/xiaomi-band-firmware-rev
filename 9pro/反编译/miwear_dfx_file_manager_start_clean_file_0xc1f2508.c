// miwear_dfx_file_manager_start_clean_file @ 0xc1f2508  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1f255c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_dfx_file_manager_start_clean_file
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 unaff_r4;
  uint uVar14;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint *puVar15;
  int unaff_r9;
  uint uVar16;
  short *psVar17;
  int iVar18;
  bool bVar19;
  int *piVar20;
  undefined4 uStack00000020;
  undefined4 uVar21;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint auStack_50 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_24;
  undefined4 uStack_20;
  
  *(short *)(param_4 + 0x34) = (short)unaff_r7;
  *unaff_r7 = param_1;
  unaff_r7[1] = param_1;
  unaff_r7[2] = param_3;
  unaff_r7[3] = unaff_r4;
  piVar20 = unaff_r7 + 4;
  uVar14 = (uint)*(ushort *)(unaff_r6 * 0x200 + 0x2a);
  uVar5 = 0xc;
  bVar19 = false;
  uStack00000020 = param_1;
  if ((unaff_r6 & 0x800000) != 0) {
    uStack_20 = 0xc1f267c;
    uStack_24 = uVar14;
    if (iRam200c8b50 == 0) {
      iRam200c8b50 = FUN_0c071170(0x38,param_1,param_3 << 0xd);
    }
    if (iRam200c8b50 == 0) {
      FUN_0c06b0e8(3,0x2c68a581,0x2c690538,0x2c68d46e);
    }
    else {
      FUN_0c066740(iRam200c8b50,0x38);
      iVar4 = iRam200c8b50;
      uStack_78 = uRam2c68ca60;
      uStack_74 = uRam2c68ca64;
      uStack_70 = uRam2c68ca68;
      uStack_6c = uRam2c68ca6c;
      uStack_68 = uRam2c68ca70;
      uStack_64 = uRam2c68ca74;
      uStack_60 = uRam2c68ca78;
      uStack_5c = uRam2c68ca7c;
      uStack_58 = uRam2c68ca80;
      uStack_54 = uRam2c68ca84;
      auStack_50[0] = uRam2c68ca88;
      auStack_50[1] = uRam2c68ca8c;
      auStack_50[2] = uRam2c68ca90;
      auStack_50[3] = uRam2c68ca94;
      uStack_40 = uRam2c68ca98;
      uStack_3c = uRam2c68ca9c;
      uStack_38 = uRam2c68caa0;
      uStack_34 = uRam2c68caa4;
      uStack_30 = uRam2c68caa8;
      uStack_2c = uRam2c68caac;
      uStack_b4 = 0xffe34a14;
      uStack_b0 = 0xfff9ac1b;
      uStack_a4 = 0xfff9ac1b;
      uStack_ac = 0xff01af42;
      uStack_a8 = 0xffe34a14;
      uStack_9c = uRam2c68cab0;
      uStack_98 = uRam2c68cab4;
      uStack_94 = uRam2c68cab8;
      uStack_a0 = 0xff0997e9;
      iVar6 = FUN_0c3c8688(10);
      FUN_0c1bafe2(iVar6,2,0,0x18);
      iVar7 = FUN_0c3cf448(iVar6,0x150,0xb2,0,4);
      if (iVar7 == 0) {
        FUN_0c1c2784();
        uVar5 = 10;
      }
      else {
        uVar5 = FUN_0c3c86d4(iVar6);
        FUN_0c2f3a00();
        uVar5 = FUN_0c1bf09c(uVar5);
        FUN_0c2f3a00();
        FUN_0c1bbaba(uVar5,0x10);
        FUN_0c1baf58(uVar5,0x150,0xa3);
        FUN_0c1bafe2(uVar5,2,0);
        uVar8 = *(undefined4 *)(iVar6 + 0x50);
        iVar18 = interconnect_control_cmd(uVar5);
        if (iVar18 != 0) {
          iVar12 = FUN_0c2ebdf0(uVar8);
          *(int *)(iVar12 + 4) = iVar18;
          FUN_0c1b9c90(uVar8,iVar12);
        }
      }
      uVar5 = FUN_0c1f79a4(uVar5);
      FUN_0c1bafe2(uVar5,1,0x10,0);
      if (cRam200a03b4 == '\0') {
        FUN_0c433e06(uVar5,auStack_50,&uStack_9c,10);
        puVar10 = &uStack_a8;
      }
      else {
        FUN_0c433e06(uVar5,&uStack_78,&uStack_9c,10);
        puVar10 = &uStack_b4;
      }
      nuttx_audio_start(uVar5,puVar10,3);
      if (iVar7 != 0) {
        FUN_0c3c86a4(iVar6);
      }
      *(undefined4 *)(iVar4 + 0x10) = uVar5;
      uStack_88 = 0;
      FUN_0c1f1f64();
      uVar14 = (uint)uRam200ba45a;
      uStack_90 = uVar14;
      FUN_0c1f1f64();
      uVar16 = (uint)uRam200ba45c;
      uStack_8c = uVar16;
      if (cRam200a03b4 == '\0') {
        FUN_0c1f1f64();
        uStack_88 = (uint)uRam200ba464;
      }
      else {
        FUN_0c1f1f64();
        uStack_88 = (uint)bRam200ba466;
      }
      uVar11 = uRam200a03bc;
      if (cRam200a03b4 != '\0') {
        uVar11 = uRam200a0350;
      }
      uStack_80 = uVar16 * 3;
      if (uRam200a02e4 < uStack_80) {
        uStack_80 = uRam200a02e4;
      }
      iVar7 = 0;
      iVar6 = 0;
      uStack_7c = uStack_88 * 3;
      if (uVar11 < uStack_7c) {
        uStack_7c = uVar11;
      }
      uStack_84 = uVar14 * 3;
      if (uRam200a0278 < uStack_84) {
        uStack_84 = uRam200a0278;
      }
      FUN_0c433fae(*(undefined4 *)(iRam200c8b50 + 0x10),&uStack_90,3);
      FUN_0c433fc4(*(undefined4 *)(iRam200c8b50 + 0x10),&uStack_84,3);
      FUN_0c1f1f64();
      auStack_50[0] = (uint)uRam200ba45a;
      iVar18 = 0x200a0274;
      FUN_0c1f1f64();
      auStack_50[1] = (uint)uRam200ba45c;
      puVar15 = auStack_50;
      FUN_0c1f1f64();
      auStack_50[2] = (uint)bRam200ba466;
      FUN_0c1f1f64();
      auStack_50[3] = (uint)uRam200ba464;
      do {
        if (*(char *)(iVar18 + 0x68) != '\0') {
          uVar5 = FUN_0c1deba0(10);
          ingore_call_or_msg(uVar5,iVar7 + 0x2c68d580);
          sVar1 = *(short *)(iVar6 * 0x12 + 0x2c68d532);
          sVar2 = *(short *)(iVar6 * 0x12 + 0x2c68d534);
          FUN_0c1baf42(uVar5,(int)sVar1);
          iVar12 = iVar4 + iVar6 * 4;
          *(undefined4 *)(iVar12 + 0x14) = uVar5;
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            sVar3 = FUN_0c1bb09c(uVar5);
            FUN_0c1baf42(uVar5,(int)(short)(((0xa8 - sVar1) * 2 - sVar3) + 8),(int)sVar2);
          }
          uVar8 = FUN_0c1debbc(10);
          FUN_0c2eee14(uVar8,0x200c9088,0xff,0);
          FUN_0c1c308a(uVar8,1,0);
          FUN_0c1baf42(uVar8,(int)*(short *)(iVar6 * 0x12 + 0x2c68d536),
                       (int)*(short *)(iVar6 * 0x12 + 0x2c68d538));
          *(undefined4 *)(iVar12 + 0x2c) = uVar8;
          uVar14 = *(uint *)(iVar18 + 4);
          if (0x1869e < uVar14) {
            uVar14 = 99999;
          }
          check_support_language(uVar8,0x2c69c717,uVar14);
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            watch_sport_swim_outdoor(uVar8,uVar5,0x11,0xfffffffb,0);
          }
          uVar5 = FUN_0c1debbc(10);
          uVar9 = FUN_0c2f3b20(0x200c9080);
          FUN_0c1c305a(uVar5,uVar9,0);
          FUN_0c1c308a(uVar5,1,0);
          FUN_0c1c303a(uVar5,0xff666666,0);
          *(undefined4 *)(iVar12 + 0x20) = uVar5;
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar14 = *puVar15;
            if (0x1869e < uVar14) {
              uVar14 = 99999;
            }
            check_support_language(uVar5,0x2c68a5af,uVar14);
            uVar9 = 0x11;
            uVar21 = 9;
            uVar13 = 0xfffffffe;
          }
          else {
            uVar14 = *puVar15;
            if (0x1869e < uVar14) {
              uVar14 = 99999;
            }
            check_support_language(uVar5,0x2c68a5af,uVar14);
            uVar9 = 0x15;
            uVar21 = 0xfffffffb;
            uVar13 = 0;
          }
          watch_sport_swim_outdoor(uVar5,uVar8,uVar9,uVar13,uVar21);
          iVar6 = iVar6 + 1;
        }
        if (iVar7 == 0x330) {
          return;
        }
        iVar18 = iVar18 + 0x6c;
        puVar15 = puVar15 + 1;
        iVar7 = iVar7 + 0x110;
      } while (iVar6 != 3);
    }
    return;
  }
LAB_0c1f24d6:
  if (bVar19) goto LAB_0c1f24b0;
LAB_0c1f24d8:
  FUN_0c06b0e8(3,0x2c68a54f,0x2c690538);
  uVar16 = uVar14;
  iVar4 = unaff_r9;
  do {
    uVar14 = uVar16 + 1;
    unaff_r9 = iVar4 + 0x6c;
    if (uVar14 == 4) {
      return;
    }
    iVar7 = uVar14 * 4;
    iVar6 = *(int *)(*unaff_r8 + uVar14 * 4);
    if ((iVar6 == 0) || (*(char *)(iVar4 + 0xd4) == '\0')) {
      uVar8 = 0x2c6a1aa8;
      uVar5 = 0x2c68a472;
    }
    else {
      if ((unaff_r7[9] == 4) || (unaff_r7[9] == uVar14)) break;
      uVar8 = 0x2c6240ea;
      uVar5 = 0x2c68a494;
    }
    FUN_0c06b0e8(6,uVar5,uVar8);
    uVar16 = uVar14;
    iVar4 = unaff_r9;
  } while( true );
  FUN_0c1baf58(*(undefined4 *)(iVar6 + 0x14),0x148,0x27d1);
  uVar11 = _miwear_dfx_file_manager_start_clean_file;
  if (*(uint *)(iVar4 + 0x70) <= _miwear_dfx_file_manager_start_clean_file) {
    uVar11 = *(uint *)(iVar4 + 0x70);
  }
  FUN_0c433dc0(*(undefined4 *)(iVar6 + 8),0,uRam0c1f250c,uVar11);
  if (uVar14 == 2) {
    uVar9 = unaff_r7[6];
    uVar8 = 0x2c68a4b1;
    uVar5 = 0x2c68a4c4;
  }
  else if (uVar14 == 1) {
    uVar9 = unaff_r7[7];
    uVar8 = 0x2c68a4d6;
    uVar5 = 0x2c68a4ea;
  }
  else if (uVar14 == 0) {
    uVar9 = unaff_r7[8];
    uVar8 = 0x2c68a4fd;
    uVar5 = 0x2c68a511;
  }
  else {
    uVar9 = unaff_r7[5];
    uVar8 = 0x2c68a524;
    uVar5 = 0x2c68a53a;
  }
  uVar5 = FUN_0c0645fa(uVar5,uVar8,uVar9);
  uVar8 = 0;
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    uVar8 = 0xfffffff6;
    uVar9 = 0xf;
  }
  else {
    uVar9 = 0xd;
  }
  watch_sport_swim_outdoor
            (*(undefined4 *)(*(int *)(*unaff_r8 + iVar7) + 0xc),
             *(undefined4 *)(*(int *)(*unaff_r8 + iVar7) + 8),uVar9,uVar8);
  iVar4 = FUN_0c1c073c(*(undefined4 *)(*(int *)(*unaff_r8 + iVar7) + 0xc),0);
  uVar8 = unaff_r7[uVar16 + 0xb];
  *piVar20 = iVar4;
  check_support_language(iVar4,uVar5,uVar8);
  FUN_0c1b913a(*piVar20,0x128);
  get_connect_state(*piVar20,0);
  uVar5 = FUN_0c1ef464(uVar14 & 0xff);
  uVar8 = *(undefined4 *)(iVar6 + 0x18);
  *piVar20 = (int)(short)uVar5;
  FUN_0c3be5f2(uVar8,1,0);
  FUN_0c3be5f2(*(undefined4 *)(iVar6 + 0x18),0,0,*piVar20);
  if (uVar14 == 2) {
    uVar16 = 0;
    psVar17 = (short *)0x200a0352;
    do {
      psVar17 = psVar17 + 1;
      uVar11 = uVar16 & 0xffff;
      if (*psVar17 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 100;
      }
      uVar16 = uVar16 + 1;
      FUN_0c3be688(*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x20),uVar11,uVar5);
    } while (uVar16 != 0x18);
  }
  else {
    check_support_language(*(undefined4 *)(iVar6 + 0x1c),uRam0c1f250c,uVar5);
    uVar16 = 0;
    watch_sport_swim_outdoor
              (*(undefined4 *)(iVar6 + 0x1c),*(undefined4 *)(*(int *)(*unaff_r8 + iVar7) + 0xc),0xf,
               0);
    watch_sport_swim_outdoor
              (*(undefined4 *)(uVar14 * 4 + 0x200c8b54),*(undefined4 *)(iVar6 + 0x1c),0xf,4);
    iVar4 = unaff_r9;
    do {
      uVar11 = uVar16 & 0xffff;
      uVar16 = uVar16 + 1;
      FUN_0c3be688(*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x20),uVar11,
                   (int)(short)(*(short *)(iVar4 + 8) + *(short *)(iVar4 + 10)));
      iVar4 = iVar4 + 4;
    } while (uVar16 != 0x18);
  }
  FUN_0c3be500(*(undefined4 *)(iVar6 + 0x18));
  if (uVar14 == 0) {
    FUN_0c1bafe2(*(undefined4 *)(iVar6 + 0x14),2,0,0x1e0);
  }
  else {
    uVar5 = *(undefined4 *)(iVar6 + 0x14);
    if (uVar14 == 1) {
      iVar4 = *(int *)*unaff_r8;
      goto LAB_0c1f24c4;
    }
  }
  uVar5 = *(undefined4 *)(iVar6 + 0x14);
  if (uVar14 != 2) goto LAB_0c1f24d4;
LAB_0c1f24b0:
  iVar4 = *(int *)(*unaff_r8 + 4);
LAB_0c1f24c4:
  watch_sport_swim_outdoor(uVar5,*(undefined4 *)(iVar4 + 0x14),0xf,0);
  goto LAB_0c1f24d8;
LAB_0c1f24d4:
  bVar19 = uVar14 == 3;
  goto LAB_0c1f24d6;
}


