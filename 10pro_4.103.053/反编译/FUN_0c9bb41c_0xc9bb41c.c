// FUN_0c9bb41c @ 0xc9bb41c  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c9bb41c(byte *param_1,byte *param_2,byte *param_3,byte *param_4,undefined4 *param_5,
                   int *param_6,int *param_7)

{
  uint *puVar1;
  undefined1 uVar2;
  byte bVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  byte *extraout_r1;
  int iVar7;
  byte *extraout_r1_00;
  int *piVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  code *pcVar21;
  uint uVar22;
  byte *unaff_r10;
  byte *unaff_r11;
  byte *pbVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar24;
  byte *pbStack_254;
  int iStack_250;
  undefined4 *puStack_24c;
  undefined4 **ppuStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  byte *pbStack_234;
  byte *pbStack_230;
  byte *pbStack_22c;
  int iStack_228;
  byte *pbStack_224;
  undefined4 uStack_220;
  byte *pbStack_21c;
  byte *pbStack_218;
  undefined4 uStack_214;
  undefined8 uStack_210;
  undefined8 uStack_208;
  int iStack_1fc;
  uint uStack_1f8;
  uint uStack_1f4;
  byte *pbStack_1f0;
  byte *pbStack_1ec;
  byte *pbStack_1e4;
  int iStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  byte abStack_1c4 [32];
  byte abStack_1a4 [64];
  undefined8 uStack_164;
  int *piStack_15c;
  byte *pbStack_158;
  byte *pbStack_154;
  int iStack_150;
  byte *pbStack_14c;
  undefined4 uStack_148;
  byte *pbStack_144;
  byte *pbStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  byte *pbStack_118;
  byte *pbStack_114;
  byte *pbStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  int iStack_f0;
  byte abStack_ec [32];
  byte abStack_cc [64];
  undefined1 uStack_60;
  byte *pbStack_44;
  undefined4 *puStack_3c;
  undefined4 **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  piVar4 = (int *)FUN_0c9b5108(*param_7);
  iStack_2c = 0;
  iVar17 = *param_7;
  uStack_34 = 0x20120054;
  uStack_30 = 0xc9b4495;
  if (iRam20120054 != -1) {
    puStack_3c = &uStack_34;
    ppuStack_38 = &puStack_3c;
    FUN_0c9c1ddc(0x20120054,&ppuStack_38,0xc9b446d);
  }
  iVar6 = *(int *)(iVar17 + 8);
  piVar8 = (int *)(*(int *)(iVar17 + 0xc) - iVar6);
  if ((iRam20120058 - 1U < (uint)((int)piVar8 >> 2)) &&
     (piVar11 = *(int **)(iVar6 + (iRam20120058 - 1U) * 4), piVar11 != (int *)0x0)) {
    if (*(code **)(*piVar11 + 0x14) == (code *)0xc9b4a81) {
      if ((int)((uint)*(byte *)(piVar11 + 3) << 0x1f) < 0) {
        uVar9 = piVar11[4];
        iVar17 = piVar11[5];
        if (uVar9 < 0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar9 << 1));
          iVar6 = (int)&uStack_34 + 1;
        }
        else {
          piVar8 = piVar11;
          if (0xffffffef < uVar9) goto LAB_0c9bb972;
          uVar22 = uVar9 + 0x10 & 0xfffffff0;
          iVar6 = FUN_0c9c1e5c(uVar22);
          uStack_34 = uVar22 | 1;
          uStack_30 = uVar9;
          iStack_2c = iVar6;
        }
        func_0x0cbbb490(iVar6,iVar17,uVar9 + 1);
      }
      else {
        iStack_2c = piVar11[5];
        uStack_30 = piVar11[4];
        uStack_34 = piVar11[3];
      }
    }
    else {
      (**(code **)(*piVar11 + 0x14))(&uStack_34,piVar11);
    }
    *param_6 = (int)param_4;
    bVar3 = *param_1;
    if ((bVar3 == 0x2d) || (pbStack_44 = param_1, bVar3 == 0x2b)) {
      pbStack_44 = param_1 + 1;
      pbVar18 = param_4;
      if (*(code **)(*piVar4 + 0x1c) != (code *)0xc9b3809) {
        bVar3 = (**(code **)(*piVar4 + 0x1c))(piVar4);
        pbVar18 = (byte *)*param_6;
      }
      *param_6 = (int)(pbVar18 + 1);
      *pbVar18 = bVar3;
    }
    if ((((int)param_3 - (int)pbStack_44 < 2) || (*pbStack_44 != 0x30)) ||
       ((pbStack_44[1] & 0xdf) != 0x58)) {
      pbVar18 = pbStack_44;
      pbVar12 = pbStack_44;
      if (pbStack_44 < param_3) {
        do {
          pbVar20 = pbVar12 + 1;
          bVar3 = *pbVar12;
          if (((uRam201200a8 & 1) == 0) && (iVar17 = FUN_0c9ca63c(0x201200a8), iVar17 != 0)) {
            uRam201200ac = FUN_0ca41058(0x3f,0x2cd296dc,0);
            FUN_0c9ca6a0(0x201200a8);
          }
          pbVar18 = pbVar12;
        } while ((bVar3 - 0x30 < 10) && (pbVar18 = param_3, pbVar12 = pbVar20, param_3 != pbVar20));
      }
    }
    else {
      uVar2 = 0x30;
      if (*(code **)(*piVar4 + 0x1c) != (code *)0xc9b3809) {
        uVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4);
      }
      puVar15 = (undefined1 *)*param_6;
      *param_6 = (int)(puVar15 + 1);
      *puVar15 = uVar2;
      bVar3 = pbStack_44[1];
      pbStack_44 = pbStack_44 + 2;
      if (*(code **)(*piVar4 + 0x1c) != (code *)0xc9b3809) {
        bVar3 = (**(code **)(*piVar4 + 0x1c))(piVar4);
      }
      pbVar18 = (byte *)*param_6;
      *param_6 = (int)(pbVar18 + 1);
      *pbVar18 = bVar3;
      pbVar18 = pbStack_44;
      pbVar12 = pbStack_44;
      if (pbStack_44 < param_3) {
        do {
          pbVar18 = pbVar12;
          bVar3 = *pbVar18;
          FUN_0c9b5cac();
          pbVar12 = pbVar18 + 1;
          if ((9 < bVar3 - 0x30) && (5 < (bVar3 & 0xffffffdf) - 0x41)) break;
          pbVar18 = param_3;
        } while (param_3 != pbVar12);
      }
    }
    uVar9 = uStack_30;
    if (-1 < (int)((uStack_34 & 0xff) << 0x1f)) {
      uVar9 = (uStack_34 & 0xff) >> 1;
    }
    if (uVar9 == 0) {
      pbVar12 = (byte *)*param_6;
      if (*(code **)(*piVar4 + 0x20) == (code *)0xc9b3819) {
        uVar9 = 0;
        if (pbStack_44 != pbVar18) {
          uVar9 = (int)pbVar18 - (int)pbStack_44;
          if ((uVar9 - 1 < 6) || ((uint)((int)pbVar12 - (int)(pbStack_44 + 1)) < 3)) {
            pbStack_44 = pbStack_44 + -1;
            pbVar20 = pbVar12;
            do {
              pbStack_44 = pbStack_44 + 1;
              pbVar13 = pbVar20 + 1;
              *pbVar20 = *pbStack_44;
              pbVar20 = pbVar13;
            } while (pbVar12 + uVar9 != pbVar13);
          }
          else {
            uVar22 = uVar9 & 0xfffffffc;
            pbVar14 = pbVar12 + uVar22;
            pbVar20 = pbStack_44;
            pbVar13 = pbVar12;
            do {
              pbVar19 = pbVar13 + 4;
              *(undefined4 *)pbVar13 = *(undefined4 *)pbVar20;
              pbVar20 = pbVar20 + 4;
              pbVar13 = pbVar19;
            } while (pbVar14 != pbVar19);
            if (((uVar22 != uVar9) &&
                (pbVar12[(uVar9 >> 2) * 4] = pbStack_44[(uVar9 >> 2) * 4],
                pbVar18 != pbStack_44 + uVar22 + 1)) &&
               (pbVar14[1] = pbStack_44[uVar22 + 1], pbVar18 != pbStack_44 + uVar22 + 2)) {
              pbVar14[2] = pbStack_44[uVar22 + 2];
            }
          }
          pbVar12 = (byte *)*param_6;
        }
      }
      else {
        (**(code **)(*piVar4 + 0x20))(piVar4,pbStack_44,pbVar18);
        uVar9 = (int)pbVar18 - (int)pbStack_44;
        pbVar12 = (byte *)*param_6;
      }
      *param_6 = (int)(pbVar12 + uVar9);
    }
    else {
      if (pbStack_44 == pbVar18) {
        pcVar21 = *(code **)(*piVar11 + 0x10);
        if (pcVar21 != (code *)0xc9b3f9d) goto LAB_0c9bb934;
      }
      else {
        pbVar12 = pbStack_44;
        pbVar20 = pbVar18 + -1;
        if (pbStack_44 < pbVar18 + -1) {
          do {
            bVar3 = *pbVar12;
            pbVar13 = pbVar12 + 1;
            *pbVar12 = *pbVar20;
            pbVar14 = pbVar20 + -1;
            *pbVar20 = bVar3;
            pbVar12 = pbVar13;
            pbVar20 = pbVar14;
          } while (pbVar13 < pbVar14);
        }
        pcVar21 = *(code **)(*piVar11 + 0x10);
        if (pcVar21 == (code *)0xc9b3f9d) {
          uStack_60 = *(undefined1 *)((int)piVar11 + 9);
        }
        else {
LAB_0c9bb934:
          uStack_60 = (*pcVar21)(piVar11);
        }
        if (pbStack_44 < pbVar18) {
          uVar22 = 0;
          uVar9 = 0;
          pbVar12 = pbStack_44 + -1;
          do {
            while( true ) {
              iVar17 = iStack_2c;
              if (-1 < (int)(uStack_34 << 0x1f)) {
                iVar17 = (int)&uStack_34 + 1;
              }
              if ((*(byte *)(iVar17 + uVar22) == 0) || (*(byte *)(iVar17 + uVar22) != uVar9)) {
                uVar9 = uVar9 + 1;
              }
              else {
                puVar15 = (undefined1 *)*param_6;
                uVar9 = 1;
                *param_6 = (int)(puVar15 + 1);
                *puVar15 = uStack_60;
                uVar16 = uStack_30;
                if (-1 < (int)((uStack_34 & 0xff) << 0x1f)) {
                  uVar16 = (uStack_34 & 0xff) >> 1;
                }
                if (uVar22 < uVar16 - 1) {
                  uVar22 = uVar22 + 1;
                }
              }
              pbVar12 = pbVar12 + 1;
              bVar3 = *pbVar12;
              if (*(code **)(*piVar4 + 0x1c) != (code *)0xc9b3809) break;
              pbVar20 = (byte *)*param_6;
              *param_6 = (int)(pbVar20 + 1);
              *pbVar20 = bVar3;
              if (pbVar18 + -1 == pbVar12) goto LAB_0c9bb632;
            }
            uVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4);
            puVar15 = (undefined1 *)*param_6;
            *param_6 = (int)(puVar15 + 1);
            *puVar15 = uVar2;
          } while (pbVar18 + -1 != pbVar12);
        }
      }
