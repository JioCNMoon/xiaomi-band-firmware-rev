// FUN_0c7cafd4 @ 0xc7cafd4  (thumb)

/* WARNING: Instruction at (ram,0x0c7cb6bc) overlaps instruction at (ram,0x0c7cb6ba)
    */

undefined4 * FUN_0c7cafd4(undefined4 param_1)

{
  code *pcVar1;
  byte bVar2;
  uint uVar3;
  int **ppiVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 extraout_r1;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  uint unaff_r6;
  undefined4 **ppuVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  int *unaff_r10;
  undefined4 unaff_r11;
  int *piVar21;
  undefined4 uVar22;
  bool bVar23;
  undefined4 in_cr2;
  undefined8 uVar24;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [8];
  int *piStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined1 auStack_134 [8];
  undefined4 uStack_12c;
  int iStack_124;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined1 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  undefined4 uStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined1 auStack_88 [4];
  int **ppiStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar3 = func_0x0c4c85b0();
  if (uVar3 < 0xb) {
    uStack_94 = CONCAT31(uStack_94._1_3_,(char)(uVar3 << 1));
    iVar14 = (int)&uStack_94 + 1;
    if (uVar3 != 0) goto LAB_0c7cb214;
  }
  else {
    uVar7 = uVar3 + 0x10 & 0xfffffff0;
    iVar14 = FUN_0c689664(uVar7);
    unaff_r6 = uVar7 | 1;
    uStack_94 = unaff_r6;
    uStack_90 = uVar3;
    iStack_8c = iVar14;
LAB_0c7cb214:
    iVar14 = func_0x0c4c8db0(iVar14,param_1,uVar3);
  }
  piVar17 = (int *)0x0;
  *(undefined1 *)(iVar14 + uVar3) = 0;
  FUN_0c151d08(auStack_88);
  ppiVar4 = (int **)FUN_0c151908(auStack_88,0x200f7174);
  ppiStack_84 = ppiVar4;
  uStack_80 = FUN_0c151908(auStack_88,0x200f6ef8);
  puVar19 = (undefined4 *)0x0;
  iVar14 = 0x2cc938d8;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  piStack_68 = (int *)0x0;
  uStack_64 = 0;
  uStack_7c = 0;
  iVar5 = FUN_0c311038(auStack_88,0x2cc938c8,0x2cc938d8);
  if (iVar5 == 0x2cc938d8) {
    unaff_r11 = 0;
    uVar3 = uStack_90;
    iVar14 = iStack_8c;
    if (-1 < (int)((uStack_94 & 0xff) << 0x1f)) {
      uVar3 = (uStack_94 & 0xff) >> 1;
      iVar14 = (int)&uStack_94 + 1;
    }
    puStack_a8 = (undefined4 *)0x1040;
    uStack_48 = 0;
    uStack_44 = 0;
    piStack_60 = (int *)0x0;
    iStack_5c = 0;
    iStack_58 = 0;
    iStack_54 = 0;
    iStack_50 = 0;
    uStack_4c = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    ppiVar4 = &piStack_60;
    puVar19 = (undefined4 *)FUN_0c30d084(auStack_88,iVar14,uVar3 + iVar14);
    uVar3 = uStack_48;
    piVar16 = piStack_60;
    iVar5 = iStack_5c - (int)piStack_60;
    if (iVar5 == 0) {
      uVar3 = uStack_34 & 0xff;
      if (piStack_60 == (int *)0x0) {
        if (puVar19 != (undefined4 *)0x0) {
          puVar19 = (undefined4 *)(uVar3 ^ 1);
        }
        goto LAB_0c7cb19c;
      }
      piVar17 = (int *)0x0;
      piVar6 = (int *)0x0;
LAB_0c7cb176:
      FUN_0c688864(piVar16,iStack_58 - (int)piVar16);
    }
    else {
      unaff_r6 = uStack_48;
      unaff_r10 = piStack_60;
      if (iVar5 < 0) goto LAB_0c7cb244;
      iStack_9c = iVar5;
      piVar6 = (int *)FUN_0c689664(iVar5);
      piVar17 = (int *)((int)piVar6 + iStack_9c);
      piVar13 = piVar6;
      if (piVar6 != piVar17) {
        do {
          if (piVar13 != (int *)0x0) {
            *piVar13 = 0;
            piVar13[1] = 0;
            *(undefined1 *)(piVar13 + 2) = 0;
          }
          piVar13 = piVar13 + 3;
        } while (piVar17 != piVar13);
        iVar5 = ((iStack_9c - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
        piVar17 = piVar6 + iVar5 * 3;
        uVar7 = (iVar5 * 0xc >> 2) * -0x55555555;
        if (piVar6 != piVar17) {
          uVar10 = (iStack_9c >> 2) * -0x55555555;
          if (uVar10 != 0) {
            uVar11 = uVar10;
            if (uVar7 <= uVar10) {
              uVar11 = uVar7;
            }
            uVar10 = 0;
            piVar13 = piVar6;
            piVar21 = piVar16;
            do {
              uVar10 = uVar10 + 1;
              *piVar13 = (*piVar21 - uVar3) + iVar14;
              piVar13[1] = (piVar21[1] - uVar3) + iVar14;
              *(char *)(piVar13 + 2) = (char)piVar21[2];
              piVar21 = piVar21 + 3;
              piVar13 = piVar13 + 3;
            } while (uVar10 < uVar11);
            if (uVar7 <= uVar10) goto LAB_0c7cb16c;
          }
          piVar13 = piVar6 + uVar10 * 3;
          do {
            uVar10 = uVar10 + 1;
            *piVar13 = iVar14 + (iStack_54 - uVar3);
            piVar13[1] = (iStack_50 - uVar3) + iVar14;
            *(undefined1 *)(piVar13 + 2) = (undefined1)uStack_4c;
            piVar13 = piVar13 + 3;
          } while (uVar10 <= uVar7 && uVar7 - uVar10 != 0);
        }
      }
LAB_0c7cb16c:
      uVar3 = uStack_34 & 0xff;
      if (piVar16 != (int *)0x0) goto LAB_0c7cb176;
    }
    if (puVar19 != (undefined4 *)0x0) {
      puVar19 = (undefined4 *)(uVar3 ^ 1);
    }
    if (piVar6 != (int *)0x0) {
      FUN_0c688864(piVar6,(int)piVar17 - (int)piVar6);
    }
LAB_0c7cb19c:
    piVar17 = piStack_68;
    if ((piStack_68 != (int *)0x0) &&
       (iVar14 = piStack_68[1], piStack_68[1] = iVar14 + -1, iVar14 == 0)) {
      if (*(code **)(*piStack_68 + 8) == (code *)&UNK_0c3c9229) {
        if ((int *)piStack_68[3] != (int *)0x0) {
          (**(code **)(*(int *)piStack_68[3] + 4))();
        }
      }
      else {
        (**(code **)(*piStack_68 + 8))(piStack_68);
      }
      FUN_0c15ca60(piVar17);
    }
    FUN_0c150fa0(auStack_88);
    if (-1 < (int)(uStack_94 << 0x1f)) {
      return puVar19;
    }
    FUN_0c688864(iStack_8c,uStack_94 & 0xfffffffe);
    return puVar19;
  }
LAB_0c7cb244:
  uVar22 = 0xc7cb249;
  heapcheck();
  *(char *)(unaff_r6 + 5) = (char)iVar14;
  puVar15 = (undefined4 *)((uint)auStack_a0 >> 0x10);
  uStack_b8 = 0;
  uStack_c8 = 0;
  ppuVar18 = &puStack_170;
  uStack_164 = 0xffffff37;
  puStack_cc = puVar15;
  uStack_c4 = unaff_r6;
  puStack_c0 = auStack_a0;
  puStack_bc = puVar19;
  piStack_b4 = unaff_r10;
  uStack_b0 = unaff_r11;
  uStack_ac = uVar22;
  charger_chg_proc();
  puVar8 = (undefined4 *)charger_abnormal_publish();
  if (puVar8 == (undefined4 *)0x0) {
    iVar14 = FUN_0c124180(0x2cc93654,0x60,0);
    puVar15[0x17] = iVar14 + -0x104;
    ppuVar18 = (undefined4 **)&LAB_0c7cb7e8;
    puVar9 = puVar15;
    if (!SBORROW4((int)puVar15,0xc9)) {
      if (-1 < (int)(puVar15 + -0x32)) {
LAB_0c7cb51c:
        *puVar19 = puVar15;
        iVar14 = FUN_0c7a20a0(ppuVar18[3],ppiVar4[5],puVar19);
        if (iVar14 == 0) {
          FUN_0c7c99ec(3,0x2cc8d518,0x2cc938f8,0x1e8);
        }
        iVar14 = FUN_0c7a20a0(ppuVar18[3],ppuVar18[0x32][7]);
        if (iVar14 == 0) {
          FUN_0c7c99ec(3,0x2cc8d60c,0x2cc938f8,0x1e9);
        }
        puVar15 = ppuVar18[3];
        charger_chg_proc_algostop(puVar15,ppuVar18[0x32][5]);
        charger_chg_proc_algostop(puVar15,ppuVar18[0x32][6]);
        charger_chg_proc_algostop(puVar15,ppuVar18[0x32][7]);
        FUN_0c7a1cc4(puVar19);
        if (ppuVar18[7] == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        puVar19 = (undefined4 *)FUN_0c7c9d18();
        return puVar19;
      }
      if (puVar15 == (undefined4 *)0xc9) {
        piVar16 = (int *)0xc9;
        goto code_r0x0c7cb6b8;
      }
      goto LAB_0c7cb5fc;
    }
  }
  else {
    puVar19 = (undefined4 *)app_weather_get_local_icon(uStack_164);
    unaff_r10 = &iStack_154;
    iStack_154 = 0;
    uStack_150 = 0;
    piStack_158 = unaff_r10;
    puVar9 = (undefined4 *)report_screen_on_count_power_event(0x38);
    if (puVar9 == (undefined4 *)0x0) {
      FUN_0c7c99ec(3,0x2cc93918,0x2cc938f8,0x192);
      uVar22 = 200;
      uVar20 = 0x2cb6de88;
      goto LAB_0c7cb324;
    }
    *puVar9 = 0xffffffff;
    puVar9[1] = 0xffffffff;
    puVar9[8] = 0xffffffff;
    puVar9[2] = 0xffffffff;
    puVar9[6] = 0;
    puVar9[7] = 0;
    puVar9[4] = 0;
    puVar9[9] = 0;
    *(undefined2 *)(puVar9 + 3) = 0x101;
    puVar9[0xc] = 0xffffffff;
    puVar9[0xd] = 0xffffffff;
    if (*(char *)(puStack_a8 + 3) == '\0') {
      *(undefined1 *)((int)puVar9 + 0xd) = 0;
      iVar14 = puVar8[6];
      if ((iVar14 != 0) &&
         (FUN_0c7c9918(1,0x2cc937d0,0x2cc937bc,0x136), *(int *)(iVar14 + 0x10) != 0)) {
        FUN_0c226c30();
        uStack_12c = 0x2cc9380c;
        iStack_124 = iVar14;
        FUN_0c7ca780(2,auStack_134);
      }
      puVar8[6] = puVar9;
    }
    if ((((char *)*puStack_a8 == (char *)0x0) || (*(char *)*puStack_a8 == '\0')) ||
       (iVar14 = FUN_0c7cafd4(), iVar14 == 0)) {
      uVar22 = 0xca;
      uVar20 = 0x2cc8d060;
      goto LAB_0c7cb324;
    }
    puVar9[5] = 1;
    uVar22 = FUN_0c7a28d4(uStack_164);
    puVar9[9] = uVar22;
    if (((char *)puStack_a8[2] == (char *)0x0) || (*(char *)puStack_a8[2] == '\0')) {
      uVar22 = FUN_0c7cac38(*puStack_a8);
    }
    else {
      uVar22 = FUN_0c1306b4();
    }
    iVar14 = FUN_0c7b1bf4(puVar8[3],uVar22);
    puVar9[6] = iVar14;
    if (iVar14 == 0) {
      iVar14 = FUN_0c7b1d90(puVar8[3],0x2cb4fde4,uVar22);
      puVar9[6] = iVar14;
      if (iVar14 == 0) {
        FUN_0c7c99ec(3,0x2cc9394c,0x2cc938f8,0x1b7);
      }
    }
    aod_alarm_cb(uVar22);
    iVar14 = perthousand();
    puVar15 = puVar9;
    if (iVar14 != 0) {
      FUN_0c226bc0(puVar9 + 4);
      FUN_0c226cc8(puVar9[4],*puStack_a8);
      FUN_0c226bec(puVar9[4],0x2cb465e0);
      FUN_0c226dfc(puVar9[4],puVar9[5],puVar9[6]);
      iVar14 = get_supply_voltage(uStack_164,puStack_a8[4]);
      if (iVar14 != 0) {
        puVar9[8] = puStack_a8[4];
        FUN_0c226dfc(puVar9[4],2,&UNK_0c889945);
      }
      if (((char *)puStack_a8[1] != (char *)0x0) && (*(char *)puStack_a8[1] != '\0')) {
        puVar15 = (undefined4 *)FUN_0c1306b4();
        FUN_0c30aad0(auStack_160,puVar19,puVar15);
        iVar14 = FUN_0c30a884(puVar19,auStack_160,&piStack_158);
        if ((iVar14 != 0) && (piStack_158 != unaff_r10)) {
          puStack_16c = puVar15;
          puStack_168 = puVar19;
          puStack_170 = puVar8;
          piVar17 = piStack_158;
          do {
            piVar16 = piVar17 + 4;
            if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
              puVar19 = (undefined4 *)piVar17[5];
              iVar14 = piVar17[6];
              if (puVar19 < (undefined4 *)0xb) {
                *(char *)(ppuVar18 + 0xf) = (char)((int)puVar19 << 1);
                puVar15 = (undefined4 *)((int)ppuVar18 + 0x3d);
              }
              else {
                if ((undefined4 *)0xffffffef < puVar19) goto LAB_0c7cb8fa;
                puVar15 = (undefined4 *)FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
                ppuVar18[0xf] = (undefined4 *)((uint)(puVar19 + 4) & 0xfffffff0 | 1);
                ppuVar18[0x10] = puVar19;
                ppuVar18[0x11] = puVar15;
              }
              func_0x0c4c7d80(puVar15,iVar14,(int)puVar19 + 1);
            }
            else {
              puVar19 = (undefined4 *)piVar17[5];
              puVar15 = (undefined4 *)piVar17[6];
              ppuVar18[0xf] = (undefined4 *)*piVar16;
              ppuVar18[0x10] = puVar19;
              ppuVar18[0x11] = puVar15;
            }
            puVar19 = puVar9;
            if ((int)((uint)*(byte *)(piVar17 + 7) << 0x1f) < 0) {
              puVar19 = (undefined4 *)piVar17[8];
              piVar16 = (int *)piVar17[9];
              if (puVar19 < (undefined4 *)0xb) {
                *(char *)(ppuVar18 + 0x12) = (char)((int)puVar19 << 1);
                puVar15 = (undefined4 *)((int)ppuVar18 + 0x49);
              }
              else {
                if ((undefined4 *)0xffffffef < puVar19) goto LAB_0c7cb8fa;
                puVar15 = (undefined4 *)FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
                ppuVar18[0x12] = (undefined4 *)((uint)(puVar19 + 4) & 0xfffffff0 | 1);
                ppuVar18[0x13] = puVar19;
                ppuVar18[0x14] = puVar15;
              }
              func_0x0c4c7d80(puVar15,piVar16,(int)puVar19 + 1);
            }
            else {
code_r0x0c7cb6b8:
              puVar15 = (undefined4 *)piVar16[4];
              puVar8 = (undefined4 *)piVar16[5];
              ppuVar18[0x12] = (undefined4 *)piVar16[3];
              ppuVar18[0x13] = puVar15;
              ppuVar18[0x14] = puVar8;
              puVar9 = puVar19;
            }
            bVar2 = *(byte *)(ppuVar18 + 0xf);
            piVar16 = (int *)puVar9[4];
            if ((bVar2 & 1) == 0) {
              puVar15 = (undefined4 *)(uint)(bVar2 >> 1);
              puVar19 = (undefined4 *)((int)puVar15 + 1);
            }
            else {
              puVar15 = ppuVar18[0x10];
              puVar19 = (undefined4 *)((int)puVar15 + 1);
              if ((undefined4 *)0xffffffef < puVar19) {
LAB_0c7cb8fa:
                iVar14 = heapcheck();
                if (!SBORROW4((int)piVar16,0xc9)) {
                  if (-1 < (int)(piVar16 + -0x32)) {
                    return (undefined4 *)(iVar14 + -0xf8);
                  }
                  coprocessor_storelong(0xc,in_cr2,piVar16 + 0xb4);
                }
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0x88,0xc7cb924);
                (*pcVar1)();
              }
            }
            if (puVar19 < (undefined4 *)0xb) {
              puVar8 = (undefined4 *)0x0;
              ppuVar18[9] = (undefined4 *)0x0;
              ppuVar18[10] = (undefined4 *)0x0;
              ppuVar18[0xb] = (undefined4 *)0x0;
              *(char *)(ppuVar18 + 9) = (char)(((uint)puVar19 & 0x7f) << 1);
            }
            else {
              uVar3 = (int)puVar15 + 0x11U & 0xfffffff0;
              puVar8 = (undefined4 *)FUN_0c689664(uVar3);
              ppuVar18[9] = (undefined4 *)(uVar3 | 1);
              bVar2 = *(byte *)(ppuVar18 + 0xf);
              ppuVar18[10] = puVar19;
              ppuVar18[0xb] = puVar8;
            }
            if (-1 < (int)((uint)*(byte *)(ppuVar18 + 9) << 0x1f)) {
              puVar8 = (undefined4 *)((int)ppuVar18 + 0x25);
            }
            if ((bVar2 & 1) == 0) {
              puVar12 = (undefined4 *)((int)ppuVar18 + 0x3d);
            }
            else {
              puVar12 = ppuVar18[0x11];
            }
            if (puVar15 != (undefined4 *)0x0) {
              puVar8 = (undefined4 *)func_0x0c4c7d80(puVar8,puVar12,puVar15);
            }
            *(undefined1 *)((int)puVar8 + (int)puVar15) = 0x3a;
            *(undefined1 *)((int)puVar8 + (int)puVar19) = 0;
            if ((int)((uint)*(byte *)(ppuVar18 + 0x12) << 0x1f) < 0) {
              puVar15 = ppuVar18[0x13];
              puVar19 = ppuVar18[0x14];
            }
            else {
              puVar15 = (undefined4 *)(uint)(*(byte *)(ppuVar18 + 0x12) >> 1);
              puVar19 = (undefined4 *)((int)ppuVar18 + 0x49);
            }
            piVar6 = (int *)FUN_0c15d1c0(ppuVar18 + 9,puVar19,puVar15);
            puVar19 = (undefined4 *)piVar6[1];
            puVar15 = (undefined4 *)piVar6[2];
            ppuVar18[0xc] = (undefined4 *)*piVar6;
            ppuVar18[0xd] = puVar19;
            ppuVar18[0xe] = puVar15;
            *piVar6 = 0;
            piVar6[1] = 0;
            piVar6[2] = 0;
            if ((int)((uint)*(byte *)(ppuVar18 + 0xc) << 0x1f) < 0) {
              puVar19 = ppuVar18[0xe];
            }
            else {
              puVar19 = (undefined4 *)((int)ppuVar18 + 0x31);
            }
            FUN_0c227104(piVar16,puVar19);
            if ((int)((uint)*(byte *)(ppuVar18 + 0xc) << 0x1f) < 0) {
              FUN_0c688864(ppuVar18[0xe],(uint)ppuVar18[0xc] & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(ppuVar18 + 9) << 0x1f) < 0) {
              FUN_0c688864(ppuVar18[0xb],(uint)ppuVar18[9] & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(ppuVar18 + 0x12) << 0x1f) < 0) {
              FUN_0c688864(ppuVar18[0x14],(uint)ppuVar18[0x12] & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(ppuVar18 + 0xf) << 0x1f) < 0) {
              FUN_0c688864(ppuVar18[0x11],(uint)ppuVar18[0xf] & 0xfffffffe);
            }
            piVar16 = (int *)piVar17[1];
            if ((int *)piVar17[1] == (int *)0x0) {
              do {
                piVar16 = (int *)piVar17[2];
                bVar23 = piVar17 == (int *)*piVar16;
                piVar17 = piVar16;
                if (bVar23) break;
                piVar17 = (int *)piVar16[2];
              } while (piVar16 != (int *)*piVar17);
            }
            else {
              do {
                piVar17 = piVar16;
                piVar16 = (int *)*piVar17;
              } while (piVar16 != (int *)0x0);
            }
          } while (piVar17 != unaff_r10);
          puVar8 = *ppuVar18;
          puVar15 = ppuVar18[1];
          puVar19 = ppuVar18[2];
        }
        aod_alarm_cb(puVar15);
        BleTurningOff(puVar19,extraout_r1,ppuVar18[4],ppuVar18[5]);
      }
      FUN_0c227128(puVar9[4],puVar9);
      uVar22 = puVar9[4];
      uVar24 = FUN_0c85a838();
      FUN_0c85a820(uVar22,0x2cb465e0,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
      FUN_0c226fc4(*puVar8,puVar9[4],&UNK_0c88a781);
      puVar19 = puVar9 + 10;
      puVar9[10] = puVar19;
      puVar9[0xb] = puVar19;
      puVar9[10] = puVar8[1];
      puVar9[0xb] = puVar8 + 1;
      *(undefined4 **)(puVar8[1] + 4) = puVar19;
      puVar8[1] = puVar19;
      puVar19 = (undefined4 *)SDAP_RegisterSPPService();
      func_0x0c4c8980(ppuVar18 + 0xf,0,100);
      uVar22 = FUN_0c131664(0);
      FUN_0c12c100();
      uVar20 = FUN_0c12c0e0();
      iRam2013ce44 = iRam2013ce44 + 1;
      FUN_0c12a83c(ppuVar18 + 0xf,0x2cc93820,uVar22,uVar20);
      uVar22 = FUN_0c1306b4(ppuVar18 + 0xf);
      puVar9[7] = uVar22;
      iVar14 = func_0x0c4c85b0();
      puVar15 = (undefined4 *)charger_chg_proc_plot(iVar14 + 1,0x36);
      func_0x0c4c7f10(puVar15,puVar9[7]);
      ppiVar4 = (int **)ppuVar18[0x32];
      goto LAB_0c7cb51c;
    }
LAB_0c7cb5fc:
    questiondown(ppuVar18[3],*ppuVar18[0x32]);
    puVar9 = puVar15;
  }
  FUN_0c7c99ec(3,0x2cc93988,0x2cc938f8,0x1bf);
  uVar22 = 200;
  uVar20 = 0x2cc938dc;
LAB_0c7cb324:
  FUN_0c85a82c(1);
  FUN_0c7c99ec(3,0x2cc939d4,0x2cc938f8,0x1ef);
  iVar14 = FUN_0c7a20a0(ppuVar18[3],ppuVar18[0x32][6],uVar20,uVar22);
  if (iVar14 == 0) {
    FUN_0c7c99ec(3,0x2cc8d594,0x2cc938f8,0x1f0);
  }
  iVar14 = FUN_0c7a20a0(ppuVar18[3],ppuVar18[0x32][7]);
  if (iVar14 == 0) {
    FUN_0c7c99ec(3,0x2cc8d60c,0x2cc938f8,0x1f1);
  }
  puVar19 = ppuVar18[3];
  charger_chg_proc_algostop(puVar19,ppuVar18[0x32][5]);
  charger_chg_proc_algostop(puVar19,ppuVar18[0x32][6]);
  puVar19 = (undefined4 *)charger_chg_proc_algostop(puVar19,ppuVar18[0x32][7]);
  if (puVar9 != (undefined4 *)0x0) {
    if (puVar9[6] != 0) {
      aod_alarm_cb();
    }
    if (puVar9[7] != 0) {
      aod_alarm_cb();
    }
    if (puVar9[9] != 0) {
      FUN_0c7a28f4();
    }
    puVar19 = (undefined4 *)aod_alarm_cb(puVar9);
  }
  piVar17 = ppuVar18[7];
  if (piVar17 != (int *)0x0) {
    if (*piVar17 != 0) {
      FUN_0c7c9d18();
    }
    if (piVar17[1] != 0) {
      FUN_0c7c9d18();
    }
    if ((int)((uint)*(byte *)(piVar17 + 7) << 0x1f) < 0) {
      FUN_0c688864(piVar17[9],piVar17[7] & 0xfffffffe);
      bVar2 = *(byte *)(piVar17 + 4);
    }
    else {
      bVar2 = *(byte *)(piVar17 + 4);
    }
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      FUN_0c688864(piVar17[6],piVar17[4] & 0xfffffffe);
    }
    puVar19 = (undefined4 *)FUN_0c688864(piVar17,0x28);
  }
  return puVar19;
}


