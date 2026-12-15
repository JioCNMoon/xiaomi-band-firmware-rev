// FUN_0c5702a0 @ 0xc5702a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c5702a0(uint *param_1,undefined4 *param_2)

{
  char *pcVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  char *pcVar10;
  char *extraout_r1_04;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  code *pcVar14;
  uint uVar15;
  char *pcVar16;
  char *unaff_r4;
  int iVar17;
  undefined4 unaff_r5;
  uint *unaff_r6;
  char *pcVar18;
  undefined4 uVar19;
  byte *unaff_r9;
  byte *pbVar20;
  uint *puVar21;
  uint *puVar22;
  uint uVar23;
  undefined4 uVar24;
  char cVar25;
  char cVar26;
  undefined8 uVar27;
  char *pcStack_128;
  char *pcStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  byte *pbStack_118;
  char *pcStack_114;
  undefined1 uStack_110;
  char *pcStack_10c;
  char *pcStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  char *pcStack_fc;
  int iStack_f8;
  undefined1 uStack_f4;
  char *apcStack_f0 [2];
  uint uStack_e8;
  char *pcStack_88;
  char *pcStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined1 uStack_70;
  uint uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  char *pcStack_54;
  char *pcStack_50;
  uint uStack_4c;
  char *pcStack_48;
  int iStack_44;
  uint *puStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  uint uStack_28;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar2 = (uint *)FUN_0ca4efc4();
    if (puVar2 != (uint *)0x0) {
      puVar2 = (uint *)FUN_0c9fbb04(3,0,0x2cc323f4,&stack0xffffffdc);
    }
    return puVar2;
  }
  uVar13 = *param_1;
  uVar19 = *param_2;
  pcStack_48 = (char *)uVar19;
  if (*(code **)(uVar13 + 0x4c) == (code *)0xc56fac1) {
    if (*(code **)(uVar13 + 0x50) == (code *)0xc56fad5) {
      pcStack_30 = (char *)0x2ccef414;
      pcStack_2c = (char *)0x2ccef414;
    }
    else {
      pcStack_30 = (char *)(**(code **)(uVar13 + 0x50))(param_1,uVar19);
      pcStack_2c = (char *)0x2ccef414;
LAB_0c570452:
      if (pcStack_30 == (char *)0x0) {
LAB_0c570430:
        puVar2 = (uint *)FUN_0ca4ef40(3,0,0x2cc32408,0x2cc32248);
        return puVar2;
      }
      uVar13 = *param_1;
    }
    pcVar14 = *(code **)(uVar13 + 0x44);
  }
  else {
    pcStack_2c = (char *)(**(code **)(uVar13 + 0x4c))(param_1,uVar19);
    pcVar14 = *(code **)(*param_1 + 0x50);
    if (pcVar14 != (code *)0xc56fad5) {
      pcStack_30 = (char *)(*pcVar14)(param_1,uVar19);
      if (pcStack_2c == (char *)0x0) goto LAB_0c570430;
      goto LAB_0c570452;
    }
    if (pcStack_2c == (char *)0x0) goto LAB_0c570430;
    pcVar14 = *(code **)(*param_1 + 0x44);
    pcStack_30 = (char *)0x2ccef414;
  }
  if ((pcVar14 == (code *)0xc56fa9d) || (iVar3 = (*pcVar14)(param_1,uVar19), iVar3 == 0)) {
    puVar2 = (uint *)FUN_0ca4ef40(3,0,0x2cc32424,0x2cc32248);
    return puVar2;
  }
  puVar2 = (uint *)param_2[5];
  if (puVar2 == (uint *)0x0) {
    if (param_2 == (undefined4 *)0x0) {
      return param_1;
    }
    uVar19 = *param_2;
    if (*(code **)(*param_1 + 0x4c) == (code *)0xc56fac1) {
      iVar3 = 0x2ccef414;
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0x4c))(param_1,uVar19);
      if (iVar3 == 0) {
        pcStack_30 = (char *)uVar19;
        puVar2 = (uint *)FUN_0ca4ef40(3,0,0x2cc322dc,0x2cc32248);
        return puVar2;
      }
    }
    iVar4 = FUN_0ca284b8(iVar3,0x407,0x1b6);
    if (-1 < iVar4) {
      if (*(code **)(*param_1 + 0x44) == (code *)0xc56fa9d) {
        uVar19 = 0;
      }
      else {
        uVar19 = (**(code **)(*param_1 + 0x44))(param_1,uVar19);
      }
      if (iVar4 == 0) {
        pcStack_30 = (char *)iVar4;
        FUN_0ca4ef40(3,0,0x2cc32300,0x2cc32248);
      }
      else {
        FUN_0c56fc70(param_1,iVar4,param_2,1);
      }
      pcStack_30 = (char *)0x0;
      FUN_0ca27eb8(iVar4,0,0x18,0);
      FUN_0ca2a76c(iVar4,param_2[10],uVar19);
      FUN_0ca2ac70(iVar4);
      FUN_0ca2661c(iVar4);
      uStack_28 = param_2[5];
      param_2[8] = 0x18;
      param_2[9] = 0;
      pcStack_30 = (char *)0x18;
      pcStack_2c = (char *)0x0;
      puVar2 = (uint *)FUN_0ca4ef40(6,0,0x2cc32314,0x2cc32248);
      return puVar2;
    }
    pcStack_30 = (char *)iVar3;
    puVar2 = (uint *)FUN_0ca4ef40(3,0,0x2cc322f0,0x2cc32248);
    return puVar2;
  }
  iStack_34 = param_2[0xb];
  uVar13 = FUN_0ca57fd4();
  if (uVar13 == 0) {
    pcStack_48 = (char *)0x2cc32450;
    iStack_44 = iVar3;
    puVar2 = (uint *)FUN_0ca4ef40(3,0,0x2cc32438,0x2cc32248);
    return puVar2;
  }
  iStack_3c = iStack_34;
  pcStack_48 = (char *)0x2cc32450;
  iStack_44 = uVar19;
  puStack_40 = puVar2;
  FUN_0ca4ef40(6,0,0x2cc32464,0x2cc32248);
  iVar4 = FUN_0ca284b8(pcStack_2c,0x403);
  if (iVar4 < 0) {
    pcStack_48 = pcStack_2c;
    FUN_0ca4ef40(3,0,0x2cc32488,0x2cc32248);
    puVar2 = puRam20133f48;
    cVar26 = SCARRY4((int)&uStack_38,0x14);
    cVar25 = (int)&stack0xffffffdc < 0;
    uVar15 = 0x20133f48;
    if (uVar13 == 0) {
      return puRam20133f48;
    }
    puVar9 = (uint *)&stack0xfffffff0;
    iVar3 = FUN_0ca57a5c();
    if (iVar3 == 0) {
      uVar19 = 0xca56dc5;
      uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar3 = (int)((ulonglong)uVar27 >> 0x20);
      puVar21 = (uint *)uVar27;
      if (cVar25 != cVar26) goto code_r0x0ca56e66;
      puVar22 = &uStack_28;
      uVar8 = puVar21[1] & 0xfffffffc;
      uStack_28 = uVar15;
      if ((puVar21[1] & 1) == 0) {
        if (0xf < uVar8) {
          uVar13 = puVar21[3];
          puVar2 = *(uint **)(uVar13 + 8);
          if (puVar2 != puVar21) goto LAB_0ca56e2e;
          uVar13 = *(uint *)(uVar13 + 4);
          if (uVar8 < (uVar13 & 0xfffffffc)) goto LAB_0ca56e36;
          uVar13 = puVar2[2];
          if (uVar13 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar3 = (int)((ulonglong)uVar27 >> 0x20);
          *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar8;
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          puVar2 = *(uint **)((int)uVar27 + 4);
          if (*(uint **)(iVar3 + 0xc) < puVar2) {
            *(uint *)(iVar3 + 0xc) = uVar8;
          }
          return puVar2;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar8) {
        puVar2 = (uint *)(*(int *)(iVar3 + 8) + 1);
        *(uint **)(iVar3 + 8) = puVar2;
        *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar8;
        return puVar2;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar27 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(uVar13 + 0xc);
        cVar25 = SBORROW4((int)unaff_r6,(int)puVar2);
        if (unaff_r6 == puVar2) {
          if (*(uint *)(uVar13 + 4) < 4) goto LAB_0ca56e04;
          uVar13 = *(uint *)(uVar13 + 4) & 0xfffffffc;
          cVar25 = SBORROW4(uVar13,uVar8);
          if (uVar8 <= uVar13) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar26 = '\0';
        uVar19 = 0xca56e63;
        uVar27 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar9 = puVar22;
        if (cVar26 != cVar25) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar3 = (int)((ulonglong)uVar27 >> 0x20);
        puVar21 = (uint *)uVar27;
        *(undefined4 *)((int)puVar9 + -4) = uVar19;
        *(uint **)((int)puVar9 + -8) = puVar9;
        *(uint **)((int)puVar9 + -0xc) = unaff_r6;
        *(uint **)((int)puVar9 + -0x10) = puVar2;
        *(uint *)((int)puVar9 + -0x14) = uVar13;
        uVar13 = 0;
        puVar22 = (uint *)((int)puVar9 + -0x50);
        *(undefined4 *)((int)puVar9 + -0x4c) = 0;
        *(undefined4 *)((int)puVar9 + -0x48) = 0;
        *(undefined4 *)((int)puVar9 + -0x44) = 0;
        *(undefined4 *)((int)puVar9 + -0x40) = 0;
        *(undefined4 *)((int)puVar9 + -0x3c) = 0;
        *(undefined4 *)((int)puVar9 + -0x38) = 0;
        *(undefined4 *)((int)puVar9 + -0x50) = 0;
        FUN_0ca56f38(iVar3);
        FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar9 + -0x50));
        iVar4 = *(int *)(iVar3 + 0x14);
        *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) + 0x170;
        iVar5 = *(int *)(iVar3 + 0x18);
        uVar19 = *(undefined4 *)(iVar3 + 0x164);
        *(int *)((int)puVar9 + -0x50) = iVar4 + 0x170;
        *(int *)((int)puVar9 + -0x38) = iVar5 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar9 + -0x34),uVar19);
        uVar8 = *(int *)((int)puVar9 + -0x40) + *(int *)((int)puVar9 + -0x3c);
        cVar25 = SBORROW4(uVar8,*(uint *)((int)puVar9 + -0x50));
        *(int *)((int)puVar9 + -0x40) =
             *(int *)((int)puVar9 + -0x40) - *(int *)((int)puVar9 + -0x20);
        *(int *)((int)puVar9 + -0x3c) =
             *(int *)((int)puVar9 + -0x20) + *(int *)((int)puVar9 + -0x3c);
        if (uVar8 == *(uint *)((int)puVar9 + -0x50)) {
          uVar13 = *(uint *)((int)puVar9 + -0x4c);
          uVar15 = *(uint *)((int)puVar9 + -0x48);
          uVar8 = *(uint *)((int)puVar9 + -0x44);
          *puVar21 = *(uint *)((int)puVar9 + -0x50);
          puVar21[1] = uVar13;
          puVar21[2] = uVar15;
          puVar21[3] = uVar8;
          uVar13 = *(uint *)((int)puVar9 + -0x3c);
          uVar15 = *(uint *)((int)puVar9 + -0x38);
          puVar21[4] = *(uint *)((int)puVar9 + -0x40);
          puVar21[5] = uVar13;
          puVar21[6] = uVar15;
          return puVar21;
        }
        uVar24 = 0xca56ef3;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar2 = (uint *)0x0;
        if (cVar25 == '\0') {
          *(undefined4 *)((int)puVar9 + -0x54) = uVar24;
          *(undefined1 **)((int)puVar9 + -0x58) = (undefined1 *)((int)puVar9 + -0x50);
          *(undefined4 *)((int)puVar9 + -0x5c) = 0;
          FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar9 + -0x7c));
          *(undefined4 *)((int)puVar9 + -0x88) = *(undefined4 *)((int)puVar9 + -0x6c);
          *(undefined4 *)((int)puVar9 + -0x8c) = *(undefined4 *)((int)puVar9 + -0x78);
          *(undefined4 *)((int)puVar9 + -0x90) = *(undefined4 *)((int)puVar9 + -0x74);
          *(undefined4 *)((int)puVar9 + -0x94) = *(undefined4 *)((int)puVar9 + -0x7c);
          *(undefined4 *)((int)puVar9 + -0x98) = *(undefined4 *)((int)puVar9 + -0x70);
          puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar2;
        }
      } while( true );
    }
    if ((puVar2[0x59] == 0) || (puVar9 = (uint *)FUN_0ca55ee0(), (int)puVar9 < 0)) {
      iVar3 = FUN_0ca42594(puVar2);
      if (iVar3 < 0) {
        uVar13 = 0;
        iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar2,uVar13);
        uVar8 = *(uint *)(uVar13 - 4);
        puVar9 = (uint *)(uVar8 & 1);
        if (puVar9 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar15 = 0x2ce28000;
          uStack_4c = uStack_28;
          pcStack_50 = pcStack_2c;
          pcStack_54 = pcStack_30;
          iStack_58 = iStack_34;
          uStack_5c = uStack_38;
          uStack_60 = uVar13;
          pcStack_48 = unaff_r4;
          iStack_44 = unaff_r5;
          puStack_40 = unaff_r6;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
          iVar3 = FUN_0ca42720(puVar2);
          if (iVar3 < 0) goto LAB_0ca56cc4;
          puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar2;
        }
        *(uint *)(uVar13 - 4) = uVar8 & 0xfffffffe;
        uVar8 = uVar8 & 0xfffffffc;
        iVar3 = uVar13 - 8;
        puVar2[7] = puVar2[7] - uVar8;
        puVar21 = (uint *)(iVar3 + uVar8);
        uVar15 = puVar21[1];
        unaff_r6 = puVar9;
        if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar15 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar21 = uVar8;
          puVar21[1] = uVar15 | 2;
        }
        else {
          uVar15 = uVar15 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar21 + uVar15);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar21 + uVar15) != uVar15) goto LAB_0ca56cd8;
          uVar12 = puVar21[3];
          if (uVar12 == 0) goto LAB_0ca56d04;
          uVar23 = puVar21[2];
          *(uint *)(uVar12 + 8) = uVar23;
          if (uVar23 != 0) {
            *(uint *)(uVar23 + 0xc) = puVar21[3];
          }
          uVar8 = uVar8 + uVar15;
          *(uint *)(uVar13 - 4) = *(uint *)(uVar13 - 4) & 3 | uVar8;
          *unaff_r6 = uVar8;
          puVar21 = unaff_r6;
        }
        if (*(int *)(uVar13 - 4) << 0x1e < 0) {
          iVar3 = iVar3 - *(uint *)(uVar13 - 8);
          uVar15 = *(uint *)(iVar3 + 4);
          unaff_r6 = (uint *)(uVar15 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(uVar13 - 8) != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar12 = *(uint *)(iVar3 + 0xc);
          if (uVar12 == 0) goto LAB_0ca56d0c;
          iVar4 = *(int *)(iVar3 + 8);
          *(int *)(uVar12 + 8) = iVar4;
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
          }
          uVar8 = uVar8 + (uVar15 & 0xfffffffc);
          *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar8;
          *puVar21 = uVar8;
        }
        uVar13 = *(uint *)(iVar3 + 4);
        uVar8 = uVar13 & 0xfffffffc;
        uVar15 = uVar13;
        if (uVar8 < 0x10) goto LAB_0ca56cec;
        uVar15 = uVar13 << 0x1f;
        if ((int)uVar15 < 0) goto LAB_0ca56cf8;
        if (uVar8 < 0x400000) {
          iVar5 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
          iVar4 = iVar5 + 0x2c;
        }
        else {
          iVar4 = 0x14c;
          iVar5 = 0x120;
        }
        uVar15 = iVar5 + (int)puVar2;
        uVar27 = CONCAT44(iVar4 + (int)puVar2,iVar3);
        uVar12 = iVar4 + (int)puVar2;
        uVar23 = *(uint *)(uVar15 + 0x34);
        if (*(uint *)(uVar15 + 0x34) == 0) {
          uVar12 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar13 = uVar23;
          uVar15 = *(uint *)(uVar13 + 4);
          if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar8 <= uVar15)) {
            *(int *)(uVar12 + 8) = iVar3;
            *(uint *)(iVar3 + 8) = uVar13;
            *(uint *)(iVar3 + 0xc) = uVar12;
            *(int *)(uVar13 + 0xc) = iVar3;
            goto LAB_0ca56be2;
          }
          uVar15 = *(uint *)(uVar13 + 8);
          uVar12 = uVar13;
          uVar23 = uVar15;
        } while (uVar15 != 0);
      }
      *(int *)(uVar13 + 8) = iVar3;
      *(uint *)(iVar3 + 8) = uVar15;
      *(uint *)(iVar3 + 0xc) = uVar13;