LAB_0c9bb632:
      pbVar12 = param_4 + ((int)pbStack_44 - (int)param_1);
      if ((pbVar12 != (byte *)*param_6) && (pbVar20 = (byte *)*param_6 + -1, pbVar12 < pbVar20)) {
        do {
          bVar3 = *pbVar12;
          pbVar14 = pbVar12 + 1;
          *pbVar12 = *pbVar20;
          pbVar13 = pbVar20 + -1;
          *pbVar20 = bVar3;
          pbVar20 = pbVar13;
          pbVar12 = pbVar14;
        } while (pbVar14 < pbVar13);
      }
    }
    pbVar12 = pbVar18;
    if (pbVar18 < param_3) {
      do {
        bVar3 = *pbVar18;
        while( true ) {
          if (bVar3 == 0x2e) {
            if (*(code **)(*piVar11 + 0xc) == (code *)0xc9b3f8d) {
              uVar2 = (undefined1)piVar11[2];
            }
            else {
              uVar2 = (**(code **)(*piVar11 + 0xc))(piVar11);
            }
            puVar15 = (undefined1 *)*param_6;
            pbVar12 = pbVar18 + 1;
            *param_6 = (int)(puVar15 + 1);
            *puVar15 = uVar2;
            pcVar21 = *(code **)(*piVar4 + 0x20);
            pbVar18 = (byte *)*param_6;
            goto joined_r0x0c9bb75e;
          }
          pbVar18 = pbVar18 + 1;
          pbVar12 = param_3;
          if (*(code **)(*piVar4 + 0x1c) == (code *)0xc9b3809) break;
          uVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4);
          puVar15 = (undefined1 *)*param_6;
          *param_6 = (int)(puVar15 + 1);
          *puVar15 = uVar2;
          if (param_3 == pbVar18) goto LAB_0c9bb68a;
          bVar3 = *pbVar18;
        }
        pbVar20 = (byte *)*param_6;
        *param_6 = (int)(pbVar20 + 1);
        *pbVar20 = bVar3;
      } while (param_3 != pbVar18);
    }
