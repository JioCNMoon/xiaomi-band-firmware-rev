// FUN_0c7cb25c @ 0xc7cb25c  (thumb)

/* WARNING: Instruction at (ram,0x0c7cb6bc) overlaps instruction at (ram,0x0c7cb6ba)
    */

int FUN_0c7cb25c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  code *pcVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 extraout_r1;
  undefined4 *unaff_r4;
  int *piVar9;
  int *unaff_r5;
  undefined4 **ppuVar10;
  undefined4 *unaff_r8;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *unaff_r10;
  uint uVar14;
  bool bVar15;
  undefined4 in_cr2;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [8];
  int *piStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_8c [8];
  undefined4 uStack_84;
  int iStack_7c;
  
  ppuVar10 = &puStack_c8;
  uStack_bc = param_1;
  charger_chg_proc();
  puVar3 = (undefined4 *)charger_abnormal_publish();
  if (puVar3 == (undefined4 *)0x0) {
    iVar11 = FUN_0c124180(0x2cc93654,0x60,0);
    unaff_r4[0x17] = iVar11 + -0x104;
    ppuVar10 = (undefined4 **)&LAB_0c7cb7e8;
    puVar5 = unaff_r4;
    if (!SBORROW4((int)unaff_r4,0xc9)) {
      if (-1 < (int)(unaff_r4 + -0x32)) {
LAB_0c7cb51c:
        *unaff_r8 = unaff_r4;
        iVar11 = FUN_0c7a20a0(ppuVar10[3],param_4[5],unaff_r8);
        if (iVar11 == 0) {
          FUN_0c7c99ec(3,0x2cc8d518,0x2cc938f8,0x1e8);
        }
        iVar11 = FUN_0c7a20a0(ppuVar10[3],ppuVar10[0x32][7]);
        if (iVar11 == 0) {
          FUN_0c7c99ec(3,0x2cc8d60c,0x2cc938f8,0x1e9);
        }
        puVar3 = ppuVar10[3];
        charger_chg_proc_algostop(puVar3,ppuVar10[0x32][5]);
        charger_chg_proc_algostop(puVar3,ppuVar10[0x32][6]);
        charger_chg_proc_algostop(puVar3,ppuVar10[0x32][7]);
        FUN_0c7a1cc4(unaff_r8);
        if (ppuVar10[7] == (undefined4 *)0x0) {
          return 0;
        }
        iVar11 = FUN_0c7c9d18();
        return iVar11;
      }
      if (unaff_r4 == (undefined4 *)0xc9) {
        piVar9 = (int *)0xc9;
        goto code_r0x0c7cb6b8;
      }
      goto LAB_0c7cb5fc;
    }
  }
  else {
    puVar4 = (undefined4 *)app_weather_get_local_icon(uStack_bc);
    unaff_r10 = &iStack_ac;
    iStack_ac = 0;
    uStack_a8 = 0;
    piStack_b0 = unaff_r10;
    puVar5 = (undefined4 *)report_screen_on_count_power_event(0x38);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0c7c99ec(3,0x2cc93918,0x2cc938f8,0x192);
      uVar13 = 200;
      uVar12 = 0x2cb6de88;
      goto LAB_0c7cb324;
    }
    *puVar5 = 0xffffffff;
    puVar5[1] = 0xffffffff;
    puVar5[8] = 0xffffffff;
    puVar5[2] = 0xffffffff;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[4] = 0;
    puVar5[9] = 0;
    *(undefined2 *)(puVar5 + 3) = 0x101;
    puVar5[0xc] = 0xffffffff;
    puVar5[0xd] = 0xffffffff;
    if (*(char *)(param_5 + 3) == '\0') {
      *(undefined1 *)((int)puVar5 + 0xd) = 0;
      iVar11 = puVar3[6];
      if ((iVar11 != 0) &&
         (FUN_0c7c9918(1,0x2cc937d0,0x2cc937bc,0x136,iVar11), *(int *)(iVar11 + 0x10) != 0)) {
        FUN_0c226c30();
        uStack_84 = 0x2cc9380c;
        iStack_7c = iVar11;
        FUN_0c7ca780(2,auStack_8c);
      }
      puVar3[6] = puVar5;
    }
    if ((((char *)*param_5 == (char *)0x0) || (*(char *)*param_5 == '\0')) ||
       (iVar11 = FUN_0c7cafd4(), iVar11 == 0)) {
      uVar13 = 0xca;
      uVar12 = 0x2cc8d060;
      goto LAB_0c7cb324;
    }
    puVar5[5] = 1;
    uVar13 = FUN_0c7a28d4(uStack_bc);
    puVar5[9] = uVar13;
    if (((char *)param_5[2] == (char *)0x0) || (*(char *)param_5[2] == '\0')) {
      uVar13 = FUN_0c7cac38(*param_5);
    }
    else {
      uVar13 = FUN_0c1306b4();
    }
    iVar11 = FUN_0c7b1bf4(puVar3[3],uVar13);
    puVar5[6] = iVar11;
    if (iVar11 == 0) {
      iVar11 = FUN_0c7b1d90(puVar3[3],0x2cb4fde4,uVar13);
      puVar5[6] = iVar11;
      if (iVar11 == 0) {
        FUN_0c7c99ec(3,0x2cc9394c,0x2cc938f8,0x1b7);
      }
    }
    aod_alarm_cb(uVar13);
    iVar11 = perthousand();
    unaff_r4 = puVar5;
    if (iVar11 != 0) {
      FUN_0c226bc0(puVar5 + 4);
      FUN_0c226cc8(puVar5[4],*param_5);
      FUN_0c226bec(puVar5[4],0x2cb465e0);
      FUN_0c226dfc(puVar5[4],puVar5[5],puVar5[6]);
      iVar11 = get_supply_voltage(uStack_bc,param_5[4]);
      if (iVar11 != 0) {
        puVar5[8] = param_5[4];
        FUN_0c226dfc(puVar5[4],2,&UNK_0c889945);
      }
      if (((char *)param_5[1] != (char *)0x0) && (*(char *)param_5[1] != '\0')) {
        puVar6 = (undefined4 *)FUN_0c1306b4();
        FUN_0c30aad0(auStack_b8,puVar4,puVar6);
        iVar11 = FUN_0c30a884(puVar4,auStack_b8,&piStack_b0);
        if ((iVar11 != 0) && (piStack_b0 != unaff_r10)) {
          puStack_c4 = puVar6;
          puStack_c0 = puVar4;
          puStack_c8 = puVar3;
          unaff_r5 = piStack_b0;
          do {
            piVar9 = unaff_r5 + 4;
            if ((int)((uint)*(byte *)(unaff_r5 + 4) << 0x1f) < 0) {
              puVar3 = (undefined4 *)unaff_r5[5];
              iVar11 = unaff_r5[6];
              if (puVar3 < (undefined4 *)0xb) {
                *(char *)(ppuVar10 + 0xf) = (char)((int)puVar3 << 1);
                puVar4 = (undefined4 *)((int)ppuVar10 + 0x3d);
              }
              else {
                if ((undefined4 *)0xffffffef < puVar3) goto LAB_0c7cb8fa;
                puVar4 = (undefined4 *)FUN_0c689664((uint)(puVar3 + 4) & 0xfffffff0);
                ppuVar10[0xf] = (undefined4 *)((uint)(puVar3 + 4) & 0xfffffff0 | 1);
                ppuVar10[0x10] = puVar3;
                ppuVar10[0x11] = puVar4;
              }
              func_0x0c4c7d80(puVar4,iVar11,(int)puVar3 + 1);
            }
            else {
              puVar3 = (undefined4 *)unaff_r5[5];
              puVar4 = (undefined4 *)unaff_r5[6];
              ppuVar10[0xf] = (undefined4 *)*piVar9;
              ppuVar10[0x10] = puVar3;
              ppuVar10[0x11] = puVar4;
            }
            unaff_r8 = puVar5;
            if ((int)((uint)*(byte *)(unaff_r5 + 7) << 0x1f) < 0) {
              puVar3 = (undefined4 *)unaff_r5[8];
              piVar9 = (int *)unaff_r5[9];
              if (puVar3 < (undefined4 *)0xb) {
                *(char *)(ppuVar10 + 0x12) = (char)((int)puVar3 << 1);
                puVar4 = (undefined4 *)((int)ppuVar10 + 0x49);
              }
              else {
                if ((undefined4 *)0xffffffef < puVar3) goto LAB_0c7cb8fa;
                puVar4 = (undefined4 *)FUN_0c689664((uint)(puVar3 + 4) & 0xfffffff0);
                ppuVar10[0x12] = (undefined4 *)((uint)(puVar3 + 4) & 0xfffffff0 | 1);
                ppuVar10[0x13] = puVar3;
                ppuVar10[0x14] = puVar4;
              }
              func_0x0c4c7d80(puVar4,piVar9,(int)puVar3 + 1);
            }
            else {
code_r0x0c7cb6b8:
              puVar3 = (undefined4 *)piVar9[4];
              puVar5 = (undefined4 *)piVar9[5];
              ppuVar10[0x12] = (undefined4 *)piVar9[3];
              ppuVar10[0x13] = puVar3;
              ppuVar10[0x14] = puVar5;
              puVar5 = unaff_r8;
            }
            bVar2 = *(byte *)(ppuVar10 + 0xf);
            piVar9 = (int *)puVar5[4];
            if ((bVar2 & 1) == 0) {
              puVar4 = (undefined4 *)(uint)(bVar2 >> 1);
              puVar3 = (undefined4 *)((int)puVar4 + 1);
            }
            else {
              puVar4 = ppuVar10[0x10];
              puVar3 = (undefined4 *)((int)puVar4 + 1);
              if ((undefined4 *)0xffffffef < puVar3) {
LAB_0c7cb8fa:
                iVar11 = heapcheck();
                if (!SBORROW4((int)piVar9,0xc9)) {
                  if (-1 < (int)(piVar9 + -0x32)) {
                    return iVar11 + -0xf8;
                  }
                  coprocessor_storelong(0xc,in_cr2,piVar9 + 0xb4);
                }
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0x88,0xc7cb924);
                (*pcVar1)();
              }
            }
            if (puVar3 < (undefined4 *)0xb) {
              puVar6 = (undefined4 *)0x0;
              ppuVar10[9] = (undefined4 *)0x0;
              ppuVar10[10] = (undefined4 *)0x0;
              ppuVar10[0xb] = (undefined4 *)0x0;
              *(char *)(ppuVar10 + 9) = (char)(((uint)puVar3 & 0x7f) << 1);
            }
            else {
              uVar14 = (int)puVar4 + 0x11U & 0xfffffff0;
              puVar6 = (undefined4 *)FUN_0c689664(uVar14);
              ppuVar10[9] = (undefined4 *)(uVar14 | 1);
              bVar2 = *(byte *)(ppuVar10 + 0xf);
              ppuVar10[10] = puVar3;
              ppuVar10[0xb] = puVar6;
            }
            if (-1 < (int)((uint)*(byte *)(ppuVar10 + 9) << 0x1f)) {
              puVar6 = (undefined4 *)((int)ppuVar10 + 0x25);
            }
            if ((bVar2 & 1) == 0) {
              puVar8 = (undefined4 *)((int)ppuVar10 + 0x3d);
            }
            else {
              puVar8 = ppuVar10[0x11];
            }
            if (puVar4 != (undefined4 *)0x0) {
              puVar6 = (undefined4 *)func_0x0c4c7d80(puVar6,puVar8,puVar4);
            }
            *(undefined1 *)((int)puVar6 + (int)puVar4) = 0x3a;
            *(undefined1 *)((int)puVar6 + (int)puVar3) = 0;
            if ((int)((uint)*(byte *)(ppuVar10 + 0x12) << 0x1f) < 0) {
              puVar4 = ppuVar10[0x13];
              puVar3 = ppuVar10[0x14];
            }
            else {
              puVar4 = (undefined4 *)(uint)(*(byte *)(ppuVar10 + 0x12) >> 1);
              puVar3 = (undefined4 *)((int)ppuVar10 + 0x49);
            }
            piVar7 = (int *)FUN_0c15d1c0(ppuVar10 + 9,puVar3,puVar4);
            puVar3 = (undefined4 *)piVar7[1];
            puVar4 = (undefined4 *)piVar7[2];
            ppuVar10[0xc] = (undefined4 *)*piVar7;
            ppuVar10[0xd] = puVar3;
            ppuVar10[0xe] = puVar4;
            *piVar7 = 0;
            piVar7[1] = 0;
            piVar7[2] = 0;
            if ((int)((uint)*(byte *)(ppuVar10 + 0xc) << 0x1f) < 0) {
              puVar3 = ppuVar10[0xe];
            }
            else {
              puVar3 = (undefined4 *)((int)ppuVar10 + 0x31);
            }
            FUN_0c227104(piVar9,puVar3);
            if ((int)((uint)*(byte *)(ppuVar10 + 0xc) << 0x1f) < 0) {
              FUN_0c688864(ppuVar10[0xe],(uint)ppuVar10[0xc] & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(ppuVar10 + 9) << 0x1f) < 0) {
              FUN_0c688864(ppuVar10[0xb],(uint)ppuVar10[9] & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(ppuVar10 + 0x12) << 0x1f) < 0) {
              FUN_0c688864(ppuVar10[0x14],(uint)ppuVar10[0x12] & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(ppuVar10 + 0xf) << 0x1f) < 0) {
              FUN_0c688864(ppuVar10[0x11],(uint)ppuVar10[0xf] & 0xfffffffe);
            }
            piVar9 = (int *)unaff_r5[1];
            if ((int *)unaff_r5[1] == (int *)0x0) {
              do {
                piVar9 = (int *)unaff_r5[2];
                bVar15 = unaff_r5 == (int *)*piVar9;
                unaff_r5 = piVar9;
                if (bVar15) break;
                unaff_r5 = (int *)piVar9[2];
              } while (piVar9 != (int *)*unaff_r5);
            }
            else {
              do {
                unaff_r5 = piVar9;
                piVar9 = (int *)*unaff_r5;
              } while (piVar9 != (int *)0x0);
            }
          } while (unaff_r5 != unaff_r10);
          puVar3 = *ppuVar10;
          puVar6 = ppuVar10[1];
          puVar4 = ppuVar10[2];
        }
        aod_alarm_cb(puVar6);
        BleTurningOff(puVar4,extraout_r1,ppuVar10[4],ppuVar10[5]);
      }
      FUN_0c227128(puVar5[4],puVar5);
      uVar13 = puVar5[4];
      uVar16 = FUN_0c85a838();
      FUN_0c85a820(uVar13,0x2cb465e0,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      FUN_0c226fc4(*puVar3,puVar5[4],&UNK_0c88a781);
      puVar4 = puVar5 + 10;
      puVar5[10] = puVar4;
      puVar5[0xb] = puVar4;
      puVar5[10] = puVar3[1];
      puVar5[0xb] = puVar3 + 1;
      *(undefined4 **)(puVar3[1] + 4) = puVar4;
      puVar3[1] = puVar4;
      unaff_r8 = (undefined4 *)SDAP_RegisterSPPService();
      func_0x0c4c8980(ppuVar10 + 0xf,0,100);
      uVar13 = FUN_0c131664(0);
      FUN_0c12c100();
      uVar12 = FUN_0c12c0e0();
      iRam2013ce44 = iRam2013ce44 + 1;
      FUN_0c12a83c(ppuVar10 + 0xf,0x2cc93820,uVar13,uVar12,iRam2013ce44);
      uVar13 = FUN_0c1306b4(ppuVar10 + 0xf);
      puVar5[7] = uVar13;
      iVar11 = func_0x0c4c85b0();
      unaff_r4 = (undefined4 *)charger_chg_proc_plot(iVar11 + 1,0x36);
      func_0x0c4c7f10(unaff_r4,puVar5[7]);
      param_4 = ppuVar10[0x32];
      goto LAB_0c7cb51c;
    }