LAB_0ca56be2:
      while (puVar9 = (uint *)FUN_0ca42720(puVar2), (int)puVar9 < 0) {
        FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
        puVar9 = unaff_r6;
LAB_0ca56cc4:
        FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar9);
        unaff_r6 = puVar9;
LAB_0ca56cce:
        FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
        FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
        FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
        FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
        uVar12 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar3 = (int)uVar27;
        *(int *)(uVar15 + 0x34) = iVar3;
        *(uint *)(iVar3 + 8) = uVar12;
        *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar27 >> 0x20);
      }
    }
    return puVar9;
  }
  iVar5 = FUN_0ca284b8(pcStack_30,0x427,0x1b6);
  if (iVar5 < 0) {
    pcStack_48 = pcStack_30;
    iStack_44 = iVar5;
    FUN_0ca4ef40(3,0,0x2cc3249c);
    puVar2 = (uint *)FUN_0ca57f88(uVar13);
    if (iVar4 == 0) {
      return puVar2;
    }
    uVar19 = FUN_0ca6657c(uRam200b8060);
    puVar2 = (uint *)FUN_0ca0f7a0(uVar19,iVar4);
    if ((int)puVar2 < 0) {
      piVar7 = (int *)FUN_0ca40254();
      *piVar7 = -(int)puVar2;
      puVar2 = (uint *)0xffffffff;
    }
    return puVar2;
  }
  if ((int)puVar2 < iStack_34) {
    if (iVar4 != 0) {
      FUN_0c56fc70(param_1,iVar4,param_2,1);
      uVar19 = extraout_r1;
      goto LAB_0c5703a6;
    }
LAB_0c5704a4:
    pcStack_48 = (char *)iVar4;
    FUN_0ca4ef40(3,0,0x2cc32300,0x2cc32248);
    pcStack_48 = (char *)0x0;
    FUN_0ca27eb8(iVar5,extraout_r1_01,0,0);
    FUN_0ca2a76c(iVar5,param_2 + 1,0x18);
    FUN_0ca2a76c(iVar5,param_2[10],iVar3);
    pcStack_48 = (char *)0x0;
    FUN_0ca27eb8(0,extraout_r1_02,0x18,0);
    if (0 < (int)puVar2) goto LAB_0c5703d8;
    FUN_0ca57f88(uVar13);
  }
  else {
    puVar2 = (uint *)(iStack_34 + -1);
    if (iVar4 == 0) goto LAB_0c5704a4;
    FUN_0c56fc70(param_1,iVar4,param_2,0);
    uVar19 = extraout_r1_03;
LAB_0c5703a6:
    pcStack_48 = (char *)0x0;
    FUN_0ca27eb8(iVar5,uVar19,0,0);
    FUN_0ca2a76c(iVar5,param_2 + 1,0x18);
    FUN_0ca2a76c(iVar5,param_2[10],iVar3);
    pcStack_48 = (char *)0x0;
    FUN_0ca27eb8(iVar4,extraout_r1_00,0x18,0);
    if ((int)puVar2 < 1) {
      FUN_0ca57f88(uVar13);
    }
    else {
LAB_0c5703d8:
      iVar17 = 0;
      do {
        FUN_0ca28e80(iVar4,uVar13,iVar3);
        iVar17 = iVar17 + 1;
        FUN_0ca2a76c(iVar5,uVar13,iVar3);
      } while (iVar17 < (int)puVar2);
      FUN_0ca57f88(uVar13);
      if (iVar4 == 0) goto LAB_0c570400;
    }
    FUN_0ca2661c(iVar4);
  }