LAB_0c9bb68a:
    pcVar21 = *(code **)(*piVar4 + 0x20);
    pbVar18 = (byte *)*param_6;
joined_r0x0c9bb75e:
    if (pcVar21 == (code *)0xc9b3819) {
      if (pbVar12 == param_3) {
        pbVar20 = (byte *)0x0;
        goto LAB_0c9bb6c6;
      }
      pbVar20 = param_3 + -(int)pbVar12;
      if ((pbVar20 + -1 < (byte *)0x6) || ((uint)((int)pbVar18 - (int)(pbVar12 + 1)) < 3)) {
        pbVar12 = pbVar12 + -1;
        pbVar13 = pbVar18;
        do {
          pbVar12 = pbVar12 + 1;
          pbVar14 = pbVar13 + 1;
          *pbVar13 = *pbVar12;
          pbVar13 = pbVar14;
        } while (pbVar18 + (int)pbVar20 != pbVar14);
      }
      else {
        pbVar19 = (byte *)((uint)pbVar20 & 0xfffffffc);
        pbVar23 = pbVar19 + (int)pbVar18;
        pbVar13 = pbVar12;
        pbVar14 = pbVar18;
        do {
          pbVar10 = pbVar14 + 4;
          *(undefined4 *)pbVar14 = *(undefined4 *)pbVar13;
          pbVar13 = pbVar13 + 4;
          pbVar14 = pbVar10;
        } while (pbVar23 != pbVar10);
        pbVar13 = pbVar12 + (int)pbVar19;
        if (((pbVar19 != pbVar20) &&
            (pbVar18[((uint)pbVar20 >> 2) * 4] = pbVar12[((uint)pbVar20 >> 2) * 4],
            param_3 != pbVar13 + 1)) && (pbVar23[1] = pbVar13[1], param_3 != pbVar13 + 2)) {
          pbVar23[2] = pbVar13[2];
        }
      }
    }
    else {
      (*pcVar21)(piVar4,pbVar12,param_3);
      pbVar20 = param_3 + -(int)pbVar12;
    }
    pbVar18 = (byte *)*param_6;
LAB_0c9bb6c6:
    pbVar18 = pbVar18 + (int)pbVar20;
    *param_6 = (int)pbVar18;
    if (param_3 != param_2) {
      pbVar18 = param_4 + ((int)param_2 - (int)param_1);
    }
    *param_5 = pbVar18;
    if (-1 < (int)(uStack_34 << 0x1f)) {
      return pbVar20;
    }
    pbVar18 = (byte *)FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    return pbVar18;
  }
