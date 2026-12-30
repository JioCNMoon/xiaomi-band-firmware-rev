// FUN_0c156988 @ 0xc156988  (thumb)

int * FUN_0c156988(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  code *pcVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *extraout_r1;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  byte *pbVar13;
  int iVar14;
  int *piVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  byte *unaff_r10;
  byte *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar19;
  undefined4 in_stack_000000d0;
  byte *pbStack_1e4;
  undefined4 auStack_1dc [2];
  undefined4 *puStack_1d4;
  byte *pbStack_1d0;
  byte *pbStack_1cc;
  undefined1 *puStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  byte *pbStack_1bc;
  byte *pbStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [4];
  int iStack_19c;
  byte *pbStack_198;
  byte *pbStack_194;
  byte *pbStack_190;
  int *piStack_18c;
  byte *pbStack_184;
  int iStack_180;
  byte *pbStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  int iStack_168;
  byte abStack_164 [32];
  byte abStack_144 [64];
  undefined8 uStack_104;
  byte *pbStack_fc;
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
  undefined1 auStack_c8 [4];
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  byte *pbStack_b8;
  int *piStack_b4;
  byte *pbStack_ac;
  int iStack_a8;
  byte *pbStack_a4;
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
  iVar4 = FUN_0c151e6c((int)&uStack_a0 + 1,0x2cb31d9c,*(undefined4 *)(param_3 + 4));
  pbVar6 = abStack_8c;
  uVar19 = CONCAT44(extraout_s1,extraout_s0);
  pbStack_ac = pbVar6;
  if (iVar4 != 0) {
    uVar5 = FUN_0c150db8();
    uStack_d8 = CONCAT44(uStack_d8._4_4_,*(undefined4 *)(param_3 + 8));
    pbVar16 = (byte *)&uStack_a0;
    uStack_d0 = uVar19;
    iVar4 = FUN_0c150cf4(pbVar6,0x1e,uVar5);
    if (0x1d < iVar4) {
      uVar5 = FUN_0c150db8();
      pbVar16 = *(byte **)(param_3 + 8);
      puVar10 = &uStack_a0;
      uStack_d8 = uVar19;
      iVar4 = FUN_0c150d38(&pbStack_ac,uVar5);
      goto LAB_0c156afa;
    }
LAB_0c1569ec:
    unaff_r10 = pbStack_ac + iVar4;
    puVar10 = (undefined4 *)(*(uint *)(param_3 + 4) & 0xb0);
    pbVar17 = (byte *)0x0;
    if (puVar10 == (undefined4 *)0x10) goto LAB_0c156b14;
LAB_0c1569fc:
    pbStack_b8 = pbStack_ac;
    if (puVar10 == (undefined4 *)0x20) {
      pbStack_b8 = unaff_r10;
    }
    goto LAB_0c156a06;
  }
  uVar5 = FUN_0c150db8();
  pbVar16 = (byte *)&uStack_a0;
  uStack_d8 = uVar19;
  iVar4 = FUN_0c150cf4(pbVar6,0x1e,uVar5);
  if (iVar4 < 0x1e) goto LAB_0c1569ec;
  uVar5 = FUN_0c150db8();
  puVar10 = &uStack_a0;
  uStack_d8 = uVar19;
  iVar4 = FUN_0c150d38(&pbStack_ac,uVar5);
LAB_0c156afa:
  pbVar17 = (byte *)(iVar4 + 1);
  if (pbVar17 != (byte *)0x0) {
    puVar10 = (undefined4 *)(*(uint *)(param_3 + 4) & 0xb0);
    unaff_r10 = pbStack_ac + iVar4;
    pbVar17 = pbStack_ac;
    if (puVar10 != (undefined4 *)0x10) goto LAB_0c1569fc;
LAB_0c156b14:
    puVar10 = (undefined4 *)(uint)*pbStack_ac;
    if ((puVar10 == (undefined4 *)0x2d) || (puVar10 == (undefined4 *)0x2b)) {
      pbStack_b8 = pbStack_ac + 1;
LAB_0c156a06:
      pbVar16 = pbStack_b8;
      if (pbStack_ac != pbVar6) goto LAB_0c156a0c;
LAB_0c156b38:
      pbVar6 = pbStack_ac;
      FUN_0c14bd84(&uStack_98,param_3);
      uStack_d8 = CONCAT44(&pbStack_a4,&iStack_a8);
      uStack_d0 = CONCAT44(uStack_d0._4_4_,&uStack_98);
      FUN_0c156420(pbVar6,pbStack_b8,unaff_r10,abStack_6c);
      FUN_0c150fa0(&uStack_98);
      if (param_2 == (int *)0x0) goto LAB_0c156acc;
      pbVar16 = (byte *)0x0;
      pbVar6 = abStack_6c;
      iVar4 = iStack_a8;
LAB_0c156a56:
      iVar14 = *(int *)(param_3 + 0xc);
      iVar11 = iVar4 - (int)pbVar6;
      pbStack_b8 = pbStack_a4;
      if ((int)pbStack_a4 - (int)pbVar6 < iVar14) {
        if ((iVar11 < 1) ||
           (iStack_c4 = iVar14, iStack_c0 = iVar11,
           iVar11 = (**(code **)(*param_2 + 0x30))(param_2,pbVar6), iVar14 = iStack_c4,
           iStack_c0 == iVar11)) {
          iVar14 = iVar14 - ((int)pbStack_a4 - (int)pbVar6);
          if (iVar14 < 0xb) {
            uStack_98 = CONCAT31(uStack_98._1_3_,(char)iVar14 * '\x02');
            iVar11 = (int)&uStack_98 + 1;
          }
          else {
            uVar18 = iVar14 + 0x10U & 0xfffffff0;
            iVar11 = FUN_0c689664(uVar18);
            uStack_98 = uVar18 | 1;
            iStack_94 = iVar14;
            iStack_90 = iVar11;
          }
          iVar11 = func_0x0c4c8980(iVar11,iStack_bc,iVar14);
          *(undefined1 *)(iVar11 + iVar14) = 0;
          iVar9 = uStack_98 << 0x1f;
          iVar11 = iVar9;
          if (iVar9 < 0) {
            iVar11 = iStack_90;
          }
          if (iVar9 >= 0) {
            iVar11 = (int)&uStack_98 + 1;
          }
          iVar11 = (**(code **)(*param_2 + 0x30))(param_2,iVar11,iVar14);
          if (iVar11 == iVar14) {
            if ((int)((uStack_98 & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_90,uStack_98 & 0xfffffffe);
            }
            goto LAB_0c156ba2;
          }
          if ((int)((uStack_98 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_90,uStack_98 & 0xfffffffe);
          }
        }
LAB_0c156abc:
        piStack_b4 = (int *)0x0;
      }
      else {
        if ((0 < iVar11) &&
           (iStack_bc = iVar11, iVar14 = (**(code **)(*param_2 + 0x30))(param_2,pbVar6),
           iStack_bc != iVar14)) goto LAB_0c156abc;
LAB_0c156ba2:
        iVar14 = (int)pbStack_b8 - iVar4;
        if ((0 < iVar14) &&
           (iVar4 = (**(code **)(*param_2 + 0x30))(param_2,iVar4,iVar14), iVar14 != iVar4))
        goto LAB_0c156abc;
        *(undefined4 *)(param_3 + 0xc) = 0;
      }
      if (pbVar16 == (byte *)0x0) goto LAB_0c156acc;
    }
    else {
      if (((1 < iVar4) && (puVar10 == (undefined4 *)0x30)) &&
         (puVar10 = (undefined4 *)(pbStack_ac[1] & 0xdf), puVar10 == (undefined4 *)0x58)) {
        pbStack_b8 = pbStack_ac + 2;
        goto LAB_0c156a06;
      }
      pbStack_b8 = pbStack_ac;
      if (pbStack_ac == pbVar6) goto LAB_0c156b38;
LAB_0c156a0c:
      unaff_r11 = pbStack_ac;
      pbVar6 = (byte *)report_screen_on_count_power_event(iVar4 << 1);
      if (pbVar6 == (byte *)0x0) goto LAB_0c156c74;
      FUN_0c14bd84(&uStack_98,param_3);
      uStack_d8 = CONCAT44(&pbStack_a4,&iStack_a8);
      uStack_d0 = CONCAT44(uStack_d0._4_4_,&uStack_98);
      FUN_0c156420(unaff_r11,pbStack_b8,unaff_r10,pbVar6);
      FUN_0c150fa0(&uStack_98);
      pbStack_b8 = pbStack_a4;
      pbVar16 = pbVar6;
      iVar4 = iStack_a8;
      if (param_2 != (int *)0x0) goto LAB_0c156a56;
    }
    aod_alarm_cb(pbVar16);
LAB_0c156acc:
    if (pbVar17 != (byte *)0x0) {
      aod_alarm_cb(pbVar17);
    }
    return piStack_b4;
  }
LAB_0c156c74:
  uVar5 = 0xc156c79;
  FUN_0c15cc3c();
  uStack_dc = uVar5;
  pbStack_e0 = unaff_r11;
  pbStack_e4 = unaff_r10;
  uStack_e8 = 0;
  piStack_ec = param_2;
  puStack_f0 = auStack_c8;
  pbStack_f4 = pbVar6;
  pbStack_f8 = pbVar17;
  pbStack_fc = pbVar16 + 6;
  uStack_104 = uVar19;
  uStack_178 = 0x25;
  uStack_174 = 0;
  pbStack_194 = pbVar16;
  piStack_18c = extraout_r1;
  iVar4 = FUN_0c151e6c((int)&uStack_178 + 1,0x2cca9ba0,puVar10[1]);
  pbVar6 = abStack_164;
  uVar19 = CONCAT44(extraout_s1_00,extraout_s0_00);
  pbStack_184 = pbVar6;
  if (iVar4 == 0) {
    uVar5 = FUN_0c150db8();
    uStack_1b0 = uVar19;
    iVar4 = FUN_0c150cf4(pbVar6,0x1e,uVar5);
    if (iVar4 < 0x1e) goto LAB_0c156ce0;
    uVar5 = FUN_0c150db8();
    piVar12 = &uStack_178;
    uStack_1b0 = uVar19;
    iVar4 = FUN_0c150d38(&pbStack_184,uVar5);
LAB_0c156dee:
    pbVar16 = (byte *)(iVar4 + 1);
    if (pbVar16 == (byte *)0x0) goto LAB_0c156f68;
    piVar12 = (int *)(puVar10[1] & 0xb0);
    unaff_r10 = pbStack_184 + iVar4;
    pbVar16 = pbStack_184;
    if (piVar12 != (int *)0x10) goto LAB_0c156cf0;
LAB_0c156e08:
    piVar12 = (int *)(uint)*pbStack_184;
    if ((piVar12 == (int *)0x2d) || (piVar12 == (int *)0x2b)) {
      pbStack_190 = pbStack_184 + 1;
      goto LAB_0c156cfa;
    }
    if (((1 < iVar4) && (piVar12 == (int *)0x30)) &&
       (piVar12 = (int *)(pbStack_184[1] & 0xdf), piVar12 == (int *)0x58)) {
      pbStack_190 = pbStack_184 + 2;
      goto LAB_0c156cfa;
    }
    pbStack_190 = pbStack_184;
    if (pbStack_184 != pbVar6) goto LAB_0c156d00;
LAB_0c156e2c:
    pbVar6 = pbStack_184;
    FUN_0c14bd84(&uStack_170,puVar10);
    uStack_1b0 = CONCAT44(&pbStack_17c,&iStack_180);
    uStack_1a8 = CONCAT44(uStack_1a8._4_4_,&uStack_170);
    FUN_0c156420(pbVar6,pbStack_190,unaff_r10,abStack_144);
    FUN_0c150fa0(&uStack_170);
    if (extraout_r1 == (int *)0x0) goto LAB_0c156dc0;
    pbVar17 = (byte *)0x0;
    pbVar6 = abStack_144;
    iVar4 = iStack_180;
LAB_0c156d4a:
    iVar14 = puVar10[3];
    pbVar13 = (byte *)(iVar4 - (int)pbVar6);
    pbStack_190 = pbStack_17c;
    if ((int)pbStack_17c - (int)pbVar6 < iVar14) {
      if (((int)pbVar13 < 1) ||
         (iStack_19c = iVar14, pbStack_198 = pbVar13,
         pbVar13 = (byte *)(**(code **)(*extraout_r1 + 0x30))(extraout_r1,pbVar6),
         iVar14 = iStack_19c, pbStack_198 == pbVar13)) {
        iVar14 = iVar14 - ((int)pbStack_17c - (int)pbVar6);
        if (iVar14 < 0xb) {
          uStack_170 = CONCAT31(uStack_170._1_3_,(char)iVar14 * '\x02');
          iVar11 = (int)&uStack_170 + 1;
        }
        else {
          uVar18 = iVar14 + 0x10U & 0xfffffff0;
          iVar11 = FUN_0c689664(uVar18);
          uStack_170 = uVar18 | 1;
          iStack_16c = iVar14;
          iStack_168 = iVar11;
        }
        iVar11 = func_0x0c4c8980(iVar11,pbStack_194,iVar14);
        *(undefined1 *)(iVar11 + iVar14) = 0;
        iVar9 = uStack_170 << 0x1f;
        iVar11 = iVar9;
        if (iVar9 < 0) {
          iVar11 = iStack_168;
        }
        if (iVar9 >= 0) {
          iVar11 = (int)&uStack_170 + 1;
        }
        iVar11 = (**(code **)(*extraout_r1 + 0x30))(extraout_r1,iVar11,iVar14);
        if (iVar11 == iVar14) {
          if ((int)((uStack_170 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_168,uStack_170 & 0xfffffffe);
          }
          goto LAB_0c156e96;
        }
        if ((int)((uStack_170 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_168,uStack_170 & 0xfffffffe);
        }
      }
LAB_0c156db0:
      piStack_18c = (int *)0x0;
    }
    else {
      if ((0 < (int)pbVar13) &&
         (pbStack_194 = pbVar13,
         pbVar6 = (byte *)(**(code **)(*extraout_r1 + 0x30))(extraout_r1,pbVar6),
         pbStack_194 != pbVar6)) goto LAB_0c156db0;
LAB_0c156e96:
      iVar14 = (int)pbStack_190 - iVar4;
      if ((0 < iVar14) &&
         (iVar4 = (**(code **)(*extraout_r1 + 0x30))(extraout_r1,iVar4,iVar14), iVar14 != iVar4))
      goto LAB_0c156db0;
      puVar10[3] = 0;
    }
    if (pbVar17 == (byte *)0x0) goto LAB_0c156dc0;
  }
  else {
    uVar5 = FUN_0c150db8();
    uStack_1b0 = CONCAT44(uStack_1b0._4_4_,puVar10[2]);
    uStack_1a8 = uVar19;
    iVar4 = FUN_0c150cf4(pbVar6,0x1e,uVar5);
    if (0x1d < iVar4) {
      uVar5 = FUN_0c150db8();
      piVar12 = &uStack_178;
      uStack_1b0 = uVar19;
      iVar4 = FUN_0c150d38(&pbStack_184,uVar5);
      goto LAB_0c156dee;
    }
LAB_0c156ce0:
    unaff_r10 = pbStack_184 + iVar4;
    piVar12 = (int *)(puVar10[1] & 0xb0);
    pbVar16 = (byte *)0x0;
    if (piVar12 == (int *)0x10) goto LAB_0c156e08;
LAB_0c156cf0:
    pbStack_190 = pbStack_184;
    if (piVar12 == (int *)0x20) {
      pbStack_190 = unaff_r10;
    }
LAB_0c156cfa:
    if (pbStack_184 == pbVar6) goto LAB_0c156e2c;
LAB_0c156d00:
    unaff_r11 = pbStack_184;
    pbVar6 = (byte *)report_screen_on_count_power_event(iVar4 << 1);
    if (pbVar6 == (byte *)0x0) {
LAB_0c156f68:
      uVar5 = 0xc156f6d;
      uVar19 = FUN_0c15cc3c();
      piVar15 = (int *)((ulonglong)uVar19 >> 0x20);
      uStack_1c0 = 0;
      pbVar17 = (byte *)uStack_1a8;
      pbVar13 = uStack_1a8._4_4_;
      puVar2 = (uint *)uStack_1b0;
      puStack_1d4 = puVar10;
      pbStack_1d0 = pbVar16;
      pbStack_1cc = pbVar6;
      puStack_1c8 = auStack_1a0;
      piStack_1c4 = extraout_r1;
      pbStack_1bc = unaff_r10;
      pbStack_1b8 = unaff_r11;
      uStack_1b4 = uVar5;
      FUN_0c14bd84(auStack_1dc,in_stack_000000d0);
      piVar7 = (int *)rCF(auStack_1dc[0]);
      FUN_0c150fa0(auStack_1dc);
      *puVar2 = 0;
      if (pbVar17 == pbVar13) {
joined_r0x0c156fe2:
        if ((piVar15 == (int *)0x0) ||
           ((piVar15[3] == piVar15[4] &&
            (iVar4 = (**(code **)(*piVar15 + 0x24))(piVar15), iVar4 == -1)))) {
          if ((piVar12 != (int *)0x0) &&
             ((piVar12[4] != piVar12[3] ||
              (iVar4 = (**(code **)(*piVar12 + 0x24))(piVar12), iVar4 != -1)))) {
            return (int *)0x0;
          }
LAB_0c1571a8:
          piVar15 = (int *)0x0;
        }
        else {
          if (piVar12 == (int *)0x0) {
            return piVar15;
          }
          if ((piVar12[3] == piVar12[4]) &&
             (iVar4 = (**(code **)(*piVar12 + 0x24))(piVar12), iVar4 == -1)) {
            return piVar15;
          }
        }
        *puVar2 = *puVar2 | 2;
        return piVar15;
      }
      do {
        if ((piVar15 != (int *)0x0) &&
           ((piVar15[3] != piVar15[4] ||
            (iVar4 = (**(code **)(*piVar15 + 0x24))(piVar15), iVar4 != -1)))) {
          if ((piVar12 == (int *)0x0) ||
             ((piVar12[3] == piVar12[4] &&
              (iVar4 = (**(code **)(*piVar12 + 0x24))(piVar12), iVar4 == -1)))) {
            piVar12 = (int *)0x0;
            goto LAB_0c157042;
          }
          goto LAB_0c156fda;
        }
        if ((piVar12 == (int *)0x0) ||
           ((piVar12[4] == piVar12[3] &&
            (iVar4 = (**(code **)(*piVar12 + 0x24))(piVar12), iVar4 == -1)))) {
          *puVar2 = 4;
          goto LAB_0c1571a8;
        }
        piVar15 = (int *)0x0;
LAB_0c157042:
        uVar18 = (uint)*pbVar17;
        if (*(code **)(*piVar7 + 0x24) == (code *)&UNK_0c20ea01) {
          if (-1 < (int)(uVar18 << 0x18)) {
            if (uVar18 == 0x25) {
              if (pbVar13 != pbVar17 + 1) {
                uVar18 = (uint)pbVar17[1];
LAB_0c1570a2:
                pbStack_1e4 = pbVar17 + 1;
                if ((uVar18 & 0x80) == 0) goto LAB_0c1571da;
                uVar8 = 0;
                uVar18 = 0;
                goto LAB_0c1570b0;
              }
              goto LAB_0c156fda;
            }
LAB_0c1570dc:
            if (*(int *)(piVar7[2] + uVar18 * 4) << 0x1f < 0) {
              do {
                pbVar17 = pbVar17 + 1;
                if ((pbVar13 == pbVar17) || ((char)*pbVar17 < '\0')) break;
              } while (*(int *)(piVar7[2] + (uint)*pbVar17 * 4) << 0x1f < 0);
              if (piVar15 != (int *)0x0) goto LAB_0c157154;
LAB_0c15710e:
              if (piVar12 != (int *)0x0) {
                if (piVar12[4] != piVar12[3]) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(0xff,0xc1572a2);
                  (*pcVar1)();
                }
                iVar4 = (**(code **)(*piVar12 + 0x24))(piVar12);
                if (iVar4 != -1) {
                  piVar15 = (int *)0x0;
                  do {
                    pbVar6 = (byte *)piVar15[3];
                    if (pbVar6 != (byte *)piVar15[4]) goto LAB_0c157134;
                    uVar8 = (**(code **)(*piVar15 + 0x24))(piVar15);
                    uVar18 = uVar8 & 0xff;
                    while( true ) {
                      if (((int)(uVar8 << 0x18) < 0) ||
                         (-1 < *(int *)(piVar7[2] + uVar18 * 4) << 0x1f)) goto LAB_0c157080;
                      if (piVar15[3] == piVar15[4]) {
                        (**(code **)(*piVar15 + 0x28))(piVar15);
                      }
                      else {
                        piVar15[3] = piVar15[3] + 1;
                      }
LAB_0c157154:
                      pbVar6 = (byte *)piVar15[3];
                      if (pbVar6 == (byte *)piVar15[4]) break;
                      if (piVar12 != (int *)0x0) goto LAB_0c157164;
LAB_0c157134:
                      uVar8 = (uint)*pbVar6;
                      uVar18 = uVar8;
                    }
                    iVar4 = (**(code **)(*piVar15 + 0x24))(piVar15);
                    if (iVar4 == -1) goto LAB_0c15710e;
                    if (piVar12 == (int *)0x0) goto LAB_0c15717a;
LAB_0c157164:
                    if ((piVar12[3] != piVar12[4]) ||
                       (iVar4 = (**(code **)(*piVar12 + 0x24))(piVar12), iVar4 != -1))
                    goto LAB_0c157080;
LAB_0c15717a:
                    piVar12 = (int *)0x0;
                  } while( true );
                }
              }
              piVar12 = (int *)0x0;
              piVar15 = (int *)0x0;
              goto LAB_0c157080;
            }
          }
LAB_0c157054:
          if ((undefined1 *)piVar15[3] == (undefined1 *)piVar15[4]) {
            uVar3 = (**(code **)(*piVar15 + 0x24))(piVar15);
          }
          else {
            uVar3 = *(undefined1 *)piVar15[3];
          }
          iVar4 = (**(code **)(*piVar7 + 0xc))(piVar7,uVar3);
          iVar14 = (**(code **)(*piVar7 + 0xc))(piVar7,*pbVar17);
          if (iVar14 == iVar4) {
            if (piVar15[3] == piVar15[4]) {
              (**(code **)(*piVar15 + 0x28))(piVar15);
            }
            else {
              piVar15[3] = piVar15[3] + 1;
            }
            pbVar17 = pbVar17 + 1;
          }
          else {
            *puVar2 = 4;
          }
        }
        else {
          iVar4 = (**(code **)(*piVar7 + 0x24))(piVar7,uVar18,0);
          if (iVar4 != 0x25) {
            uVar18 = (uint)*pbVar17;
            if (-1 < (char)*pbVar17) goto LAB_0c1570dc;
            goto LAB_0c157054;
          }
          if (pbVar13 == pbVar17 + 1) {
LAB_0c156fda:
            *puVar2 = 4;
            goto joined_r0x0c156fe2;
          }
          uVar18 = (uint)pbVar17[1];
          if (*(code **)(*piVar7 + 0x24) == (code *)&UNK_0c20ea01) goto LAB_0c1570a2;
          uVar18 = (**(code **)(*piVar7 + 0x24))(piVar7,uVar18,0);
LAB_0c1571da:
          pbStack_1e4 = pbVar17 + 1;
          if ((uVar18 == 0x45) || (uVar18 == 0x30)) {
            pbStack_1e4 = pbVar17 + 2;
            if (pbVar13 == pbStack_1e4) goto LAB_0c156fda;
            uVar8 = (uint)pbVar17[2];
            if (*(code **)(*piVar7 + 0x24) == (code *)&UNK_0c20ea01) {
              if ((pbVar17[2] & 0x80) != 0) {
                uVar8 = 0;
              }
            }
            else {
              uVar8 = (**(code **)(*piVar7 + 0x24))(piVar7,uVar8,0);
            }
          }
          else {
            uVar8 = uVar18;
            uVar18 = 0;
          }
LAB_0c1570b0:
          piVar15 = (int *)(**(code **)(*(int *)uVar19 + 0x24))
                                     ((int *)uVar19,piVar15,piVar12,in_stack_000000d0,puVar2,
                                      uStack_1b0._4_4_,uVar8,uVar18);
          pbVar17 = pbStack_1e4 + 1;
        }
LAB_0c157080:
        if ((pbVar13 == pbVar17) || (*puVar2 != 0)) goto joined_r0x0c156fe2;
      } while( true );
    }
    FUN_0c14bd84(&uStack_170,puVar10);
    uStack_1b0 = CONCAT44(&pbStack_17c,&iStack_180);
    uStack_1a8 = CONCAT44(uStack_1a8._4_4_,&uStack_170);
    FUN_0c156420(unaff_r11,pbStack_190,unaff_r10,pbVar6);
    FUN_0c150fa0(&uStack_170);
    pbStack_190 = pbStack_17c;
    pbVar17 = pbVar6;
    iVar4 = iStack_180;
    if (extraout_r1 != (int *)0x0) goto LAB_0c156d4a;
  }
  aod_alarm_cb(pbVar17);
LAB_0c156dc0:
  if (pbVar16 != (byte *)0x0) {
    aod_alarm_cb(pbVar16);
  }
  return piStack_18c;
}