LAB_0c7cb5fc:
    questiondown(ppuVar10[3],*ppuVar10[0x32]);
    puVar5 = unaff_r4;
  }
  FUN_0c7c99ec(3,0x2cc93988,0x2cc938f8,0x1bf);
  uVar13 = 200;
  uVar12 = 0x2cc938dc;
LAB_0c7cb324:
  FUN_0c85a82c(1);
  uVar17 = uVar13;
  uVar18 = uVar12;
  FUN_0c7c99ec(3,0x2cc939d4,0x2cc938f8,0x1ef,uVar13,uVar12);
  iVar11 = FUN_0c7a20a0(ppuVar10[3],ppuVar10[0x32][6],uVar12,uVar13);
  if (iVar11 == 0) {
    FUN_0c7c99ec(3,0x2cc8d594,0x2cc938f8,0x1f0,uVar17,uVar18);
  }
  iVar11 = FUN_0c7a20a0(ppuVar10[3],ppuVar10[0x32][7]);
  if (iVar11 == 0) {
    FUN_0c7c99ec(3,0x2cc8d60c,0x2cc938f8,0x1f1,uVar17,uVar18);
  }
  puVar3 = ppuVar10[3];
  charger_chg_proc_algostop(puVar3,ppuVar10[0x32][5]);
  charger_chg_proc_algostop(puVar3,ppuVar10[0x32][6]);
  iVar11 = charger_chg_proc_algostop(puVar3,ppuVar10[0x32][7]);
  if (puVar5 != (undefined4 *)0x0) {
    if (puVar5[6] != 0) {
      aod_alarm_cb();
    }
    if (puVar5[7] != 0) {
      aod_alarm_cb();
    }
    if (puVar5[9] != 0) {
      FUN_0c7a28f4();
    }
    iVar11 = aod_alarm_cb(puVar5);
  }
  piVar9 = ppuVar10[7];
  if (piVar9 != (int *)0x0) {
    if (*piVar9 != 0) {
      FUN_0c7c9d18();
    }
    if (piVar9[1] != 0) {
      FUN_0c7c9d18();
    }
    if ((int)((uint)*(byte *)(piVar9 + 7) << 0x1f) < 0) {
      FUN_0c688864(piVar9[9],piVar9[7] & 0xfffffffe);
      bVar2 = *(byte *)(piVar9 + 4);
    }
    else {
      bVar2 = *(byte *)(piVar9 + 4);
    }
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      FUN_0c688864(piVar9[6],piVar9[4] & 0xfffffffe);
    }
    iVar11 = FUN_0c688864(piVar9,0x28);
  }
  return iVar11;
}