LAB_0c9bb972:
  FUN_0ca47fd4();
  uStack_100 = 0x25;
  uStack_fc = 0;
  iStack_11c = 0;
  pbStack_114 = extraout_r1;
  iVar17 = FUN_0c9b6e28((byte *)((int)&uStack_100 + 1),0x2ccef414,piVar8[1]);
  pbVar18 = abStack_ec;
  uVar24 = CONCAT44(extraout_s1,extraout_s0);
  pbStack_10c = pbVar18;
  if (iVar17 == 0) {
    uVar5 = FUN_0c9b5cac();
    pbVar12 = (byte *)&uStack_100;
    uStack_138 = uVar24;
    iVar17 = FUN_0c9b5be8(pbVar18,0x1e,uVar5);
    if (0x1d < iVar17) {
      uVar5 = FUN_0c9b5cac();
      pbVar20 = (byte *)&uStack_100;
      uStack_138 = uVar24;
      iVar17 = FUN_0c9b5c2c(&pbStack_10c,uVar5);
      goto LAB_0c9bbac2;
    }
LAB_0c9bb9e8:
    unaff_r10 = pbStack_10c + iVar17;
    pbVar20 = (byte *)(piVar8[1] & 0xb0);
    pbVar13 = (byte *)0x0;
    if (pbVar20 != (byte *)0x10) goto LAB_0c9bb9f6;
LAB_0c9bbada:
    pbVar20 = (byte *)(uint)*pbStack_10c;
    if ((pbVar20 == (byte *)0x2d) || (pbVar20 == (byte *)0x2b)) {
      pbStack_118 = pbStack_10c + 1;
LAB_0c9bba00:
      pbVar12 = pbStack_118;
      if (pbStack_10c == pbVar18) goto LAB_0c9bbafc;
LAB_0c9bba04:
      unaff_r11 = pbStack_10c;
      pbVar18 = (byte *)FUN_0ca57fd4(iVar17 << 1);
      pbVar14 = pbVar18;
      if (pbVar18 == (byte *)0x0) goto LAB_0c9bbc4a;
    }
    else {
      if (((1 < iVar17) && (pbVar20 == (byte *)0x30)) &&
         (pbVar20 = (byte *)(pbStack_10c[1] & 0xdf), pbVar20 == (byte *)0x58)) {
        pbStack_118 = pbStack_10c + 2;
        goto LAB_0c9bba00;
      }
      pbStack_118 = pbStack_10c;
      if (pbStack_10c != pbVar18) goto LAB_0c9bba04;
LAB_0c9bbafc:
      pbVar18 = abStack_cc;
      pbVar14 = (byte *)0x0;
      unaff_r11 = pbStack_10c;
    }
    FUN_0c9b212c(&uStack_f8,piVar8);
    uStack_130 = CONCAT44(uStack_130._4_4_,&uStack_f8);
    uStack_138 = CONCAT44(&iStack_104,&uStack_108);
    FUN_0c9bb41c(unaff_r11,pbStack_118,unaff_r10,pbVar18);
    iVar17 = uStack_f8[1];
    uStack_f8[1] = iVar17 + -1;
    if (iVar17 == 0) {
      pcVar21 = *(code **)(*uStack_f8 + 8);
      if (pcVar21 == (code *)0xc9b37f9) {
        (**(code **)(*uStack_f8 + 4))();
      }
      else {
        (*pcVar21)();
      }
    }
    pbStack_118 = (byte *)iStack_104;
    if (extraout_r1 != (byte *)0x0) {
      iVar17 = piVar8[3];
      iVar6 = uStack_108 - (int)pbVar18;
      if (iStack_104 - (int)pbVar18 < iVar17) {
        if ((iVar6 < 1) ||
           (iStack_124 = iVar17, iStack_120 = iVar6,
           iVar6 = (**(code **)(*(int *)extraout_r1 + 0x30))(extraout_r1,pbVar18),
           iVar17 = iStack_124, iVar6 == iStack_120)) {
          iVar17 = iVar17 - (iStack_104 - (int)pbVar18);
          if (iVar17 < 0xb) {
            uStack_f8 = (int *)CONCAT31(uStack_f8._1_3_,(char)iVar17 * '\x02');
            iVar6 = (int)&uStack_f8 + 1;
          }
          else {
            uVar9 = iVar17 + 0x10U & 0xfffffff0;
            iVar6 = FUN_0c9c1e5c(uVar9);
            uStack_f8 = (int *)(uVar9 | 1);
            iStack_f4 = iVar17;
            iStack_f0 = iVar6;
          }
          iVar6 = func_0x0cbbb510(iVar6,iStack_11c,iVar17);
          *(undefined1 *)(iVar6 + iVar17) = 0;
          iVar7 = (int)uStack_f8 << 0x1f;
          iVar6 = iVar7;
          if (iVar7 < 0) {
            iVar6 = iStack_f0;
          }
          if (iVar7 >= 0) {
            iVar6 = (int)&uStack_f8 + 1;
          }
          iVar6 = (**(code **)(*(int *)extraout_r1 + 0x30))(extraout_r1,iVar6,iVar17);
          if (iVar6 == iVar17) {
            if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_f0,(uint)uStack_f8 & 0xfffffffe);
            }
            goto LAB_0c9bba78;
          }
          if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_f0,(uint)uStack_f8 & 0xfffffffe);
          }
        }
      }
      else if ((iVar6 < 1) ||
              (iStack_11c = iVar6,
              iVar17 = (**(code **)(*(int *)extraout_r1 + 0x30))(extraout_r1,pbVar18),
              iVar17 == iStack_11c)) {
LAB_0c9bba78:
        iVar17 = (int)pbStack_118 - uStack_108;
        if ((iVar17 < 1) ||
           (iVar6 = (**(code **)(*(int *)extraout_r1 + 0x30))(extraout_r1,uStack_108,iVar17),
           iVar17 == iVar6)) {
          piVar8[3] = 0;
        }
        else {
          pbStack_114 = (byte *)0x0;
        }
        goto LAB_0c9bba88;
      }
    }
    pbStack_114 = (byte *)0x0;
