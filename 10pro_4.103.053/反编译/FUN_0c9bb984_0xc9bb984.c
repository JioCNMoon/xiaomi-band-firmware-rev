// FUN_0c9bb984 @ 0xc9bb984  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c9bb984(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  uint *puVar1;
  byte *pbVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int *extraout_r1;
  undefined4 *puVar9;
  int iVar10;
  code *pcVar11;
  int *piVar12;
  byte *pbVar13;
  int *piVar14;
  byte *pbVar15;
  byte *pbVar16;
  int *piVar17;
  byte *unaff_r10;
  uint uVar18;
  byte *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar19;
  byte *pbStack_1f4;
  int iStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 **ppuStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d4;
  byte *pbStack_1d0;
  byte *pbStack_1cc;
  int iStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  byte *pbStack_1bc;
  byte *pbStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  int iStack_19c;
  uint uStack_198;
  uint uStack_194;
  byte *pbStack_190;
  int *piStack_18c;
  byte *pbStack_184;
  int iStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  int iStack_168;
  byte abStack_164 [32];
  byte abStack_144 [64];
  undefined8 uStack_104;
  int iStack_fc;
  byte *pbStack_f8;
  byte *pbStack_f4;
  undefined1 *puStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  byte *pbStack_e4;
  byte *pbStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  byte *pbStack_b8;
  int *piStack_b4;
  byte *pbStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  byte abStack_8c [32];
  byte abStack_6c [64];
  
  uStack_a0 = 0x25;
  uStack_9c = 0;
  iStack_bc = param_4;
  piStack_b4 = param_2;
  iVar4 = FUN_0c9b6e28((int)&uStack_a0 + 1,0x2ccef414,*(undefined4 *)(param_3 + 4));
  pbVar6 = abStack_8c;
  uVar19 = CONCAT44(extraout_s1,extraout_s0);
  pbStack_ac = pbVar6;
  if (iVar4 == 0) {
    uVar5 = FUN_0c9b5cac();
    pbVar13 = (byte *)&uStack_a0;
    uStack_d8 = uVar19;
    iVar4 = FUN_0c9b5be8(pbVar6,0x1e,uVar5);
    if (0x1d < iVar4) {
      uVar5 = FUN_0c9b5cac();
      puVar9 = &uStack_a0;
      uStack_d8 = uVar19;
      iVar4 = FUN_0c9b5c2c(&pbStack_ac,uVar5);
      goto LAB_0c9bbac2;
    }
LAB_0c9bb9e8:
    unaff_r10 = pbStack_ac + iVar4;
    puVar9 = (undefined4 *)(*(uint *)(param_3 + 4) & 0xb0);
    pbVar15 = (byte *)0x0;
    if (puVar9 != (undefined4 *)0x10) goto LAB_0c9bb9f6;
LAB_0c9bbada:
    puVar9 = (undefined4 *)(uint)*pbStack_ac;
    if ((puVar9 == (undefined4 *)0x2d) || (puVar9 == (undefined4 *)0x2b)) {
      pbStack_b8 = pbStack_ac + 1;
LAB_0c9bba00:
      pbVar13 = pbStack_b8;
      if (pbStack_ac != pbVar6) goto LAB_0c9bba04;
LAB_0c9bbafc:
      pbVar6 = abStack_6c;
      pbVar16 = (byte *)0x0;
      unaff_r11 = pbStack_ac;
    }
    else {
      if (((1 < iVar4) && (puVar9 == (undefined4 *)0x30)) &&
         (puVar9 = (undefined4 *)(pbStack_ac[1] & 0xdf), puVar9 == (undefined4 *)0x58)) {
        pbStack_b8 = pbStack_ac + 2;
        goto LAB_0c9bba00;
      }
      pbStack_b8 = pbStack_ac;
      if (pbStack_ac == pbVar6) goto LAB_0c9bbafc;
LAB_0c9bba04:
      unaff_r11 = pbStack_ac;
      pbVar6 = (byte *)FUN_0ca57fd4(iVar4 << 1);
      pbVar16 = pbVar6;
      if (pbVar6 == (byte *)0x0) goto LAB_0c9bbc4a;
    }
    FUN_0c9b212c(&uStack_98,param_3);
    uStack_d0 = CONCAT44(uStack_d0._4_4_,&uStack_98);
    uStack_d8 = CONCAT44(&iStack_a4,&uStack_a8);
    FUN_0c9bb41c(unaff_r11,pbStack_b8,unaff_r10,pbVar6);
    iVar4 = uStack_98[1];
    uStack_98[1] = iVar4 + -1;
    if (iVar4 == 0) {
      pcVar11 = *(code **)(*uStack_98 + 8);
      if (pcVar11 == (code *)0xc9b37f9) {
        (**(code **)(*uStack_98 + 4))();
      }
      else {
        (*pcVar11)();
      }
    }
    pbStack_b8 = (byte *)iStack_a4;
    if (param_2 != (int *)0x0) {
      iVar4 = *(int *)(param_3 + 0xc);
      iVar10 = uStack_a8 - (int)pbVar6;
      if (iStack_a4 - (int)pbVar6 < iVar4) {
        if ((iVar10 < 1) ||
           (iStack_c4 = iVar4, iStack_c0 = iVar10,
           iVar10 = (**(code **)(*param_2 + 0x30))(param_2,pbVar6), iVar4 = iStack_c4,
           iVar10 == iStack_c0)) {
          iVar4 = iVar4 - (iStack_a4 - (int)pbVar6);
          if (iVar4 < 0xb) {
            uStack_98 = (int *)CONCAT31(uStack_98._1_3_,(char)iVar4 * '\x02');
            iVar10 = (int)&uStack_98 + 1;
          }
          else {
            uVar18 = iVar4 + 0x10U & 0xfffffff0;
            iVar10 = FUN_0c9c1e5c(uVar18);
            uStack_98 = (int *)(uVar18 | 1);
            iStack_94 = iVar4;
            iStack_90 = iVar10;
          }
          iVar10 = func_0x0cbbb510(iVar10,iStack_bc,iVar4);
          *(undefined1 *)(iVar10 + iVar4) = 0;
          iVar8 = (int)uStack_98 << 0x1f;
          iVar10 = iVar8;
          if (iVar8 < 0) {
            iVar10 = iStack_90;
          }
          if (iVar8 >= 0) {
            iVar10 = (int)&uStack_98 + 1;
          }
          iVar10 = (**(code **)(*param_2 + 0x30))(param_2,iVar10,iVar4);
          if (iVar10 == iVar4) {
            if ((int)(((uint)uStack_98 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_90,(uint)uStack_98 & 0xfffffffe);
            }
            goto LAB_0c9bba78;
          }
          if ((int)(((uint)uStack_98 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_90,(uint)uStack_98 & 0xfffffffe);
          }
        }
      }
      else if ((iVar10 < 1) ||
              (iStack_bc = iVar10, iVar4 = (**(code **)(*param_2 + 0x30))(param_2,pbVar6),
              iVar4 == iStack_bc)) {
LAB_0c9bba78:
        iVar4 = (int)pbStack_b8 - uStack_a8;
        if ((iVar4 < 1) ||
           (iVar10 = (**(code **)(*param_2 + 0x30))(param_2,uStack_a8,iVar4), iVar4 == iVar10)) {
          *(undefined4 *)(param_3 + 0xc) = 0;
        }
        else {
          piStack_b4 = (int *)0x0;
        }
        goto LAB_0c9bba88;
      }
    }
    piStack_b4 = (int *)0x0;
LAB_0c9bba88:
    if (pbVar16 != (byte *)0x0) {
      FUN_0ca57f88(pbVar16);
    }
    if (pbVar15 != (byte *)0x0) {
      FUN_0ca57f88(pbVar15);
    }
    return piStack_b4;
  }
  uVar5 = FUN_0c9b5cac();
  uStack_d8 = CONCAT44(uStack_d8._4_4_,*(undefined4 *)(param_3 + 8));
  pbVar13 = (byte *)&uStack_a0;
  uStack_d0 = uVar19;
  iVar4 = FUN_0c9b5be8(pbVar6,0x1e,uVar5);
  if (iVar4 < 0x1e) goto LAB_0c9bb9e8;
  uVar5 = FUN_0c9b5cac();
  pbVar13 = *(byte **)(param_3 + 8);
  puVar9 = &uStack_a0;
  uStack_d8 = uVar19;
  iVar4 = FUN_0c9b5c2c(&pbStack_ac,uVar5);
LAB_0c9bbac2:
  pbVar15 = (byte *)(iVar4 + 1);
  if (pbVar15 != (byte *)0x0) {
    puVar9 = (undefined4 *)(*(uint *)(param_3 + 4) & 0xb0);
    unaff_r10 = pbStack_ac + iVar4;
    pbVar15 = pbStack_ac;
    if (puVar9 == (undefined4 *)0x10) goto LAB_0c9bbada;
LAB_0c9bb9f6:
    pbStack_b8 = pbStack_ac;
    if (puVar9 == (undefined4 *)0x20) {
      pbStack_b8 = unaff_r10;
    }
    goto LAB_0c9bba00;
  }
LAB_0c9bbc4a:
  uVar5 = 0xc9bbc4f;
  FUN_0c9c1f1c();
  uStack_194 = (uint)pbVar13 >> 0x12;
  uStack_dc = uVar5;
  pbStack_e0 = unaff_r11;
  pbStack_e4 = unaff_r10;
  uStack_e8 = 0;
  piStack_ec = param_2;
  puStack_f0 = &stack0x00000031;
  pbStack_f4 = pbVar6;
  pbStack_f8 = pbVar15;
  iStack_fc = param_3;
  uStack_104 = uVar19;
  uStack_178 = 0x25;
  uStack_174 = 0;
  piStack_18c = extraout_r1;
  iVar4 = FUN_0c9b6e28((int)&uStack_178 + 1,0x2ccd5134,puVar9[1]);
  pbVar6 = abStack_164;
  uVar19 = CONCAT44(extraout_s1_00,extraout_s0_00);
  pbStack_184 = pbVar6;
  if (iVar4 == 0) {
    uVar5 = FUN_0c9b5cac();
    pbVar13 = (byte *)&uStack_178;
    uStack_1b0 = uVar19;
    iVar4 = FUN_0c9b5be8(pbVar6,0x1e,uVar5);
    if (0x1d < iVar4) {
      uVar5 = FUN_0c9b5cac();
      piVar12 = &uStack_178;
      uStack_1b0 = uVar19;
      iVar4 = FUN_0c9b5c2c(&pbStack_184,uVar5);
      goto LAB_0c9bbd96;
    }
LAB_0c9bbcbc:
    unaff_r10 = pbStack_184 + iVar4;
    piVar12 = (int *)(puVar9[1] & 0xb0);
    pbVar15 = (byte *)0x0;
    if (piVar12 != (int *)0x10) goto LAB_0c9bbcca;
LAB_0c9bbdae:
    piVar12 = (int *)(uint)*pbStack_184;
    if ((piVar12 == (int *)0x2d) || (piVar12 == (int *)0x2b)) {
      pbStack_190 = pbStack_184 + 1;
      goto LAB_0c9bbcd4;
    }
    if (((1 < iVar4) && (piVar12 == (int *)0x30)) &&
       (piVar12 = (int *)(pbStack_184[1] & 0xdf), piVar12 == (int *)0x58)) {
      pbStack_190 = pbStack_184 + 2;
      goto LAB_0c9bbcd4;
    }
    pbStack_190 = pbStack_184;
    if (pbStack_184 != pbVar6) goto LAB_0c9bbcd8;
LAB_0c9bbdd0:
    pbVar6 = abStack_144;
    pbVar16 = (byte *)0x0;
    unaff_r11 = pbStack_184;
  }
  else {
    uVar5 = FUN_0c9b5cac();
    uStack_1b0 = CONCAT44(uStack_1b0._4_4_,puVar9[2]);
    pbVar13 = (byte *)&uStack_178;
    uStack_1a8 = uVar19;
    iVar4 = FUN_0c9b5be8(pbVar6,0x1e,uVar5);
    if (iVar4 < 0x1e) goto LAB_0c9bbcbc;
    uVar5 = FUN_0c9b5cac();
    pbVar13 = (byte *)puVar9[2];
    piVar12 = &uStack_178;
    uStack_1b0 = uVar19;
    iVar4 = FUN_0c9b5c2c(&pbStack_184,uVar5);
LAB_0c9bbd96:
    pbVar15 = (byte *)(iVar4 + 1);
    if (pbVar15 == (byte *)0x0) goto LAB_0c9bbf1e;
    piVar12 = (int *)(puVar9[1] & 0xb0);
    unaff_r10 = pbStack_184 + iVar4;
    pbVar15 = pbStack_184;
    if (piVar12 == (int *)0x10) goto LAB_0c9bbdae;
LAB_0c9bbcca:
    pbStack_190 = pbStack_184;
    if (piVar12 == (int *)0x20) {
      pbStack_190 = unaff_r10;
    }
LAB_0c9bbcd4:
    pbVar13 = pbStack_190;
    if (pbStack_184 == pbVar6) goto LAB_0c9bbdd0;
LAB_0c9bbcd8:
    unaff_r11 = pbStack_184;
    pbVar6 = (byte *)FUN_0ca57fd4(iVar4 << 1);
    pbVar16 = pbVar6;
    if (pbVar6 == (byte *)0x0) {
LAB_0c9bbf1e:
      uVar5 = 0xc9bbf23;
      uVar19 = FUN_0c9c1f1c();
      piVar14 = (int *)((ulonglong)uVar19 >> 0x20);
      *(undefined4 **)(pbVar6 + (int)puVar9) = puVar9;
      iStack_1c8 = (int)&uStack_a8 + 1;
      uStack_1c0 = 0;
      pbVar16 = (byte *)uStack_1a8;
      pbVar2 = uStack_1a8._4_4_;
      puVar1 = (uint *)uStack_1b0;
      puStack_1d4 = puVar9;
      pbStack_1d0 = pbVar15;
      pbStack_1cc = pbVar6;
      piStack_1c4 = extraout_r1;
      pbStack_1bc = unaff_r10;
      pbStack_1b8 = unaff_r11;
      uStack_1b4 = uVar5;
      FUN_0c9b212c(&iStack_1f0,(uint)pbVar13 >> 0x12);
      uStack_1dc = 0;
      uStack_1e4 = 0x20120084;
      uStack_1e0 = 0xc9b4495;
      if (iRam20120084 != -1) {
        puStack_1ec = &uStack_1e4;
        ppuStack_1e8 = &puStack_1ec;
        FUN_0c9c1ddc(0x20120084,&ppuStack_1e8,0xc9b446d);
      }
      if (((uint)(*(int *)(iStack_1f0 + 0xc) - *(int *)(iStack_1f0 + 8) >> 2) <= iRam20120088 - 1U)
         || (piVar17 = *(int **)(*(int *)(iStack_1f0 + 8) + (iRam20120088 - 1U) * 4),
            piVar17 == (int *)0x0)) {
        FUN_0ca47fd4();
LAB_0c9bc2b8:
                    /* WARNING: Does not return */
        pcVar11 = (code *)software_udf(0xff,0xc9bc2bc);
        (*pcVar11)();
      }
      FUN_0c9b60ec(&iStack_1f0);
      *puVar1 = 0;
      if (pbVar16 == pbVar2) {
joined_r0x0c9bbfe6:
        if ((piVar14 == (int *)0x0) ||
           ((piVar14[3] == piVar14[4] &&
            (iVar4 = (**(code **)(*piVar14 + 0x24))(piVar14), iVar4 == -1)))) {
          if ((piVar12 != (int *)0x0) &&
             ((piVar12[4] != piVar12[3] ||
              (iVar4 = (**(code **)(*piVar12 + 0x24))(piVar12), iVar4 != -1)))) {
            return (int *)0x0;
          }
LAB_0c9bc1ac:
          piVar14 = (int *)0x0;
        }
        else {
          if (piVar12 == (int *)0x0) {
            return piVar14;
          }
          if ((piVar12[3] == piVar12[4]) &&
             (iVar4 = (**(code **)(*piVar12 + 0x24))(piVar12), iVar4 == -1)) {
            return piVar14;
          }
        }
        *puVar1 = *puVar1 | 2;
        return piVar14;
      }
      do {
        if ((piVar14 != (int *)0x0) &&
           ((piVar14[3] != piVar14[4] ||
            (iVar4 = (**(code **)(*piVar14 + 0x24))(piVar14), iVar4 != -1)))) {
          if ((piVar12 == (int *)0x0) ||
             ((piVar12[3] == piVar12[4] &&
              (iVar4 = (**(code **)(*piVar12 + 0x24))(piVar12), iVar4 == -1)))) {
            piVar12 = (int *)0x0;
            goto LAB_0c9bc046;
          }
          goto LAB_0c9bbfde;
        }
        if ((piVar12 == (int *)0x0) ||
           ((piVar12[3] == piVar12[4] &&
            (iVar4 = (**(code **)(*piVar12 + 0x24))(piVar12), iVar4 == -1)))) {
          *puVar1 = 4;
          goto LAB_0c9bc1ac;
        }
        piVar14 = (int *)0x0;
LAB_0c9bc046:
        uVar18 = (uint)*pbVar16;
        if (*(code **)(*piVar17 + 0x24) == (code *)0xc9b3899) {
          if (-1 < (int)(uVar18 << 0x18)) {
            if (uVar18 == 0x25) {
              if (pbVar2 != pbVar16 + 1) {
                uVar18 = (uint)pbVar16[1];
LAB_0c9bc0a6:
                pbStack_1f4 = pbVar16 + 1;
                if ((uVar18 & 0x80) == 0) goto LAB_0c9bc1de;
                uVar7 = 0;
                uVar18 = 0;
                goto LAB_0c9bc0b4;
              }
              goto LAB_0c9bbfde;
            }
LAB_0c9bc0e0:
            if (*(int *)(piVar17[2] + uVar18 * 4) << 0x1f < 0) {
              do {
                pbVar16 = pbVar16 + 1;
                if ((pbVar2 == pbVar16) || ((char)*pbVar16 < '\0')) break;
              } while (*(int *)(piVar17[2] + (uint)*pbVar16 * 4) << 0x1f < 0);
              if (piVar14 != (int *)0x0) goto LAB_0c9bc158;
LAB_0c9bc112:
              if (piVar12 != (int *)0x0) {
                if (piVar12[3] != piVar12[4]) goto LAB_0c9bc2b8;
                iVar4 = (**(code **)(*piVar12 + 0x24))(piVar12);
                if (iVar4 != -1) {
                  piVar14 = (int *)0x0;
                  do {
                    pbVar6 = (byte *)piVar14[3];
                    if (pbVar6 != (byte *)piVar14[4]) goto LAB_0c9bc138;
                    uVar7 = (**(code **)(*piVar14 + 0x24))(piVar14);
                    uVar18 = uVar7 & 0xff;
                    while( true ) {
                      if (((int)(uVar7 << 0x18) < 0) ||
                         (-1 < *(int *)(piVar17[2] + uVar18 * 4) << 0x1f)) goto LAB_0c9bc084;
                      if (piVar14[3] == piVar14[4]) {
                        (**(code **)(*piVar14 + 0x28))(piVar14);
                      }
                      else {
                        piVar14[3] = piVar14[3] + 1;
                      }
LAB_0c9bc158:
                      pbVar6 = (byte *)piVar14[3];
                      if (pbVar6 == (byte *)piVar14[4]) break;
                      if (piVar12 != (int *)0x0) goto LAB_0c9bc168;
LAB_0c9bc138:
                      uVar7 = (uint)*pbVar6;
                      uVar18 = uVar7;
                    }
                    iVar4 = (**(code **)(*piVar14 + 0x24))(piVar14);
                    if (iVar4 == -1) goto LAB_0c9bc112;
                    if (piVar12 == (int *)0x0) goto LAB_0c9bc17e;
LAB_0c9bc168:
                    if ((piVar12[4] != piVar12[3]) ||
                       (iVar4 = (**(code **)(*piVar12 + 0x24))(piVar12), iVar4 != -1))
                    goto LAB_0c9bc084;
LAB_0c9bc17e:
                    piVar12 = (int *)0x0;
                  } while( true );
                }
              }
              piVar12 = (int *)0x0;
              piVar14 = (int *)0x0;
              goto LAB_0c9bc084;
            }
          }
LAB_0c9bc058:
          if ((undefined1 *)piVar14[3] == (undefined1 *)piVar14[4]) {
            uVar3 = (**(code **)(*piVar14 + 0x24))(piVar14);
          }
          else {
            uVar3 = *(undefined1 *)piVar14[3];
          }
          iVar4 = (**(code **)(*piVar17 + 0xc))(piVar17,uVar3);
          iVar10 = (**(code **)(*piVar17 + 0xc))(piVar17,*pbVar16);
          if (iVar10 == iVar4) {
            if (piVar14[3] == piVar14[4]) {
              (**(code **)(*piVar14 + 0x28))(piVar14);
            }
            else {
              piVar14[3] = piVar14[3] + 1;
            }
            pbVar16 = pbVar16 + 1;
          }
          else {
            *puVar1 = 4;
          }
        }
        else {
          iVar4 = (**(code **)(*piVar17 + 0x24))(piVar17,uVar18,0);
          if (iVar4 != 0x25) {
            uVar18 = (uint)*pbVar16;
            if (-1 < (char)*pbVar16) goto LAB_0c9bc0e0;
            goto LAB_0c9bc058;
          }
          if (pbVar2 == pbVar16 + 1) {
LAB_0c9bbfde:
            *puVar1 = 4;
            goto joined_r0x0c9bbfe6;
          }
          uVar18 = (uint)pbVar16[1];
          if (*(code **)(*piVar17 + 0x24) == (code *)0xc9b3899) goto LAB_0c9bc0a6;
          uVar18 = (**(code **)(*piVar17 + 0x24))(piVar17,uVar18,0);
LAB_0c9bc1de:
          pbStack_1f4 = pbVar16 + 1;
          if ((uVar18 == 0x45) || (uVar18 == 0x30)) {
            pbStack_1f4 = pbVar16 + 2;
            if (pbVar2 == pbStack_1f4) goto LAB_0c9bbfde;
            uVar7 = (uint)pbVar16[2];
            if (*(code **)(*piVar17 + 0x24) == (code *)0xc9b3899) {
              if ((pbVar16[2] & 0x80) != 0) {
                uVar7 = 0;
              }
            }
            else {
              uVar7 = (**(code **)(*piVar17 + 0x24))(piVar17,uVar7,0);
            }
          }
          else {
            uVar7 = uVar18;
            uVar18 = 0;
          }
LAB_0c9bc0b4:
          piVar14 = (int *)(**(code **)(*(int *)uVar19 + 0x24))
                                     ((int *)uVar19,piVar14,piVar12,(uint)pbVar13 >> 0x12,puVar1,
                                      uStack_1b0._4_4_,uVar7,uVar18);
          pbVar16 = pbStack_1f4 + 1;
        }
LAB_0c9bc084:
        if ((pbVar2 == pbVar16) || (*puVar1 != 0)) goto joined_r0x0c9bbfe6;
      } while( true );
    }
  }
  FUN_0c9b212c(&uStack_170,puVar9);
  uStack_1a8 = CONCAT44(uStack_1a8._4_4_,&uStack_170);
  uStack_1b0 = CONCAT44(&iStack_17c,&iStack_180);
  FUN_0c9bb41c(unaff_r11,pbStack_190,unaff_r10,pbVar6);
  iVar4 = uStack_170[1];
  uStack_170[1] = iVar4 + -1;
  if (iVar4 == 0) {
    pcVar11 = *(code **)(*uStack_170 + 8);
    if (pcVar11 == (code *)0xc9b37f9) {
      (**(code **)(*uStack_170 + 4))();
    }
    else {
      (*pcVar11)();
    }
  }
  pbStack_190 = (byte *)iStack_17c;
  if (extraout_r1 != (int *)0x0) {
    iVar4 = puVar9[3];
    uVar18 = iStack_180 - (int)pbVar6;
    if (iStack_17c - (int)pbVar6 < iVar4) {
      if (((int)uVar18 < 1) ||
         (iStack_19c = iVar4, uStack_198 = uVar18,
         uVar18 = (**(code **)(*extraout_r1 + 0x30))(extraout_r1,pbVar6), iVar4 = iStack_19c,
         uVar18 == uStack_198)) {
        iVar4 = iVar4 - (iStack_17c - (int)pbVar6);
        if (iVar4 < 0xb) {
          uStack_170 = (int *)CONCAT31(uStack_170._1_3_,(char)iVar4 * '\x02');
          iVar10 = (int)&uStack_170 + 1;
        }
        else {
          uVar18 = iVar4 + 0x10U & 0xfffffff0;
          iVar10 = FUN_0c9c1e5c(uVar18);
          uStack_170 = (int *)(uVar18 | 1);
          iStack_16c = iVar4;
          iStack_168 = iVar10;
        }
        iVar10 = func_0x0cbbb510(iVar10,uStack_194,iVar4);
        *(undefined1 *)(iVar10 + iVar4) = 0;
        iVar8 = (int)uStack_170 << 0x1f;
        iVar10 = iVar8;
        if (iVar8 < 0) {
          iVar10 = iStack_168;
        }
        if (iVar8 >= 0) {
          iVar10 = (int)&uStack_170 + 1;
        }
        iVar10 = (**(code **)(*extraout_r1 + 0x30))(extraout_r1,iVar10,iVar4);
        if (iVar10 == iVar4) {
          if ((int)(((uint)uStack_170 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_168,(uint)uStack_170 & 0xfffffffe);
          }
          goto LAB_0c9bbd4c;
        }
        if ((int)(((uint)uStack_170 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_168,(uint)uStack_170 & 0xfffffffe);
        }
      }
    }
    else if (((int)uVar18 < 1) ||
            (uStack_194 = uVar18, uVar18 = (**(code **)(*extraout_r1 + 0x30))(extraout_r1,pbVar6),
            uVar18 == uStack_194)) {
LAB_0c9bbd4c:
      iVar4 = (int)pbStack_190 - iStack_180;
      if ((iVar4 < 1) ||
         (iVar10 = (**(code **)(*extraout_r1 + 0x30))(extraout_r1,iStack_180,iVar4), iVar4 == iVar10
         )) {
        puVar9[3] = 0;
      }
      else {
        piStack_18c = (int *)0x0;
      }
      goto LAB_0c9bbd5c;
    }
  }
  piStack_18c = (int *)0x0;
LAB_0c9bbd5c:
  if (pbVar16 != (byte *)0x0) {
    FUN_0ca57f88(pbVar16);
  }
  if (pbVar15 != (byte *)0x0) {
    FUN_0ca57f88(pbVar15);
  }
  return piStack_18c;
}


