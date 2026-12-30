// FUN_0c797140 @ 0xc797140  (thumb)

void FUN_0c797140(byte **param_1,byte **param_2,byte **param_3)

{
  uint uVar1;
  byte **ppbVar2;
  byte **extraout_r1;
  byte **extraout_r1_00;
  undefined2 uVar3;
  uint uVar4;
  byte **ppbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte **ppbVar9;
  uint uVar10;
  uint *puVar11;
  byte *pbVar12;
  uint *puVar13;
  byte *pbStack_2c;
  byte *pbStack_28;
  
  pbVar8 = *param_2;
  if (*pbVar8 == 0x22) {
    FUN_0c795c18();
    return;
  }
  uVar4 = *pbVar8 - 0x5b;
  if (0x20 < (uVar4 & 0xff)) {
LAB_0c7971b0:
    FUN_0c796790(param_1,param_2,param_3);
    return;
  }
  switch(uVar4) {
  case 0:
    *param_2 = pbVar8 + 1;
    ppbVar9 = (byte **)param_3[9];
    ppbVar2 = (byte **)param_3[10];
    ppbVar5 = ppbVar9 + 4;
    if (ppbVar2 < ppbVar5) goto code_r0x0c79741c;
code_r0x0c7971d4:
    param_3[9] = (byte *)ppbVar5;
    if (ppbVar9 != (byte **)0x0) {
      *ppbVar9 = (byte *)0x0;
      ppbVar9[1] = (byte *)0x0;
      ppbVar9[3] = (byte *)0x0;
      ppbVar9[2] = (byte *)0x0;
      ((byte *)((int)ppbVar9 + 0xe))[0] = 4;
      ((byte *)((int)ppbVar9 + 0xe))[1] = 0;
    }
    pbStack_28 = param_2[1];
    pbVar8 = *param_2;
    do {
      pbStack_2c = pbVar8;
      uVar4 = *pbStack_2c - 9 & 0xff;
      if (0x17 < uVar4) break;
      pbVar8 = pbStack_2c + 1;
    } while ((int)((0x800013U >> uVar4) << 0x1f) < 0);
    *param_2 = pbStack_2c;
    param_2[1] = pbStack_28;
    if (*(byte *)(param_1 + 6) != 0) {
      return;
    }
    if (*pbStack_2c != 0x5d) {
      pbVar8 = (byte *)0x0;
      do {
        FUN_0c797140(param_1,param_2,param_3);
        if (*(byte *)(param_1 + 6) != 0) {
          return;
        }
        pbStack_28 = param_2[1];
        pbVar8 = pbVar8 + 1;
        pbVar6 = *param_2;
        do {
          pbStack_2c = pbVar6;
          uVar4 = *pbStack_2c - 9 & 0xff;
          if (0x17 < uVar4) break;
          pbVar6 = pbStack_2c + 1;
        } while ((int)((0x800013U >> uVar4) << 0x1f) < 0);
        *param_2 = pbStack_2c;
        param_2[1] = pbStack_28;
        if (*(byte *)(param_1 + 6) != 0) {
          return;
        }
        if (*pbStack_2c != 0x2c) goto code_r0x0c79774e;
        *param_2 = pbStack_2c + 1;
        pbStack_28 = param_2[1];
        pbVar6 = pbStack_2c + 1;
        do {
          pbStack_2c = pbVar6;
          uVar4 = *pbStack_2c - 9 & 0xff;
          if (0x17 < uVar4) break;
          pbVar6 = pbStack_2c + 1;
        } while ((int)((0x800013U >> uVar4) << 0x1f) < 0);
        *param_2 = pbStack_2c;
        param_2[1] = pbStack_28;
        if (*(byte *)(param_1 + 6) != 0) {
          return;
        }
      } while( true );
    }
    *param_2 = pbStack_2c + 1;
    ppbVar9 = (byte **)param_3[9];
    if ((uint)((int)ppbVar9 - (int)param_3[8]) < 0x10) goto code_r0x0c797406;
    if (param_3[4] != (byte *)0x0) {
      uVar3 = 4;
code_r0x0c79723c:
      ppbVar9[-4] = (byte *)0x0;
      ppbVar9[-3] = (byte *)0x0;
      ppbVar9[-2] = (byte *)0x0;
      *(undefined2 *)((int)ppbVar9 + -2) = uVar3;
      return;
    }
    goto code_r0x0c797410;
  default:
    goto LAB_0c7971b0;
  case 0xb:
    pbVar6 = pbVar8 + 1;
    *param_2 = pbVar6;
    if (pbVar8[1] == 0x61) {
      pbVar6 = pbVar8 + 2;
      *param_2 = pbVar6;
      if (pbVar8[2] == 0x6c) {
        pbVar6 = pbVar8 + 3;
        *param_2 = pbVar6;
        if (pbVar8[3] == 0x73) {
          pbVar6 = pbVar8 + 4;
          *param_2 = pbVar6;
          if (pbVar8[4] == 0x65) {
            *param_2 = pbVar8 + 5;
            param_1 = (byte **)param_3[9];
            ppbVar2 = (byte **)param_3[10];
            ppbVar9 = param_1 + 4;
            if (ppbVar2 < ppbVar9) {
              pbVar8 = param_3[8];
              if (pbVar8 == (byte *)0x0) {
                if (param_3[6] == (byte *)0x0) goto code_r0x0c7979bc;
                goto code_r0x0c79774a;
              }
              ppbVar9 = (byte **)((int)ppbVar2 +
                                 (((uint)((int)ppbVar2 + (1 - (int)pbVar8)) >> 1) - (int)pbVar8));
              goto code_r0x0c7976c2;
            }
code_r0x0c797296:
            param_3[9] = (byte *)ppbVar9;
            if (param_1 == (byte **)0x0) {
              return;
            }
            param_1[3] = (byte *)0x0;
            *param_1 = (byte *)0x0;
            param_1[1] = (byte *)0x0;
            param_1[2] = (byte *)0x0;
            ((byte *)((int)param_1 + 0xe))[0] = 9;
            ((byte *)((int)param_1 + 0xe))[1] = 0;
            return;
          }
        }
      }
    }
    ppbVar9 = (byte **)(uint)*(byte *)(param_1 + 6);
    pbVar8 = param_2[1];
    if (ppbVar9 != (byte **)0x0) {
      pbVar8 = (byte *)FUN_0c124180(0x2cc87374,0x2e4,0);
      goto code_r0x0c797712;
    }
    goto code_r0x0c7973ce;
  case 0x13:
    pbVar6 = pbVar8 + 1;
    *param_2 = pbVar6;
    if (pbVar8[1] == 0x75) {
      pbVar6 = pbVar8 + 2;
      *param_2 = pbVar6;
      if (pbVar8[2] == 0x6c) {
        pbVar6 = pbVar8 + 3;
        *param_2 = pbVar6;
        if (pbVar8[3] == 0x6c) {
          ppbVar9 = (byte **)(pbVar8 + 4);
          *param_2 = (byte *)ppbVar9;
          param_1 = (byte **)param_3[9];
          ppbVar2 = (byte **)param_3[10];
          ppbVar5 = param_1 + 4;
          if (ppbVar2 < ppbVar5) {
            pbVar8 = param_3[8];
            if (pbVar8 == (byte *)0x0) {
              if (param_3[6] == (byte *)0x0) {
                pbVar8 = (byte *)FUN_0c689664(1);
                param_1 = (byte **)param_3[9];
                param_3[6] = pbVar8;
                param_3[7] = pbVar8;
                pbVar8 = param_3[8];
              }
              ppbVar2 = (byte **)param_3[0xb];
            }
            else {
              ppbVar2 = (byte **)((int)ppbVar2 +
                                 (((uint)((int)ppbVar2 + (1 - (int)pbVar8)) >> 1) - (int)pbVar8));
            }
            param_1 = (byte **)((int)param_1 - (int)pbVar8);
            param_2 = param_1 + 4;
            if (param_1 + 4 < ppbVar2) {
              param_2 = ppbVar2;
            }
            if (param_2 == (byte **)0x0) goto code_r0x0c7976ec;
            pbVar8 = (byte *)power_event_report_callback(pbVar8,param_2);
            param_1 = (byte **)((int)param_1 + (int)pbVar8);
            param_2 = (byte **)((int)param_2 + (int)pbVar8);
            ppbVar5 = param_1 + 4;
            param_3[8] = pbVar8;
            param_3[9] = (byte *)param_1;
            param_3[10] = (byte *)param_2;
            if (param_2 < ppbVar5) goto code_r0x0c797460;
          }
          param_3[9] = (byte *)ppbVar5;
          if (param_1 == (byte **)0x0) {
            return;
          }
          *param_1 = (byte *)0x0;
          param_1[1] = (byte *)0x0;
          param_1[2] = (byte *)0x0;
          param_1[3] = (byte *)0x0;
          return;
        }
      }
    }
    break;
  case 0x19:
    pbVar6 = pbVar8 + 1;
    *param_2 = pbVar6;
    if (pbVar8[1] == 0x72) {
      pbVar6 = pbVar8 + 2;
      *param_2 = pbVar6;
      if (pbVar8[2] == 0x75) {
        pbVar6 = pbVar8 + 3;
        *param_2 = pbVar6;
        if (pbVar8[3] == 0x65) {
          ppbVar9 = (byte **)(pbVar8 + 4);
          *param_2 = (byte *)ppbVar9;
          param_1 = (byte **)param_3[9];
          ppbVar2 = (byte **)param_3[10];
          ppbVar5 = param_1 + 4;
          if (ppbVar2 < ppbVar5) {
            pbVar8 = param_3[8];
            if (pbVar8 == (byte *)0x0) {
              if (param_3[6] == (byte *)0x0) {
                pbVar8 = (byte *)FUN_0c689664(1);
                param_1 = (byte **)param_3[9];
                param_3[6] = pbVar8;
                param_3[7] = pbVar8;
                pbVar8 = param_3[8];
              }
              ppbVar2 = (byte **)param_3[0xb];
            }
            else {
              ppbVar2 = (byte **)((int)ppbVar2 +
                                 (((uint)((int)ppbVar2 + (1 - (int)pbVar8)) >> 1) - (int)pbVar8));
            }
            param_1 = (byte **)((int)param_1 - (int)pbVar8);
            param_2 = param_1 + 4;
            if (param_1 + 4 < ppbVar2) {
              param_2 = ppbVar2;
            }
            if (param_2 == (byte **)0x0) goto code_r0x0c7976ec;
            pbVar8 = (byte *)power_event_report_callback(pbVar8,param_2);
            param_1 = (byte **)((int)param_1 + (int)pbVar8);
            param_2 = (byte **)((int)param_2 + (int)pbVar8);
            ppbVar5 = param_1 + 4;
            param_3[8] = pbVar8;
            param_3[9] = (byte *)param_1;
            param_3[10] = (byte *)param_2;
            if (param_2 < ppbVar5) goto code_r0x0c797460;
          }
          param_3[9] = (byte *)ppbVar5;
          if (param_1 == (byte **)0x0) {
            return;
          }
          param_1[3] = (byte *)0x0;
          *param_1 = (byte *)0x0;
          param_1[1] = (byte *)0x0;
          param_1[2] = (byte *)0x0;
          ((byte *)((int)param_1 + 0xe))[0] = 10;
          ((byte *)((int)param_1 + 0xe))[1] = 0;
          return;
        }
      }
    }
    pbVar8 = param_2[1];
    if (*(byte *)(param_1 + 6) == 0) goto code_r0x0c7973ce;
    pbVar6 = (byte *)0x0;
    FUN_0c124180(0x2cc87374,0x2d7);
    break;
  case 0x20:
    *param_2 = pbVar8 + 1;
    ppbVar9 = (byte **)param_3[9];
    ppbVar2 = (byte **)param_3[10];
    ppbVar5 = ppbVar9 + 4;
    if (ppbVar2 < ppbVar5) goto code_r0x0c79746a;
    goto code_r0x0c797350;
  }
  ppbVar9 = (byte **)(uint)*(byte *)(param_1 + 6);
  pbVar8 = param_2[1];
  if (ppbVar9 != (byte **)0x0) {
    FUN_0c124180(0x2cc87374,0x2ca,0);
    goto code_r0x0c797406;
  }
code_r0x0c7973ce:
  param_1[7] = pbVar6 + -(int)pbVar8;
  *(byte *)(param_1 + 6) = 3;
  return;
code_r0x0c79774e:
  if (*pbStack_2c != 0x5d) {
    *(byte *)(param_1 + 6) = 7;
    param_1[7] = pbStack_2c + -(int)pbStack_28;
    return;
  }
  *param_2 = pbStack_2c + 1;
  ppbVar2 = (byte **)param_3[9];
  uVar4 = (int)pbVar8 * 0x10;
  if ((uint)((int)ppbVar2 - (int)param_3[8]) < (uint)((int)pbVar8 * 0x10)) goto code_r0x0c7979b2;
  param_1 = ppbVar2 + (int)pbVar8 * -4;
  ppbVar9 = (byte **)((int)param_1 - (int)param_3[8]);
  param_3[9] = (byte *)param_1;
  if (ppbVar9 < (byte **)0x10) goto code_r0x0c797406;
  puVar13 = (uint *)param_3[4];
  if (puVar13 == (uint *)0x0) {
code_r0x0c797410:
    FUN_0c124180(0x2cc8eadc,0x906,0);
    ppbVar2 = extraout_r1;
code_r0x0c79741c:
    pbVar8 = param_3[8];
    if (pbVar8 == (byte *)0x0) {
code_r0x0c797712:
      if (param_3[6] == (byte *)0x0) {
        pbVar8 = (byte *)FUN_0c689664(1);
        ppbVar9 = (byte **)param_3[9];
        param_3[6] = pbVar8;
        param_3[7] = pbVar8;
        pbVar8 = param_3[8];
      }
      pbVar6 = param_3[0xb];
    }
    else {
      pbVar6 = (byte *)((int)ppbVar2 +
                       (((uint)((int)ppbVar2 + (1 - (int)pbVar8)) >> 1) - (int)pbVar8));
    }
    pbVar12 = (byte *)((int)ppbVar9 - (int)pbVar8);
    pbVar7 = pbVar12 + 0x10;
    if (pbVar12 + 0x10 < pbVar6) {
      pbVar7 = pbVar6;
    }
    if (pbVar7 == (byte *)0x0) goto code_r0x0c7976f8;
    pbVar8 = (byte *)power_event_report_callback(pbVar8,pbVar7);
    ppbVar9 = (byte **)(pbVar8 + (int)pbVar12);
    ppbVar5 = ppbVar9 + 4;
    param_3[9] = (byte *)ppbVar9;
    param_3[10] = pbVar8 + (int)pbVar7;
    param_3[8] = pbVar8;
    if (pbVar8 + (int)pbVar7 < ppbVar5) {
code_r0x0c797460:
      do {
        while( true ) {
          FUN_0c124180(0x2cc8eb74,0x81,0);
          ppbVar2 = extraout_r1_00;
code_r0x0c79746a:
          pbVar8 = param_3[8];
          if (pbVar8 == (byte *)0x0) {
            if (param_3[6] == (byte *)0x0) {
              pbVar8 = (byte *)FUN_0c689664(1);
              ppbVar9 = (byte **)param_3[9];
              param_3[6] = pbVar8;
              param_3[7] = pbVar8;
              pbVar8 = param_3[8];
            }
            pbVar6 = param_3[0xb];
          }
          else {
            pbVar6 = (byte *)((int)ppbVar2 +
                             (((uint)((int)ppbVar2 + (1 - (int)pbVar8)) >> 1) - (int)pbVar8));
          }
          pbVar12 = (byte *)((int)ppbVar9 - (int)pbVar8);
          pbVar7 = pbVar12 + 0x10;
          if (pbVar12 + 0x10 < pbVar6) {
            pbVar7 = pbVar6;
          }
          if (pbVar7 != (byte *)0x0) break;
code_r0x0c7976f8:
          aod_alarm_cb();
          param_3[8] = pbVar7;
          param_3[9] = pbVar12;
          param_3[10] = pbVar7;
        }
        pbVar8 = (byte *)power_event_report_callback(pbVar8,pbVar7);
        ppbVar9 = (byte **)(pbVar8 + (int)pbVar12);
        ppbVar5 = ppbVar9 + 4;
        param_3[9] = (byte *)ppbVar9;
        param_3[10] = pbVar8 + (int)pbVar7;
        param_3[8] = pbVar8;
      } while (pbVar8 + (int)pbVar7 < ppbVar5);
code_r0x0c797350:
      param_3[9] = (byte *)ppbVar5;
      if (ppbVar9 != (byte **)0x0) {
        *ppbVar9 = (byte *)0x0;
        ppbVar9[1] = (byte *)0x0;
        ppbVar9[3] = (byte *)0x0;
        ppbVar9[2] = (byte *)0x0;
        ((byte *)((int)ppbVar9 + 0xe))[0] = 3;
        ((byte *)((int)ppbVar9 + 0xe))[1] = 0;
      }
      ppbVar2 = &pbStack_2c;
      pbStack_28 = param_2[1];
      pbVar8 = *param_2;
      do {
        pbStack_2c = pbVar8;
        uVar4 = *pbStack_2c - 9 & 0xff;
        if (0x17 < uVar4) break;
        pbVar8 = pbStack_2c + 1;
      } while ((int)((0x800013U >> uVar4) << 0x1f) < 0);
      *param_2 = pbStack_2c;
      param_2[1] = pbStack_28;
      if (*(byte *)(param_1 + 6) != 0) {
        return;
      }
      if (*pbStack_2c != 0x7d) {
        pbVar8 = (byte *)0x0;
        do {
          pbVar6 = *param_2;
          if (*pbVar6 != 0x22) {
            pbVar8 = param_2[1];
            *(byte *)(param_1 + 6) = 4;
            param_1[7] = pbVar6 + -(int)pbVar8;
            return;
          }
          FUN_0c795c18(param_1,param_2,param_3,1);
          if (*(byte *)(param_1 + 6) != 0) {
            return;
          }
          pbVar6 = *param_2;
          pbVar7 = param_2[1];
          *ppbVar2 = pbVar6;
          ppbVar2[1] = pbVar7;
          do {
            pbVar7 = pbVar6;
            uVar4 = *pbVar7 - 9 & 0xff;
            if (0x17 < uVar4) break;
            pbVar6 = pbVar7 + 1;
          } while ((int)((0x800013U >> uVar4) << 0x1f) < 0);
          pbStack_2c = pbVar7;
          pbVar6 = ppbVar2[1];
          *param_2 = *ppbVar2;
          param_2[1] = pbVar6;
          if (*(byte *)(param_1 + 6) != 0) {
            return;
          }
          if (*pbVar7 != 0x3a) {
            *(byte *)(param_1 + 6) = 5;
            param_1[7] = pbVar7 + -(int)pbVar6;
            return;
          }
          *param_2 = pbVar7 + 1;
          pbVar6 = param_2[1];
          *ppbVar2 = *param_2;
          ppbVar2[1] = pbVar6;
          pbVar6 = pbVar7 + 1;
          do {
            pbStack_2c = pbVar6;
            uVar4 = *pbStack_2c - 9 & 0xff;
            if (0x17 < uVar4) break;
            pbVar6 = pbStack_2c + 1;
          } while ((int)((0x800013U >> uVar4) << 0x1f) < 0);
          pbVar6 = ppbVar2[1];
          *param_2 = *ppbVar2;
          param_2[1] = pbVar6;
          if (*(byte *)(param_1 + 6) != 0) {
            return;
          }
          FUN_0c797140(param_1,param_2,param_3);
          if (*(byte *)(param_1 + 6) != 0) {
            return;
          }
          pbVar6 = *param_2;
          pbVar7 = param_2[1];
          *ppbVar2 = pbVar6;
          ppbVar2[1] = pbVar7;
          do {
            pbVar7 = pbVar6;
            uVar4 = *pbVar7 - 9 & 0xff;
            if (0x17 < uVar4) break;
            pbVar6 = pbVar7 + 1;
          } while ((int)((0x800013U >> uVar4) << 0x1f) < 0);
          pbStack_2c = pbVar7;
          pbVar6 = ppbVar2[1];
          *param_2 = *ppbVar2;
          param_2[1] = pbVar6;
          if (*(byte *)(param_1 + 6) != 0) {
            return;
          }
          pbVar8 = pbVar8 + 1;
          if (*pbVar7 != 0x2c) {
            if (*pbVar7 != 0x7d) {
              *(byte *)(param_1 + 6) = 6;
              param_1[7] = pbVar7 + -(int)pbVar6;
              return;
            }
            *param_2 = pbVar7 + 1;
            ppbVar2 = (byte **)param_3[9];
            uVar4 = (int)pbVar8 * 0x20;
            if ((uint)((int)ppbVar2 - (int)param_3[8]) < (uint)((int)pbVar8 * 0x20))
            goto code_r0x0c7979b2;
            param_1 = ppbVar2 + (int)pbVar8 * -8;
            ppbVar9 = (byte **)((int)param_1 - (int)param_3[8]);
            param_3[9] = (byte *)param_1;
            if (ppbVar9 < (byte **)0x10) goto code_r0x0c797406;
            puVar13 = (uint *)param_3[4];
            if (puVar13 == (uint *)0x0) goto code_r0x0c797410;
            ((byte *)((int)param_1 + -2))[0] = 3;
            ((byte *)((int)param_1 + -2))[1] = 0;
            if (pbVar8 == (byte *)0x0) goto code_r0x0c797794;
            ppbVar5 = param_1;
            if (uVar4 == 0) {
code_r0x0c7979e6:
              ppbVar9 = (byte **)0x0;
              param_1[-2] = (byte *)0x0;
              if (ppbVar2 == param_1) goto code_r0x0c797798;
code_r0x0c797856:
              do {
                pbVar6 = ppbVar5[1];
                pbVar7 = ppbVar5[2];
                pbVar12 = ppbVar5[3];
                *ppbVar9 = *ppbVar5;
                ppbVar9[1] = pbVar6;
                ppbVar9[2] = pbVar7;
                ppbVar9[3] = pbVar12;
                ((byte *)((int)ppbVar5 + 0xe))[0] = 0;
                ((byte *)((int)ppbVar5 + 0xe))[1] = 0;
                param_3 = ppbVar5 + 8;
                pbVar6 = ppbVar5[5];
                pbVar7 = ppbVar5[6];
                pbVar12 = ppbVar5[7];
                param_2 = ppbVar9 + 8;
                ppbVar9[4] = ppbVar5[4];
                ppbVar9[5] = pbVar6;
                ppbVar9[6] = pbVar7;
                ppbVar9[7] = pbVar12;
                ((byte *)((int)ppbVar5 + 0x1e))[0] = 0;
                ((byte *)((int)ppbVar5 + 0x1e))[1] = 0;
                if (ppbVar2 == param_3) goto code_r0x0c797798;
                ppbVar9 = param_2;
                ppbVar5 = param_3;
              } while (param_3 != param_2);
            }
            else {
              puVar11 = (uint *)*puVar13;
              if ((puVar11 == (uint *)0x0) || (*puVar11 < puVar11[1] + uVar4)) {
                uVar10 = puVar13[1];
                if (puVar13[1] < uVar4) {
                  uVar10 = uVar4;
                }
                if (puVar13[3] == 0) {
                  uVar1 = FUN_0c689664(1);
                  puVar13[3] = uVar1;
                  puVar13[4] = uVar1;
                }
                if ((uVar10 == 0xfffffff4) ||
                   (puVar11 = (uint *)report_screen_on_count_power_event(), puVar11 == (uint *)0x0))
                goto code_r0x0c7979e6;
                *puVar11 = uVar10;
                puVar11[1] = 0;
                puVar11[2] = *puVar13;
                *puVar13 = (uint)puVar11;
              }
              uVar10 = puVar11[1];
              param_3 = (byte **)(uVar4 + uVar10);
              puVar11[1] = (uint)param_3;
              param_2 = (byte **)((int)puVar11 + uVar10 + 0xc);
              param_1[-2] = (byte *)param_2;
              if (ppbVar2 == param_1) goto code_r0x0c797798;
              ppbVar9 = param_2;
              if (param_1 != param_2) goto code_r0x0c797856;
            }
code_r0x0c797884:
            pbVar7 = (byte *)0x0;
            FUN_0c124180(0x2cc8eadc,0x2f5);
          }
          *param_2 = pbVar7 + 1;
          pbVar6 = param_2[1];
          *ppbVar2 = *param_2;
          ppbVar2[1] = pbVar6;
          pbVar6 = pbVar7 + 1;
          do {
            pbStack_2c = pbVar6;
            uVar4 = *pbStack_2c - 9 & 0xff;
            if (0x17 < uVar4) break;
            pbVar6 = pbStack_2c + 1;
          } while ((int)((0x800013U >> uVar4) << 0x1f) < 0);
          pbVar6 = ppbVar2[1];
          *param_2 = *ppbVar2;
          param_2[1] = pbVar6;
          if (*(byte *)(param_1 + 6) != 0) {
            return;
          }
        } while( true );
      }
      *param_2 = pbStack_2c + 1;
      ppbVar9 = (byte **)param_3[9];
      if ((uint)((int)ppbVar9 - (int)param_3[8]) < 0x10) {
code_r0x0c797406:
        FUN_0c124180(0x2cc8eb74,0x90,0);
      }
      else if (param_3[4] != (byte *)0x0) {
        uVar3 = 3;
        goto code_r0x0c79723c;
      }
      goto code_r0x0c797410;
    }
    goto code_r0x0c7971d4;
  }
  ((byte *)((int)param_1 + -2))[0] = 4;
  ((byte *)((int)param_1 + -2))[1] = 0;
  if (pbVar8 == (byte *)0x0) {
code_r0x0c797794:
    param_1[-2] = pbVar8;
    goto code_r0x0c797798;
  }
  ppbVar5 = param_1;
  if (uVar4 != 0) {
    puVar11 = (uint *)*puVar13;
    if ((puVar11 == (uint *)0x0) || (*puVar11 < puVar11[1] + uVar4)) {
      uVar10 = puVar13[1];
      if (puVar13[1] < uVar4) {
        uVar10 = uVar4;
      }
      if (puVar13[3] == 0) {
        uVar1 = FUN_0c689664(1);
        puVar13[3] = uVar1;
        puVar13[4] = uVar1;
      }
      if ((uVar10 == 0xfffffff4) ||
         (puVar11 = (uint *)report_screen_on_count_power_event(), puVar11 == (uint *)0x0))
      goto code_r0x0c7979da;
      *puVar11 = uVar10;
      puVar11[1] = 0;
      puVar11[2] = *puVar13;
      *puVar13 = (uint)puVar11;
    }
    uVar10 = puVar11[1];
    param_3 = (byte **)(uVar4 + uVar10);
    puVar11[1] = (uint)param_3;
    param_2 = (byte **)((int)puVar11 + uVar10 + 0xc);
    param_1[-2] = (byte *)param_2;
    if (ppbVar2 != param_1) {
      if (param_1 == param_2) goto code_r0x0c797884;
code_r0x0c797970:
      while( true ) {
        pbVar6 = ppbVar5[1];
        pbVar7 = ppbVar5[2];
        pbVar12 = ppbVar5[3];
        param_3 = ppbVar5 + 4;
        *param_2 = *ppbVar5;
        param_2[1] = pbVar6;
        param_2[2] = pbVar7;
        param_2[3] = pbVar12;
        ((byte *)((int)ppbVar5 + 0xe))[0] = 0;
        ((byte *)((int)ppbVar5 + 0xe))[1] = 0;
        param_2 = param_2 + 4;
        if (ppbVar2 == param_3) break;
        ppbVar5 = param_3;
        if (param_3 == param_2) goto code_r0x0c797884;
      }
    }
code_r0x0c797798:
    param_1[-4] = pbVar8;
    param_1[-3] = pbVar8;
    return;
  }
code_r0x0c7979da:
  param_2 = (byte **)0x0;
  param_1[-2] = (byte *)0x0;
  if (ppbVar2 != param_1) goto code_r0x0c797970;
  goto code_r0x0c797798;
code_r0x0c7979b2:
  FUN_0c124180(0x2cc8eb74,0x89,0);
code_r0x0c7979bc:
  pbVar8 = (byte *)FUN_0c689664(1);
  param_1 = (byte **)param_3[9];
  param_3[6] = pbVar8;
  param_3[7] = pbVar8;
  pbVar8 = param_3[8];
code_r0x0c79774a:
  ppbVar9 = (byte **)param_3[0xb];
code_r0x0c7976c2:
  param_1 = (byte **)((int)param_1 - (int)pbVar8);
  param_2 = param_1 + 4;
  if (param_1 + 4 < ppbVar9) {
    param_2 = ppbVar9;
  }
  if (param_2 == (byte **)0x0) {
code_r0x0c7976ec:
    aod_alarm_cb();
    param_3[8] = (byte *)param_2;
    param_3[9] = (byte *)param_1;
    param_3[10] = (byte *)param_2;
  }
  else {
    pbVar8 = (byte *)power_event_report_callback(pbVar8,param_2);
    param_1 = (byte **)((int)param_1 + (int)pbVar8);
    param_2 = (byte **)((int)param_2 + (int)pbVar8);
    ppbVar9 = param_1 + 4;
    param_3[8] = pbVar8;
    param_3[9] = (byte *)param_1;
    param_3[10] = (byte *)param_2;
    if (ppbVar9 <= param_2) goto code_r0x0c797296;
  }
  goto code_r0x0c797460;
}