LAB_0c9bba88:
    if (pbVar14 != (byte *)0x0) {
      FUN_0ca57f88(pbVar14);
    }
    if (pbVar13 != (byte *)0x0) {
      FUN_0ca57f88(pbVar13);
    }
    return pbStack_114;
  }
  uVar5 = FUN_0c9b5cac();
  uStack_138 = CONCAT44(uStack_138._4_4_,piVar8[2]);
  pbVar12 = (byte *)&uStack_100;
  uStack_130 = uVar24;
  iVar17 = FUN_0c9b5be8(pbVar18,0x1e,uVar5);
  if (iVar17 < 0x1e) goto LAB_0c9bb9e8;
  uVar5 = FUN_0c9b5cac();
  pbVar12 = (byte *)piVar8[2];
  pbVar20 = (byte *)&uStack_100;
  uStack_138 = uVar24;
  iVar17 = FUN_0c9b5c2c(&pbStack_10c,uVar5);
LAB_0c9bbac2:
  pbVar13 = (byte *)(iVar17 + 1);
  if (pbVar13 != (byte *)0x0) {
    pbVar20 = (byte *)(piVar8[1] & 0xb0);
    unaff_r10 = pbStack_10c + iVar17;
    pbVar13 = pbStack_10c;
    if (pbVar20 == (byte *)0x10) goto LAB_0c9bbada;
LAB_0c9bb9f6:
    pbStack_118 = pbStack_10c;
    if (pbVar20 == (byte *)0x20) {
      pbStack_118 = unaff_r10;
    }
    goto LAB_0c9bba00;
  }