LAB_0c570400:
  if (iVar5 != 0) {
    FUN_0ca2661c(iVar5);
  }
  pcVar18 = pcStack_2c;
  FUN_0ca46c70(pcStack_2c);
  pcVar6 = pcStack_30;
  if ((((pcStack_30 == (char *)0x0) || (*pcStack_30 == '\0')) || (pcVar18 == (char *)0x0)) ||
     (*pcVar18 == '\0')) {
LAB_0ca2923c:
    iVar3 = 2;
    goto LAB_0ca290fc;
  }
  uVar15 = 1;
  pcStack_128 = pcStack_30;
  pcStack_124 = (char *)0x0;
  uStack_120 = 0;
  uStack_11c = 0;
  pbStack_118 = (byte *)0x0;
  pcStack_114 = (char *)0x0;
  uStack_110 = 1;
  uVar13 = FUN_0ca0fa00(&pcStack_128);
  pbVar20 = pbStack_118;
  pcVar1 = pcStack_124;
  if ((int)uVar13 < 0) {
    pcVar6 = pcStack_114;
    if (pcStack_114 != (char *)0x0) {
      pcVar6 = (char *)FUN_0ca42c48();
      pcStack_114 = (char *)0x0;
    }
  }
  else {
    if (pcStack_124 == (char *)0x0) {
      pcVar11 = pcStack_124;
      uVar8 = FUN_0ca3dfe4(0x2ccf9fc8,0x271);
LAB_0ca291aa:
      if (uVar8 == 3) {
LAB_0ca292b2:
        FUN_0ca10174(pcVar11);
        uVar13 = 0xffffffee;
        iVar3 = iStack_74;
      }
      else {
        if (*(int *)(pcVar11 + 0x14) != 0) {
LAB_0ca2901c:
          if (*(int *)(pcVar11 + 8) == 0) {
LAB_0ca29050:
            if (uVar13 == 0) {
              uVar13 = 0xffffffec;
              iVar3 = iStack_74;
              goto joined_r0x0ca290c6;
            }
          }
          else {
LAB_0ca29020:
            if (uVar15 != 0) goto LAB_0ca291b8;
            iVar3 = iStack_74;
            if (*(int *)(pcVar11 + 8) != 0) {
              uVar13 = 0xffffffd9;
              goto joined_r0x0ca290c6;
            }
            do {
              if (pcVar1 == pcVar11) {
                uVar13 = 0xffffffea;
                goto joined_r0x0ca290c6;
              }
              pcVar11 = *(char **)pcVar11;
            } while (pcVar11 != (char *)0x0);
          }
          FUN_0ca101b8(pcVar18);
          FUN_0ca10174(apcStack_f0[0]);
          goto LAB_0ca29062;
        }
LAB_0ca291b8:
        uVar13 = 0xffffffeb;
        iVar3 = iStack_74;
      }
    }
    else {
      uVar13 = *(ushort *)(pcStack_124 + 0x10) & 0xf;
      if ((uVar13 == 3) &&
         (pcVar16 = (char *)(uint)*pbStack_118, unaff_r9 = pbStack_118, pcVar16 != (char *)0x0)) {
        if (*(int *)(pcStack_124 + 0x14) == 0) {
LAB_0ca29260:
          FUN_0ca3dfe4(0x2ccf9fc8,0x15a);
LAB_0ca2926a:
          pcVar14 = *(code **)(pcVar16 + 0x68);
          if (pcVar14 == (code *)0x0) goto LAB_0ca29226;
LAB_0ca291d6:
          uVar13 = (*pcVar14)(pcVar1,pbVar20,apcStack_f0);
          if (-1 < (int)uVar13) {
            pcVar14 = *(code **)(*(int *)(pcVar1 + 0x14) + 0x80);
            if (pcVar14 == (code *)0x0) {
              pcVar14 = *(code **)(*(int *)(pcVar1 + 0x14) + 0x68);
            }
            iVar3 = (*pcVar14)(pcVar1,pcVar6,&pcStack_88);
            if (iVar3 < 0) {
LAB_0ca29224:
              pcVar16 = *(char **)(pcVar1 + 0x14);
LAB_0ca29226:
              uVar13 = (**(code **)(pcVar16 + 100))(pcVar1,pbVar20,pcVar6);
            }
            else if ((uStack_80 & 0xf000) == 0x4000) {
              if ((uStack_e8 & 0xf000) == 0x4000) {
                pcVar16 = *(char **)(pcVar1 + 0x14);
                if (*(code **)(pcVar16 + 0x60) == (code *)0x0) goto LAB_0ca29226;
                uVar13 = (**(code **)(pcVar16 + 0x60))(pcVar1,pcVar6);
                if (-1 < (int)uVar13) goto LAB_0ca29224;
              }
              else {
                uVar13 = 0xffffffeb;
              }
            }
            else {
              if ((uStack_e8 & 0xf000) != 0x4000) {
                pcVar16 = *(char **)(pcVar1 + 0x14);
                if (*(code **)(pcVar16 + 0x58) != (code *)0x0) {
                  (**(code **)(pcVar16 + 0x58))(pcVar1,pcVar6);
                  goto LAB_0ca29224;
                }
                goto LAB_0ca29226;
              }
              uVar13 = 0xffffffec;
            }
          }
        }
        else {
          if (*(int *)(*(int *)(pcStack_124 + 0x14) + 100) == 0) {
            FUN_0ca10174(pcStack_124);
            pcVar6 = pcStack_114;
            if (pcStack_114 != (char *)0x0) {
              pcVar6 = (char *)FUN_0ca42c48();
              pcStack_114 = (char *)0x0;
            }
            iVar3 = 0x26;
            goto LAB_0ca290fc;
          }
          pcVar16 = (char *)0x0;
          pcStack_108 = (char *)0x0;
          uStack_104 = 0;
          uStack_100 = 0;
          pcStack_fc = (char *)0x0;
          pcStack_10c = pcVar18;
          iStack_f8 = 0;
          uStack_f4 = 1;
          uVar13 = FUN_0ca0fa00(&pcStack_10c);
          pcVar6 = pcStack_fc;
          pcVar18 = pcStack_108;
          iVar3 = iStack_f8;
          if ((int)uVar13 < 0) goto joined_r0x0ca290c6;
          if ((pcStack_108 == (char *)0x0) || (pcStack_fc == (char *)0x0)) {
            FUN_0ca3dfe4(0x2ccf9fc8,0x178,0);
            pcVar10 = extraout_r1_04;
LAB_0ca2924c:
            FUN_0ca3dfe4(0x2ccf9fc8,0x7c,pcVar10);
LAB_0ca29256:
            FUN_0ca3dfe4(0x2ccf9fc8,0x82,pcVar16);
            goto LAB_0ca29260;
          }
          if (pcVar1 == pcStack_108) {
            uVar13 = func_0x0cbbb310(pbVar20,pcStack_fc);
            if (uVar13 != 0) {
              pcVar16 = *(char **)(pcVar1 + 0x14);
              pcVar14 = *(code **)(pcVar16 + 0x80);
              if (pcVar14 == (code *)0x0) goto LAB_0ca2926a;
              goto LAB_0ca291d6;
            }
          }
          else {
            uVar13 = 0xffffffee;
          }
        }
        FUN_0ca10174(pcVar18);
        iVar3 = iStack_f8;
      }
      else {
        pcStack_84 = (char *)0x0;
        uStack_80 = 0;
        uStack_7c = 0;
        uStack_78 = 0;
        pcStack_88 = pcVar18;
        uStack_70 = 1;
        iStack_74 = 0;
        iVar3 = FUN_0ca0fa00(&pcStack_88);
        if (-1 < iVar3) {
          apcStack_f0[0] = pcStack_84;
          if (pcStack_84 == (char *)0x0) {
            pcVar6 = (char *)FUN_0ca3dfe4(0x2ccf9fc8,0x73);
            goto LAB_0ca2923c;
          }
          uVar15 = *(ushort *)(pcVar1 + 0x10) & 0xf;
          pbVar20 = unaff_r9;
          pcVar11 = pcStack_84;
          if (uVar15 == 0xc) {
            pcVar10 = *(char **)(pcVar1 + 0x20);
            pcVar16 = (char *)0xc;
            if (pcVar10 == (char *)0x0) goto LAB_0ca2924c;
            uVar8 = *(ushort *)(pcStack_84 + 0x10) & 0xf;
            if (uVar8 == 0xc) goto LAB_0ca2903c;
            if ((pcVar1 != pcStack_84) && (pcStack_84 != pcVar10)) goto LAB_0ca291aa;
          }
          else {
            pcVar10 = pcVar1;
            if ((*(ushort *)(pcStack_84 + 0x10) & 0xf) == 0xc) {
LAB_0ca2903c:
              pcVar16 = *(char **)(pcStack_84 + 0x20);
              if (pcVar16 == (char *)0x0) goto LAB_0ca29256;
              if ((pcVar1 != pcStack_84) && (pcVar16 != pcVar10)) goto LAB_0ca29050;
            }
            else if (pcVar1 != pcStack_84) {
              if ((*(ushort *)(pcStack_84 + 0x10) & 0xf) != 3) {
                if (*(int *)(pcStack_84 + 0x14) != 0) goto LAB_0ca2901c;
                goto LAB_0ca29020;
              }
              goto LAB_0ca292b2;
            }
          }
          FUN_0ca10174(pcStack_84);
          uVar13 = 0;
          iVar3 = iStack_74;
          goto joined_r0x0ca290c6;
        }
LAB_0ca29062:
        FUN_0ca0f990();
        uVar13 = FUN_0ca102ec(pcVar18,0x1ff,apcStack_f0);
        pcVar11 = apcStack_f0[0];
        if (-1 < (int)uVar13) {
          for (; pcVar11 != (char *)0x0; pcVar11 = *(char **)pcVar11) {
            if (pcVar1 == pcVar11) {
              FUN_0ca101b8(pcVar18);
              uVar13 = 0xffffffea;
              goto LAB_0ca290be;
            }
          }
          *(undefined4 *)(apcStack_f0[0] + 8) = *(undefined4 *)(pcVar1 + 8);
          *(undefined2 *)(apcStack_f0[0] + 0x10) = *(undefined2 *)(pcVar1 + 0x10);
          *(undefined4 *)(apcStack_f0[0] + 0x14) = *(undefined4 *)(pcVar1 + 0x14);
          *(undefined2 *)(apcStack_f0[0] + 0x18) = *(undefined2 *)(pcVar1 + 0x18);
          *(undefined4 *)(apcStack_f0[0] + 0x1c) = *(undefined4 *)(pcVar1 + 0x1c);
          *(undefined4 *)(apcStack_f0[0] + 0x20) = *(undefined4 *)(pcVar1 + 0x20);
          pcVar1[0x14] = '\0';
          pcVar1[0x15] = '\0';
          pcVar1[0x16] = '\0';
          pcVar1[0x17] = '\0';
          uVar13 = FUN_0ca101b8(pcVar6);
          if (((int)uVar13 < 0) && (uVar13 != 0xfffffff0)) {
            FUN_0ca101b8(pcVar18);
          }
          else {
            uVar13 = 0;
            pcVar1[8] = '\0';
            pcVar1[9] = '\0';
            pcVar1[10] = '\0';
            pcVar1[0xb] = '\0';
            pcVar1[0] = '\0';
            pcVar1[1] = '\0';
            pcVar1[2] = '\0';
            pcVar1[3] = '\0';
          }
        }
LAB_0ca290be:
        FUN_0ca0f9b8();
        iVar3 = iStack_74;
      }
    }
joined_r0x0ca290c6:
    if (iVar3 != 0) {
      FUN_0ca42c48();
    }
    FUN_0ca10174(pcVar1);
    pcVar6 = pcStack_114;
    if (pcStack_114 != (char *)0x0) {
      pcVar6 = (char *)FUN_0ca42c48();
      pcStack_114 = (char *)0x0;
    }
    if (-1 < (int)uVar13) {
      return (uint *)0x0;
    }
  }
  iVar3 = -uVar13;
LAB_0ca290fc:
  piVar7 = (int *)FUN_0ca40254(pcVar6);
  *piVar7 = iVar3;
  return (uint *)0xffffffff;
}