LAB_0c9bbc4a:
  uVar5 = 0xc9bbc4f;
  FUN_0c9c1f1c();
  uStack_1f4 = (uint)pbVar12 >> 0x12;
  uStack_13c = uVar5;
  pbStack_140 = unaff_r11;
  pbStack_144 = unaff_r10;
  uStack_148 = 0;
  pbStack_14c = extraout_r1;
  iStack_150 = (int)&uStack_30 + 1;
  pbStack_154 = pbVar18;
  pbStack_158 = pbVar13;
  piStack_15c = piVar8;
  uStack_164 = uVar24;
  uStack_1d8 = 0x25;
  uStack_1d4 = 0;
  pbStack_1ec = extraout_r1_00;
  iVar17 = FUN_0c9b6e28((byte *)((int)&uStack_1d8 + 1),0x2ccd5134,*(undefined4 *)(pbVar20 + 4));
  pbVar18 = abStack_1c4;
  uVar24 = CONCAT44(extraout_s1_00,extraout_s0_00);
  pbStack_1e4 = pbVar18;
  if (iVar17 == 0) {
    uVar5 = FUN_0c9b5cac();
    pbVar12 = (byte *)&uStack_1d8;
    uStack_210 = uVar24;
    iVar17 = FUN_0c9b5be8(pbVar18,0x1e,uVar5);
    if (0x1d < iVar17) {
      uVar5 = FUN_0c9b5cac();
      pbVar13 = (byte *)&uStack_1d8;
      uStack_210 = uVar24;
      iVar17 = FUN_0c9b5c2c(&pbStack_1e4,uVar5);
      goto LAB_0c9bbd96;
    }
LAB_0c9bbcbc:
    unaff_r10 = pbStack_1e4 + iVar17;
    pbVar13 = (byte *)(*(uint *)(pbVar20 + 4) & 0xb0);
    pbVar14 = (byte *)0x0;
    if (pbVar13 != (byte *)0x10) goto LAB_0c9bbcca;
LAB_0c9bbdae:
    pbVar13 = (byte *)(uint)*pbStack_1e4;
    if ((pbVar13 == (byte *)0x2d) || (pbVar13 == (byte *)0x2b)) {
      pbStack_1f0 = pbStack_1e4 + 1;
      goto LAB_0c9bbcd4;
    }
    if (((1 < iVar17) && (pbVar13 == (byte *)0x30)) &&
       (pbVar13 = (byte *)(pbStack_1e4[1] & 0xdf), pbVar13 == (byte *)0x58)) {
      pbStack_1f0 = pbStack_1e4 + 2;
      goto LAB_0c9bbcd4;
    }
    pbStack_1f0 = pbStack_1e4;
    if (pbStack_1e4 != pbVar18) goto LAB_0c9bbcd8;
LAB_0c9bbdd0:
    pbVar18 = abStack_1a4;
    pbVar19 = (byte *)0x0;
    unaff_r11 = pbStack_1e4;
  }
  else {
    uVar5 = FUN_0c9b5cac();
    uStack_210 = CONCAT44(uStack_210._4_4_,*(undefined4 *)(pbVar20 + 8));
    pbVar12 = (byte *)&uStack_1d8;
    uStack_208 = uVar24;
    iVar17 = FUN_0c9b5be8(pbVar18,0x1e,uVar5);
    if (iVar17 < 0x1e) goto LAB_0c9bbcbc;
    uVar5 = FUN_0c9b5cac();
    pbVar12 = *(byte **)(pbVar20 + 8);
    pbVar13 = (byte *)&uStack_1d8;
    uStack_210 = uVar24;
    iVar17 = FUN_0c9b5c2c(&pbStack_1e4,uVar5);
LAB_0c9bbd96:
    pbVar14 = (byte *)(iVar17 + 1);
    if (pbVar14 == (byte *)0x0) goto LAB_0c9bbf1e;
    pbVar13 = (byte *)(*(uint *)(pbVar20 + 4) & 0xb0);
    unaff_r10 = pbStack_1e4 + iVar17;
    pbVar14 = pbStack_1e4;
    if (pbVar13 == (byte *)0x10) goto LAB_0c9bbdae;
LAB_0c9bbcca:
    pbStack_1f0 = pbStack_1e4;
    if (pbVar13 == (byte *)0x20) {
      pbStack_1f0 = unaff_r10;
    }
LAB_0c9bbcd4:
    pbVar12 = pbStack_1f0;
    if (pbStack_1e4 == pbVar18) goto LAB_0c9bbdd0;
LAB_0c9bbcd8:
    unaff_r11 = pbStack_1e4;
    pbVar18 = (byte *)FUN_0ca57fd4(iVar17 << 1);
    pbVar19 = pbVar18;
    if (pbVar18 == (byte *)0x0) {
LAB_0c9bbf1e:
      uVar5 = 0xc9bbf23;
      uVar24 = FUN_0c9c1f1c();
      pbVar23 = (byte *)((ulonglong)uVar24 >> 0x20);
      *(byte **)(pbVar18 + (int)pbVar20) = pbVar20;
      iStack_228 = (int)&uStack_108 + 1;
      uStack_220 = 0;
      pbVar19 = (byte *)uStack_208;
      pbVar10 = uStack_208._4_4_;
      puVar1 = (uint *)uStack_210;
      pbStack_234 = pbVar20;
      pbStack_230 = pbVar14;
      pbStack_22c = pbVar18;
      pbStack_224 = extraout_r1_00;
      pbStack_21c = unaff_r10;
      pbStack_218 = unaff_r11;
      uStack_214 = uVar5;
      FUN_0c9b212c(&iStack_250,(uint)pbVar12 >> 0x12);
      uStack_23c = 0;
      uStack_244 = 0x20120084;
      uStack_240 = 0xc9b4495;
      if (iRam20120084 != -1) {
        puStack_24c = &uStack_244;
        ppuStack_248 = &puStack_24c;
        FUN_0c9c1ddc(0x20120084,&ppuStack_248,0xc9b446d);
      }
      if (((uint)(*(int *)(iStack_250 + 0xc) - *(int *)(iStack_250 + 8) >> 2) <= iRam20120088 - 1U)
         || (piVar4 = *(int **)(*(int *)(iStack_250 + 8) + (iRam20120088 - 1U) * 4),
            piVar4 == (int *)0x0)) {
        FUN_0ca47fd4();
LAB_0c9bc2b8:
                    /* WARNING: Does not return */
        pcVar21 = (code *)software_udf(0xff,0xc9bc2bc);
        (*pcVar21)();
      }
      FUN_0c9b60ec(&iStack_250);
      *puVar1 = 0;
      if (pbVar19 == pbVar10) {
joined_r0x0c9bbfe6:
        if ((pbVar23 == (byte *)0x0) ||
           ((*(int *)((int)pbVar23 + 0xc) == *(int *)((int)pbVar23 + 0x10) &&
            (iVar17 = (**(code **)(*(int *)pbVar23 + 0x24))(pbVar23), iVar17 == -1)))) {
          if ((pbVar13 != (byte *)0x0) &&
             ((*(int *)((int)pbVar13 + 0x10) != *(int *)((int)pbVar13 + 0xc) ||
              (iVar17 = (**(code **)(*(int *)pbVar13 + 0x24))(pbVar13), iVar17 != -1)))) {
            return (byte *)0x0;
          }
LAB_0c9bc1ac:
          pbVar23 = (byte *)0x0;
        }
        else {
          if (pbVar13 == (byte *)0x0) {
            return pbVar23;
          }
          if ((*(int *)((int)pbVar13 + 0xc) == *(int *)((int)pbVar13 + 0x10)) &&
             (iVar17 = (**(code **)(*(int *)pbVar13 + 0x24))(pbVar13), iVar17 == -1)) {
            return pbVar23;
          }
        }
        *puVar1 = *puVar1 | 2;
        return pbVar23;
      }
      do {
        if ((pbVar23 != (byte *)0x0) &&
           ((*(int *)(pbVar23 + 0xc) != *(int *)(pbVar23 + 0x10) ||
            (iVar17 = (**(code **)(*(int *)pbVar23 + 0x24))(pbVar23), iVar17 != -1)))) {
          if ((pbVar13 == (byte *)0x0) ||
             ((*(int *)(pbVar13 + 0xc) == *(int *)(pbVar13 + 0x10) &&
              (iVar17 = (**(code **)(*(int *)pbVar13 + 0x24))(pbVar13), iVar17 == -1)))) {
            pbVar13 = (byte *)0x0;
            goto LAB_0c9bc046;
          }
          goto LAB_0c9bbfde;
        }
        if ((pbVar13 == (byte *)0x0) ||
           ((*(int *)(pbVar13 + 0xc) == *(int *)(pbVar13 + 0x10) &&
            (iVar17 = (**(code **)(*(int *)pbVar13 + 0x24))(pbVar13), iVar17 == -1)))) {
          *puVar1 = 4;
          goto LAB_0c9bc1ac;
        }
        pbVar23 = (byte *)0x0;
LAB_0c9bc046:
        uVar9 = (uint)*pbVar19;
        if (*(code **)(*piVar4 + 0x24) == (code *)0xc9b3899) {
          if (-1 < (int)(uVar9 << 0x18)) {
            if (uVar9 == 0x25) {
              if (pbVar10 != pbVar19 + 1) {
                uVar9 = (uint)pbVar19[1];
LAB_0c9bc0a6:
                pbStack_254 = pbVar19 + 1;
                if ((uVar9 & 0x80) == 0) goto LAB_0c9bc1de;
                uVar22 = 0;
                uVar9 = 0;
                goto LAB_0c9bc0b4;
              }
              goto LAB_0c9bbfde;
            }
LAB_0c9bc0e0:
            if (*(int *)(piVar4[2] + uVar9 * 4) << 0x1f < 0) {
              do {
                pbVar19 = pbVar19 + 1;
                if ((pbVar10 == pbVar19) || ((char)*pbVar19 < '\0')) break;
              } while (*(int *)(piVar4[2] + (uint)*pbVar19 * 4) << 0x1f < 0);
              if (pbVar23 != (byte *)0x0) goto LAB_0c9bc158;
LAB_0c9bc112:
              if (pbVar13 != (byte *)0x0) {
                if (*(int *)(pbVar13 + 0xc) != *(int *)(pbVar13 + 0x10)) goto LAB_0c9bc2b8;
                iVar17 = (**(code **)(*(int *)pbVar13 + 0x24))(pbVar13);
                if (iVar17 != -1) {
                  pbVar23 = (byte *)0x0;
                  do {
                    pbVar18 = *(byte **)(pbVar23 + 0xc);
                    if (pbVar18 != *(byte **)(pbVar23 + 0x10)) goto LAB_0c9bc138;
                    uVar22 = (**(code **)(*(int *)pbVar23 + 0x24))(pbVar23);
                    uVar9 = uVar22 & 0xff;
                    while( true ) {
                      if (((int)(uVar22 << 0x18) < 0) ||
                         (-1 < *(int *)(piVar4[2] + uVar9 * 4) << 0x1f)) goto LAB_0c9bc084;
                      if (*(int *)(pbVar23 + 0xc) == *(int *)(pbVar23 + 0x10)) {
                        (**(code **)(*(int *)pbVar23 + 0x28))(pbVar23);
                      }
                      else {
                        *(int *)(pbVar23 + 0xc) = *(int *)(pbVar23 + 0xc) + 1;
                      }
LAB_0c9bc158:
                      pbVar18 = *(byte **)(pbVar23 + 0xc);
                      if (pbVar18 == *(byte **)(pbVar23 + 0x10)) break;
                      if (pbVar13 != (byte *)0x0) goto LAB_0c9bc168;
LAB_0c9bc138:
                      uVar22 = (uint)*pbVar18;
                      uVar9 = uVar22;
                    }
                    iVar17 = (**(code **)(*(int *)pbVar23 + 0x24))(pbVar23);
                    if (iVar17 == -1) goto LAB_0c9bc112;
                    if (pbVar13 == (byte *)0x0) goto LAB_0c9bc17e;
LAB_0c9bc168:
                    if ((*(int *)(pbVar13 + 0x10) != *(int *)(pbVar13 + 0xc)) ||
                       (iVar17 = (**(code **)(*(int *)pbVar13 + 0x24))(pbVar13), iVar17 != -1))
                    goto LAB_0c9bc084;
LAB_0c9bc17e:
                    pbVar13 = (byte *)0x0;
                  } while( true );
                }
              }
              pbVar13 = (byte *)0x0;
              pbVar23 = (byte *)0x0;
              goto LAB_0c9bc084;
            }
          }
LAB_0c9bc058:
          if (*(undefined1 **)(pbVar23 + 0xc) == *(undefined1 **)(pbVar23 + 0x10)) {
            uVar2 = (**(code **)(*(int *)pbVar23 + 0x24))(pbVar23);
          }
          else {
            uVar2 = **(undefined1 **)(pbVar23 + 0xc);
          }
          iVar17 = (**(code **)(*piVar4 + 0xc))(piVar4,uVar2);
          iVar6 = (**(code **)(*piVar4 + 0xc))(piVar4,*pbVar19);
          if (iVar6 == iVar17) {
            if (*(int *)(pbVar23 + 0xc) == *(int *)(pbVar23 + 0x10)) {
              (**(code **)(*(int *)pbVar23 + 0x28))(pbVar23);
            }
            else {
              *(int *)(pbVar23 + 0xc) = *(int *)(pbVar23 + 0xc) + 1;
            }
            pbVar19 = pbVar19 + 1;
          }
          else {
            *puVar1 = 4;
          }
        }
        else {
          iVar17 = (**(code **)(*piVar4 + 0x24))(piVar4,uVar9,0);
          if (iVar17 != 0x25) {
            uVar9 = (uint)*pbVar19;
            if (-1 < (char)*pbVar19) goto LAB_0c9bc0e0;
            goto LAB_0c9bc058;
          }
          if (pbVar10 == pbVar19 + 1) {
LAB_0c9bbfde:
            *puVar1 = 4;
            goto joined_r0x0c9bbfe6;
          }
          uVar9 = (uint)pbVar19[1];
          if (*(code **)(*piVar4 + 0x24) == (code *)0xc9b3899) goto LAB_0c9bc0a6;
          uVar9 = (**(code **)(*piVar4 + 0x24))(piVar4,uVar9,0);
LAB_0c9bc1de:
          pbStack_254 = pbVar19 + 1;
          if ((uVar9 == 0x45) || (uVar9 == 0x30)) {
            pbStack_254 = pbVar19 + 2;
            if (pbVar10 == pbStack_254) goto LAB_0c9bbfde;
            uVar22 = (uint)pbVar19[2];
            if (*(code **)(*piVar4 + 0x24) == (code *)0xc9b3899) {
              if ((pbVar19[2] & 0x80) != 0) {
                uVar22 = 0;
              }
            }
            else {
              uVar22 = (**(code **)(*piVar4 + 0x24))(piVar4,uVar22,0);
            }
          }
          else {
            uVar22 = uVar9;
            uVar9 = 0;
          }
LAB_0c9bc0b4:
          pbVar23 = (byte *)(**(code **)(*(int *)uVar24 + 0x24))
                                      ((int *)uVar24,pbVar23,pbVar13,(uint)pbVar12 >> 0x12,puVar1,
                                       uStack_210._4_4_,uVar22,uVar9);
          pbVar19 = pbStack_254 + 1;
        }
LAB_0c9bc084:
        if ((pbVar10 == pbVar19) || (*puVar1 != 0)) goto joined_r0x0c9bbfe6;
      } while( true );
    }
  }
  FUN_0c9b212c(&uStack_1d0,pbVar20);
  uStack_208 = CONCAT44(uStack_208._4_4_,&uStack_1d0);
  uStack_210 = CONCAT44(&iStack_1dc,&iStack_1e0);
  FUN_0c9bb41c(unaff_r11,pbStack_1f0,unaff_r10,pbVar18);
  iVar17 = uStack_1d0[1];
  uStack_1d0[1] = iVar17 + -1;
  if (iVar17 == 0) {
    pcVar21 = *(code **)(*uStack_1d0 + 8);
    if (pcVar21 == (code *)0xc9b37f9) {
      (**(code **)(*uStack_1d0 + 4))();
    }
    else {
      (*pcVar21)();
    }
  }
  pbStack_1f0 = (byte *)iStack_1dc;
  if (extraout_r1_00 != (byte *)0x0) {
    iVar17 = *(int *)(pbVar20 + 0xc);
    uVar9 = iStack_1e0 - (int)pbVar18;
    if (iStack_1dc - (int)pbVar18 < iVar17) {
      if (((int)uVar9 < 1) ||
         (iStack_1fc = iVar17, uStack_1f8 = uVar9,
         uVar9 = (**(code **)(*(int *)extraout_r1_00 + 0x30))(extraout_r1_00,pbVar18),
         iVar17 = iStack_1fc, uVar9 == uStack_1f8)) {
        iVar17 = iVar17 - (iStack_1dc - (int)pbVar18);
        if (iVar17 < 0xb) {
          uStack_1d0 = (int *)CONCAT31(uStack_1d0._1_3_,(char)iVar17 * '\x02');
          iVar6 = (int)&uStack_1d0 + 1;
        }
        else {
          uVar9 = iVar17 + 0x10U & 0xfffffff0;
          iVar6 = FUN_0c9c1e5c(uVar9);
          uStack_1d0 = (int *)(uVar9 | 1);
          iStack_1cc = iVar17;
          iStack_1c8 = iVar6;
        }
        iVar6 = func_0x0cbbb510(iVar6,uStack_1f4,iVar17);
        *(undefined1 *)(iVar6 + iVar17) = 0;
        iVar7 = (int)uStack_1d0 << 0x1f;
        iVar6 = iVar7;
        if (iVar7 < 0) {
          iVar6 = iStack_1c8;
        }
        if (iVar7 >= 0) {
          iVar6 = (int)&uStack_1d0 + 1;
        }
        iVar6 = (**(code **)(*(int *)extraout_r1_00 + 0x30))(extraout_r1_00,iVar6,iVar17);
        if (iVar6 == iVar17) {
          if ((int)(((uint)uStack_1d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_1c8,(uint)uStack_1d0 & 0xfffffffe);
          }
          goto LAB_0c9bbd4c;
        }
        if ((int)(((uint)uStack_1d0 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_1c8,(uint)uStack_1d0 & 0xfffffffe);
        }
      }
    }
    else if (((int)uVar9 < 1) ||
            (uStack_1f4 = uVar9,
            uVar9 = (**(code **)(*(int *)extraout_r1_00 + 0x30))(extraout_r1_00,pbVar18),
            uVar9 == uStack_1f4)) {
LAB_0c9bbd4c:
      iVar17 = (int)pbStack_1f0 - iStack_1e0;
      if ((iVar17 < 1) ||
         (iVar6 = (**(code **)(*(int *)extraout_r1_00 + 0x30))(extraout_r1_00,iStack_1e0,iVar17),
         iVar17 == iVar6)) {
        pbVar20[0xc] = 0;
        pbVar20[0xd] = 0;
        pbVar20[0xe] = 0;
        pbVar20[0xf] = 0;
      }
      else {
        pbStack_1ec = (byte *)0x0;
      }
      goto LAB_0c9bbd5c;
    }
  }
  pbStack_1ec = (byte *)0x0;
LAB_0c9bbd5c:
  if (pbVar19 != (byte *)0x0) {
    FUN_0ca57f88(pbVar19);
  }
  if (pbVar14 != (byte *)0x0) {
    FUN_0ca57f88(pbVar14);
  }
  return pbStack_1ec;
}


